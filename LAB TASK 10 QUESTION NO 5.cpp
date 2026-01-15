#include<iostream>
using namespace std;
int main()
{
	int num,i=1;
	cout<<"Enter a number: ";
	cin>>num;
	cout<<"Factors of "<<num<<" are: ";
	while(i<=num)
	{
		if (num%i==0)
		{
			cout<<i<<" ";
		}
		i++;
	}
	return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
