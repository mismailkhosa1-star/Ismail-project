#include<iostream>
using namespace std;
int main()
{
	bool arr[7];
	cout<<"Enter the attendance(1/0): ";
	for(int i=0; i<7; i++){
		cin>>arr[i];
	}
	int present=0;
	int absent=0;
	for(int i=0; i<7; i++)
	{
		if(arr[i]==1){
		present++;
	    }
      	else{
		absent++;
	    }
	}
	

	if (present>=5){
		cout<<"Class Conducted.";
	}
	else {
		cout<<"Class Cancelled.";
	}
	return 0;
}
