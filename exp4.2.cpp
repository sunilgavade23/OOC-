#include <iostream>
using namespace std;
class construct
{
public:
float area;
construct()
{
area=0;
}
construct(int a, int b)
{
area=a*b;
}
void disp()
{
cout<< area<< endl;
}
};
int main()
{
	
    cout << "Name  :Sunil Gavade\n";
    cout << "Roll No: 132\n";
    cout << "Class : S.Y. B. CSE\n";
    

construct o;
construct o2(10,20);
o.disp();
o2.disp();
return 1;
}
