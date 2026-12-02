#include<iostream>
#include<cassert>
using namespace std;
class Matrix{
    private:
    int data[2][2];
    public:
    Matrix(int a=0,int b=0,int c=0,int d=0)
    {
        data[0][0]=a;
        data[0][1]=b;
        data[1][0]=c;
        data[1][1]=d;
    }
    Matrix operator+(const Matrix&m){
        Matrix result;
        for(int i=0;i<2;i++)
          for(int j=0;j<2;j++)
            result.data[i][j]=data[i][j]+m.data[i][j];
        return result;
    }
    Matrix operator*(const Matrix&m){
        Matrix result;
        for(int i=0;i<2;i++){
           for(int j=0;j<2;j++){
            result.data[i][j]=0;
            for(int k=0;k<2;k++)
            result.data[i][j]+=data[i][k]*m.data[k][j];
           }
        }
        return result;

}
int*operator[](int index)
{
    return data[index];
}
friend ostream&operator<<(ostream&out,const Matrix&m)
{
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
        out<<m.data[i][j]<<" ";
        out<<endl;
    }
}
    return out;
}     
};
int main(){ 
    Matrix A(1,0,2,3);
    Matrix B(5,1,2,0);
    Matrix sum=A+B;
    Matrix product=A*B;
    //units test
    assert(sum[0][0]==6);
    assert(sum[1][1]==3);
    assert(product[0][0]==5);
    assert(product[0][1]==1);
    assert(product[1][0]==16);
    assert(product[1][1]==2);
    cout<<"MatrixA:"<<endl;
    cout<<A;
    cout<<"MatrixB:"<<endl;
    cout<<B;
    cout<<"Addition of matrices:"<<endl;
    cout<<sum;
    cout<<"multiplication of matrices:"<<endl;
    cout<<product;
    cout<<"All units tests passed successfully."<<endl;
    return 0;

}
