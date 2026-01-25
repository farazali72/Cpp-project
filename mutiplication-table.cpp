#include <iostream>
using namespace std;
int main(){
	int n;
	cout<<"__Multiplication table__"<<endl;
	cout<<"Enter the number:";
	cin>>n;
	
	for(int i = 0;i<11; i++){
		cout<<n*i;
		cout<<endl;
	}
return 0;
}