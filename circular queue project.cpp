#include<iostream>
#include<conio.h>
using namespace std;
class Queue
{
public:
    int CQUEUE[10];
};
class CQueueOperation : public Queue
{
public:
    int Front,Rear,MaxSize;
    CQueueOperation()
    {
        Front = Rear = -1;
        cout<<"Enter Size Of Queue -- ";
        cin>>MaxSize;
    }
    int push()
    {
        system("cls");
        cout<<"Push in Queue Module..\n\n";
        int DATA,PS=0;
        cout<<"Enter Element You Want TO Insert -- ";
        cin>>DATA;
        if((Front==0 && Rear == MaxSize-1) || Front == Rear+1){
            cout<<"Queue is Overflow...\n\n";
            return 0;
        }
        if(Front == -1 && Rear == -1){
            Front = Rear = 0;
            CQUEUE[Rear] = DATA;
            PS=1;
        }
        else if(Rear == MaxSize-1 && Front!=0){
            Front = Rear = 0;
            CQUEUE[Rear] = DATA;
            PS=1;
        }
        else{
            Rear = Rear + 1;
            CQUEUE[Rear]=DATA;
            PS=1;
        }
        if(PS==1)
            cout<<"\n\nData Sucessfully Inserted..\n\n";
    }
    int pop()
    {
        system("cls");
        cout<<"POP From Queue Module..\n\n";
        if(Front == -1 && Rear == -1){
            cout<<"Queue is Underflow / Empty ..\n\n";
            return 0;
        }
        if(Front==Rear){
            CQUEUE[Front]=0;
            Front = Rear = -1;
        }
        else if(Front == MaxSize-1){
            CQUEUE[Front]=0;
            Front = 0;
        }
        else{
            CQUEUE[Front] = 0;
            Front = Front + 1;
        }
    }
    int peek()
    {
        if(Front == -1){
            cout<<"\n\n Queue is Empty .. \n\n";
            return 0;
        }
        cout<<"Queue Elements are -- \n\n";
        for(int POS = Front;1;){
            cout<<POS<<" - "<<CQUEUE[POS]<<" -> ";
            if(POS==Rear){
                break;
            }
            POS=(POS==MaxSize-1 && POS != Rear)?0:++POS;
        }
        cout<<"\n\n";
    }
    void MainModule()
    {
        system("cls");
        cout<<"\tCircular Queue Operations -- \n\n";
        cout<<"1. Push .. \n";
        cout<<"2. Pop .. \n";
        cout<<"3. Peek .. \n";
        cout<<"4. Exit .. \n";
        cout<<"Choose Any One of them ..\n";
        char c= getch();
        if(c=='1'){
            push();
        }
        else if(c=='2'){
            system("cls");
            pop();
        }
        else if(c=='3'){
            system("cls");
            cout<<"Peek / Traversal Module..\n\n";
            peek();
        }
        else if(c=='4'){
            exit(0);
        }
        cout<<"\n\nDo you want to continue.. Press 1 else any key..";
        c= getch();
        if(c=='1'){
            MainModule();
        }
    }
};
int main()
{
    CQueueOperation r;
    r.MainModule();
    cout<<"\n\nthanks For using my App";
}


