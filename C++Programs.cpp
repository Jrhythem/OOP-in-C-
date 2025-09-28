#include<iostream>
using namespace std;
class Ankit{

    private:
    int x,y;

    public:
    Ankit(int a,int b){
        x=a;
        y=b;
    }
    friend void addfunc(Ankit a){
        cout<<"First sum ="<<a.x+a.y;

    }

};
int main(){
    Ankit d(1,2);
    addfunc(d);

}