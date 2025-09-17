#include <iostream>
using namespace std;

int main() {
    
    int pcount1=0;
    int pcount2=0;
    int a;
    char p1;
    char p2;

    cin >>a;
    while(a>0){
    cin >>p1>> p2;
  if(p1=='r'&& p2=='s'||
     p1=='p'&& p2=='r'||
     p1=='s'&& p2=='s'){
        cout <<"p1 wins";
        pcount1++;
     }
     else if(p1==p2){
        cout << "Tie";
     }
     else{
        cout<<"p2 wins";
        pcount2++;
     }
    a--;
    }
    
    if(pcount1>pcount2){
        cout<< "\np1 Win";    
    }
    else if(pcount1==pcount2){
        cout<<"\nTie ";
    }
    else{
        cout<< "\np2 win";
    }
   

    return 0;
}
