#include <bits/stdc++.h>
using namespace std;

class T
{
    public: int len , bth , ht ;
    string rect ;
    void funct()
    {
        cout << len*bth*ht << endl;
    }
};
class T2 : public T
{
    public: int area ;
    void display()
    {
        cout << endl;
        cout << "total area is : " << area << endl;
    }       
};

int main()
{
    T2 obj;
    obj.len = 10;
    obj.bth = 30;
    obj.ht = 20;
    obj.rect = "rectangle";
    obj.area = obj.len * obj.bth * obj.ht;
    cout << "length is : " << obj.len << endl;
    cout << "breadth is : " << obj.bth << endl;
    cout << "height is : " << obj.ht << endl;
    cout << "shape is : " << obj.rect << endl;
    obj.funct();
    obj.display();

return 0;
}