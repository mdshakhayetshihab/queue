#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node *next;
    node(int x)
    {
        data=x;
        next=nullptr;
    }
};
node* front=nullptr;
node* rear=nullptr;
void queue(int x)
{
    node* temp=new node(x);
    if(front==nullptr&&rear==nullptr)
    {
       front=rear=temp;
       return;
    }
    rear->next=temp;
    rear=temp;
    return;
}
int dequeue()
{
    if(front==nullptr&&rear==nullptr)
    {
        cout<<"queue is empty";
        return -1;
    }
    else if(front==rear)
    {
        int x=front->data;
        front=rear=nullptr;
        return x;
    }
    else{
        node* temp=front;
        int x=temp->data;
        front=front->next;
        delete temp;
        return x;
    }
}
bool isempty()
{
return front==nullptr&&rear==nullptr;
}
int peak()
{
    if(front==nullptr&&rear==nullptr)
    {
        cout<<"the queue is empty";
        return -1;
    }
    else return front->data;
}
int main()
{
queue(3);
queue(2);
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<((isempty())?"yes":"no")<<endl;
cout<<peak()<<endl;
return 0;
}