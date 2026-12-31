#include<iostream>
using namespace std;
class Array
{
	public: 
	       int *A;
	       int length;
	       void Display()
	       {
	       	for(int i=0;i<length;i++)
	       	{
	       		cout<<A[i]<<" ";
			}
			cout<<endl;
		   }
		   void MultMiss()
		   {
		   	int diff=A[0]-0;
		   	for(int i=0;i<length;i++)
		   	{
			   if(A[i]-i!=diff)
			   {
			     while(diff<A[i]-i)
				 {
				 	cout<<"Missing Element: "<<i+diff<<endl;;
				 	diff++;
				 }	
			   }   		
			}
		   }
		   
};
int main()
{
	Array arr1;
	cout<<"Enter The Length of The Array:";
	cin>>arr1.length;
	
	arr1.A=new int[arr1.length];
	
	cout<<"Enter "<<arr1.length<<" Elements:";
	for(int i=0;i<arr1.length;i++)
	{
		cin>>arr1.A[i];
	}
	arr1.Display();
	arr1.MultMiss();
	delete []arr1.A;
	return 0;
	
}
