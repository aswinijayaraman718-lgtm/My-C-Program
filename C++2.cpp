#include<iostream>
using namespace std;
class Shape{
    public:
    virtual float area()=0;
};
class Circle:public Shape{
    private:
    float radius;
    public:
    Circle(float r){
        radius=r;
    }
    float area(){
        return 3.14*radius*radius;
    }
};
class Rectangle:public Shape{
    private:
    float length,breath;
    public:
    Rectangle(float l,float b){
        length=l;
        breath=b;
    }
    float area()
    {
        return length*breath;
    }
};
class Triangle:public Shape{
    private:
    float base,height;
    public:
    Triangle(float b,float h){
        base=b;
        height=h;
    }
    float area(){
        return 0.5*base*height;
    }
};
int main(){
    Circle c(2);
    Rectangle r(1,4);
    Triangle t(2,5);
    Shape*ptr;
    ptr=&c;
    cout<<"Area of circle:"<<ptr->area()<<endl;
    ptr=&r;
    cout<<"Area of Rectangle:"<<ptr->area()<<endl;
    ptr=&t;
    cout<<"Area of Triangle:"<<ptr->area()<<endl;
    return 0;

}

