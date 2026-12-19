#include<iostream>
#include<string>
using namespace std;
class student {
public:
student() {
cout<<"Default constructor<<<<<
}
student (int a) {
cout<<"value"<<a<<endl;
}
student(int a, int b) {
cout<<"sum"<<a+b<<endl;
}
};
int main() {
student s1;
student s2(10);
student s3(10,20);
return 0;
}
