#include <iostream>
using namespace std;

int main(){
	
	
	int x = 10;
	int y = 20;
	int *ptx = &x;
	int *pty = &y;
	
	cout << "Before Swapping" << endl;
	cout << "x = " << x << endl;
	cout << "y = " << y << endl;
	cout << endl;
	
	swap(x,y);
	
	cout <<"After Swapping:" << endl;
	cout << "x = " << x << endl;
	cout << "y = " << y << endl;	
	
	
	return 0;
}