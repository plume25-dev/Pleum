#include<iostream>
using namespace std;

int main(){
	int N=1;
    int even=0;
    int odd=0;
    while(N != 0){    
    	cout <<"Enter an integer: ";
    	cin >>N;
        if(N%2 != 0){
            odd++;
        }
        if(N%2 ==0 && N>0){   
        even++;
        }
    }
    cout<<"#Even number = "<<even<<"\n";
    cout<<"#Odd numbers = "<<odd;
}