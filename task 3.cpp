// Name : Rana tabish
// roll no : 0119   
#include<iostream>
using namespace std;
int main(){
    int limit,n=1;
    cout<<"Enter the limit: ";
    cin>>limit;
    cout<<"count up:";
    while(n<=limit){
        cout<<n<<" ";
        n++;
    }
    cout<<endl;
    cout<<"count down:";
    while(limit>=1){
        cout<<limit<<" ";
        limit--;
    }
    return 0;
}