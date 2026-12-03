#include <iostream>
using namespace std;

class node(string value)
{
	
	node(int dat)
	{
		data=dat;
		node* next;
		node* prev;
	}
};
class stack()
{
	stack* head;
	stack* tail;
	stack()
	{
		tail=null;
		head=null;
	}
	void dellist()
	{	if(head!=null){
	
		node* temp=tail;
		tail->prev=null;
		tail=temp->prev;
		delete temp;
		}
	}
	void pushurlback(int val)
	{	if(tail!=null)
	{
	
		Node* newnode= new node(val);
		tail->next=newnode;
		tail=tail->next;
	}
	}
	
	void popfront()
	{
		node* temp= head;
		head->next=null;
		
		head=temp->next;
		delete temp;
	}
	void pushback(int val)
	{
		Node* newnode=new node(val);
		tail->next=newnode;
		tail=newnode;
	}
	
};
int main()
{
	stack s;
int val;
s.dellist();
s.pushurlback(value);
s.popfront();
s.pushfront(value);
	return 0;
}
