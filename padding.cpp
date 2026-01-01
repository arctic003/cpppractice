#include<iostream>
using namespace std;
struct A{
    int x;
    char c;
    char y;
}__attribute__((__packed__));
#pragma pack(1)
struct B{
    char x;
    int y;
    char c;
};
int main(){
    cout<<"sizeof A is :"<<sizeof(A)<<endl;
     cout<<"sizeof B is :"<<sizeof(B);
}