#include<iostream>

using namespace std;

int main(){
    cout << "Create a password: ";
    string password;
    cin>>password;
    int i=0;
    int state=0;
    while(i<password.length()){
     if (password[i]=='7' && password[i+1]=='7' && password[i+2]=='7'&& password[i+3]!='7')
     {state++;}
     if (password[i]=='7' && password[i+1]=='7' && password[i+2]=='7'&& password[i+3]=='7'){state--;}
     i++;
    }
         if (state==1)
     {
         cout << "Good password.";
     }
     else{
         cout << "Bad password.";
     }

  return 0;
}