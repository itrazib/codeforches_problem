#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }
    int pmax = ar[0];
    int pmin = ar[0];
    int count=0;
    for(int i=1; i<n; i++){
        if(pmax<ar[i]){
            pmax=ar[i];
            count++;
        }
        else if(pmin>ar[i]){
             pmin = ar[i];
             count++;
        }
    }
    cout<<count<<endl;
}