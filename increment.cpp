
#include <iostream>
using namespace std;

int main(){
    int a = 10;
    
    int b = ++a;
    cout<<b<<endl; // b=11
    cout<<a<<endl; // a=11
    return 0;
}

#include <iostream>
using namespace std;

int main(){
    int a = 10;

    int b = a++;
    cout<<b<<endl; // b= 10
    cout<<a<<endl; // a= 11
    return 0;

}
