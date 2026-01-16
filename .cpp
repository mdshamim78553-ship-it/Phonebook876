#include<iostream>
using namespace std;
class student
{
protected:
    int roll;
public:
    void getroll(int a)
    {
        roll=a;
    }
    void showroll()
    {
        cout<<"ROll="<<roll<<endl;
    }
};
class test:virtual public student
{
protected:
    float sub1,sub2;
public:
    void getmark(float x,float y)
    {
        sub1=x;
        sub2=y;
    }
    void showmark()
    {
        cout<<"the sub1 is : "<<sub1<<endl;
        cout<<"the sub2 is : "<<sub2<<endl;
    }
};
class sports : public virtual student
{
protected:
    float sp;
public:
    void getspmark(float x)
    {
        sp=x;
    }
    void showspmark()
    {
        cout<<"the sports is : "<<sp<<endl;
    }
};
class result : public test,public sports
{
protected:
    float total;
public:
    void display()
    {
        total=sub1+sub2+sp;
        showroll();
        showmark();
        showspmark();
        cout<<"the total mark is : "<<total<<endl;

    }
};
int main()
{
    result student1;
    student1.getroll(1736);
    student1.getmark(18,21);
    student1.getspmark(80);
    student1.display();

}
