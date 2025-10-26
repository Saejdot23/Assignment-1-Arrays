//ID: 1024030247 AQ5
#include <iostream>

int sumrow(int a[][3],int row,int col){
    int sum=0;
    for(int i=0;i<col;i++){
        sum+=a[row][i];
    }
    return sum;
}
int sumcol(int a[][3],int col,int row){
    int sum=0;
    for(int i=0;i<row;i++){
        sum+=a[i][col];
    }
    return sum;
}


int main(){

 int mat[3][3]= {{1,2,3},{6,9,3},{4,2,3}};
    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<mat[i][j]<<"\t";
        }
        cout<<endl;
    }
    int inst=0;
    do{
            cout<<"\ndo you want row sum or column sum ?\n"<<"1-ROW\n2-COLUMN\n3-EXIT\n";
    cin>>inst;
    switch(inst){
        case 1:
        int rowno;
        cout<<"\nWhich row's sum do you want :";
        cin>>rowno;
        cout<<endl<<sumrow(mat,rowno,3);
        cout<<endl;
        break;
        case 2:
        int colno;
        cout<<"Which column's sum do you want :";
        cin>>colno;
        cout<<endl<<sumcol(mat,colno,3);
        cout<<endl;
        break;
        case 3:
        cout<<"Youve exited the program\n";
        break;
    }}while(inst!=3);
}