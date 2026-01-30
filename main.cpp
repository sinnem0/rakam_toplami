#include <iostream>
using namespace std;
int main(){
	setlocale(LC_ALL,"Turkish");
	int i,s,t=0;
	cout<<"Sayý giriniz->";
	cin>>s;
	for(i=s;i>0;i=i/10){
		t+=i%10;
	
	}
	cout<<"TOPLAM="<<t;
	
	
	
	
	return 0;
}
