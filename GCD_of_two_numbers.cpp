#include<iostream>
using namespace std;

int GCD(int a, int b, int count)
{
	count++;
	cout <<("\n AT step ")<< count<< endl;
	if(b == 0){ 
		cout << ("GCD is  ") << a<< endl;
		return a;}
	else { 
		cout << ("(")<< b << (",") << a % b << (")")<< endl;
		return GCD(b, a % b, count);
	}
}

int main(){
	int a,b,count =0;
	cout <<("Enter two numbers")<< endl;
	cin >> a >> b;
	GCD(a, b,count);
	return 0;
}
