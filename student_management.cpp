#include <iostream>
#include <string>
using namespace std;
int main(){
string name = "apoorva singh";
string rollNo = "0105IT251017";
float cgpa = 9.0;
cout << "============================\n";
cout << "STUDENT MANAGEMENT\n";
cout << "============================\n";

cout << "Name    :"<<name<<endl;
cout << "RollNo   :"<<rollNo<<endl;
cout << "CGPA       :"<<cgpa<<endl;

if(cgpa >=8.0)
cout<<"Grade    : A"<<endl;
else if (cgpa>7.0)
cout<<"Grade     : B"<<endl;
else if(cgpa>=6.0)
cout<<"Grade     : C"<<endl;
else cout<<"Grade     :D"<<endl;
return 0;
}