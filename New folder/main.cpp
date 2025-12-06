#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

using namespace std;
int Calculator (int x, int y, char oper);
int main() {
	int x, y;
	char z;
	cout<<"Enter the fist number ";
	cin>>x;
	cout<<" Enter the operator ";
	cin>> z;
	cout<<"Enter the second number ";
	cin>> y;
	Calculator (x, y,  z);
	
	return 0;
}
int Calculator(int x, int y, char oper){
	if (oper  == '-')
	cout<<x-y;
	return 0;
	if (oper  == '+')
	cout<<x+y;
	return 0;
	if (oper  == '*')
	cout<<x*y;
	return 0;
}

