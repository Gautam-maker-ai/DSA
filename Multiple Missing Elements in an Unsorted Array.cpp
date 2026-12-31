#include<iostream>
using namespace std;
int main()
{
	int A[]={3,7,4,9,12,6,1,11,2,1,10};
	int n=10;
	int h=12;
	int H[13]={0};
	for(int i=0;i<n;i++)
	{
		H[A[i]]++;
	}
	cout<<"Missing Elements Are:";
	for(int i=1;i<=h;i++)
	{
		if(H[i]==0)
		{
			cout<<i<<" ";
		}
	}
	return 0;
}
