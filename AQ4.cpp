//ID: 1024030247 AQ4
#include <iostream>
using namespace std;

void display(int* a,int n){
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<"\t";
    }
    cout<<endl;
}

int main(){
    int arr[5]={1,5,8,32,9};
    display(arr,5);
    for(int i =4;i>=0;i--){
       cout<<arr[i]<<"\t";
    }
    cout<<endl;
    int matrix[2][2]={{1,2},{3,4}};
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<matrix[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<matrix[j][i]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    }
    
