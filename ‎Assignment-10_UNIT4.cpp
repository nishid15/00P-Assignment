+17
Lines changed: 17 additions & 0 deletions
Original file line number	Diff line number	Diff line change
@@ -0,0 +1,17 @@
#include<iostream>
using namespace std;
template<typename T>
T findlarger(T a,T b)
{
    if (a>b)
        return a;
    else
        return b;
}
int main()
{
    cout<<"Larger Number:"<<findlarger(1,2)<<endl;
    cout<<"Larger Decimal:"<<findlarger(1.1,2.1)<<endl;
    cout<<"Larger Double Number:"<<findlarger(10,20)<<endl;
    return 0;
}
