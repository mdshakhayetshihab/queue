#include<iostream>
using namespace std;
bool isempty(int front,int rear)
{
    return front==-1&&rear==-1;
}
bool isfull(int front,int rear,int n)
{
    return (rear+1)%n==front;
}
class queue{
int *arr;
int size;
public:
int front,rear;
queue(int n)
{
front=rear=-1;
size=n;
arr=new int[n];
}
void push(int x)
{
   if (isfull(front,rear,size))return;
   else if(isempty(front,rear))front=rear=0;
   else rear=(rear+1)%size;
   arr[rear]=x;
}
int pop()
{
    if(isempty(front,rear))
    {
        cout<<"the queue is empty"<<endl;
        return -1;
    }
    else if(front==rear){
        int x=arr[front];
        front=rear=-1;
        return x;
    }
    else{
        int x=arr[front];
        front=(front+1)%size;
        return x;
    }
}
int peak()
{
    if(isempty(front,rear))
    {
        cout<<"the queue is empty";
        return-1;;
    }
    return arr[front];
}
};
int main()
{
queue q1(10);
q1.push(1);
q1.push(2);
q1.push(3);
q1.push(4);
cout<<q1.pop()<<endl;
cout<<q1.pop()<<endl;
cout<<q1.peak()<<endl;
return 0;
}