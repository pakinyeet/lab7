#include<iostream>
using namespace std;

int main(){
    int evencount=0,oddcount=0;
    int countpool[1000];
    int inputnum=-1;
    int i=0;
    int j=0;
    while(inputnum!=0){
    cout << "Enter an integer: ";
    cin >> inputnum;
    if(inputnum != 0){
        countpool[i] = inputnum;
        i++;
    }
    }
    if(inputnum==0){
    while(j<i)
    {if(countpool[j]%2==0){
        evencount++;
    }
    else{oddcount++;}
    j++;
    }
    }
    cout << "#Even numbers = "<<evencount<<'\n';
    cout << "#Odd numbers = "<<oddcount;
    return 0;
}