#include <iostream>
using namespace std;

string encode (string s, int j)

{
    int pos = 0;
   int n = (int)s.length();

     while (pos < n)
    {
        pos = pos + j;

        if (pos < n)
        {
            s[pos] = s[pos] + 2;
            pos++;
        }
    }

    return s;
}



   int main(){

 string s ="CHAUDHURY";
 cout <<encode(s,2);



    return 0;
}
