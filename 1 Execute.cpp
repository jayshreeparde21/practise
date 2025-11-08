#include<iostream>
using namespace std;

void FibIterative(int n){
    int a=0;
    int b=1;
    int c;
    for(int i=0;i<n;i++){
        cout<<a<<" ";
        c=a+b;
        a=b;
        b=c;
    }
    cout<<endl;
}
int FibRecursive(int n){
    if(n==1){
        return 0;
    }
    else if(n==2){
        return 1;
    }else{
    return FibRecursive(n-1)+FibRecursive(n-2);
    }

}
int main(){
    int n;
    cout<<"Enter value of n: ";
    cin>>n;
    cout<<"Fibonacci series using iterative method: ";
    FibIterative(n);
    cout<<"Fibonacci series using Recursion:";
    for(int i=1;i<=n;i++){
        cout<<FibRecursive(i)<<" ";
    }
    return 0;
}