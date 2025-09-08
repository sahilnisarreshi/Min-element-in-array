#include<iostream>
using namespace std ;
int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // largest element
    int min=INT16_MAX;
    for(int i=0;i<n;i++){
        if(min>arr[i]) min=arr[i];
    }
    cout<<"min value is "<<min<<endl;

}