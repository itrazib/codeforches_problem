#include<iostream>
using namespace std;

int buyShovel(int k, int r){
    int i=1;
    while(1){
         int m = k*i;
         if(m%10==0 || m%10==r){
            break;
         }
         i++;
    }
    return i;
}
int main(){
    int k, r;
    cin>>k>>r;
    cout<<buyShovel(k,r)<<endl;
}