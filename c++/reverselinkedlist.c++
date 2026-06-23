#include<iostream>
#include<stack>
using namespace std;
class a{
    public:
    int data;
    a* next;
    a(){
        data = 0;
        next = nullptr;
    } 
    a(int value)
    {
        data=value;
        next=nullptr;
    } 
    a(int value , a* next1){
        data=value;
        next=next1;
    }
        
};
a* head = nullptr;
void insert(int value){
    a*curr;
    if(head==nullptr){
        a *ob = new a(value);
        head = ob;
    }
    else{
        curr = head;
        while(curr->next != nullptr){
            curr = curr->next;
        }
        a *ob2 = new a(value);
        curr->next = ob2;
    }
}
void print(){
    if(head == nullptr){
        cout<<"no";
    }
    else{
        a*curr;
        curr=head;
        while(curr!=nullptr){
            cout<<curr->data<<endl;
            curr=curr->next;
        }
    }
}
void reverse(){
    a*curr;
    if(head == nullptr || head->next==nullptr){
        cout<<"no";
    }
    else{
        stack<a*> s1;
        curr = head;
        while(curr!=nullptr){
            s1.push(curr);
           curr = curr->next;
        }
        head = s1.top();
        s1.pop();
        curr=head;
        while(!s1.empty()){
            curr->next = s1.top();
            s1.pop();
            curr=curr->next;
        }
    }
    curr->next = nullptr;
}
int main(){
    insert(1);
    insert(2);
    insert(3);
    insert(4);
    insert(5);
    print();
    reverse();
    print();
}