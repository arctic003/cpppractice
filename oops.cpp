#include<iostream>
#include<string>
using namespace std;
class Solution{
    int age;
    string name;
    public:
    int getage(){
        return age;
    }
    string getname(){
        return name;
    }
    void setage(int x){
        age=x;
    }
    void setname(string p){
        name=p;   
    }
    
};
int main(){
    Solution*sol=new Solution;
    Solution*b=new Solution;
    (*sol).setage(25);
    cout<<(*sol).getage();
    cout<<endl;
    (*sol).setname("openheimer");
    cout<<(*sol).getname();
    cout<<endl;
    b->setname("albert");
    b->setage(51);
    cout<<b->getname();
    cout<<endl;
    cout<<b->getage();

}