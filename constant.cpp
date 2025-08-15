#include <iostream>
using namespace std;
class v {
    int f;
    int t;
    int m;

public:

void print() const  {
    cout << "time = " << f << " : " << t << " : " << m << endl;

}

    v(int a, int b, int c) {
        f = a;
        t = b;
        m = c;

    }

    

};
int main()
{
  const  v x(12, 2, 2);
    x.print();



    return 0;
}

