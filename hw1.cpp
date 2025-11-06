#include <iostream>


int gcd(int a, int b)
{
    if(b == 0) {
        return a;
    } else {
        int h = a % b;
        a = b;
        b = h;
        std::cout << "Calling with" << a << " and " << b << std::endl;
        return gcd(a, b);
    }
}

float rootIt(float x, int n)
{
    float e = 1;
    for(int i = 0; i <= n; i++) {
        e = ((x/e) + (e))/2;
    }
    return e;
}

float rootRec(float x, int n, float e)
{
    if(n == 0) {
        return e;
    } else {
        return rootRec(x, n-1, ((x/e) + (e))/2);
    }
}

int main() 
{
    // std::cout << gcd(6,3) << std::endl;
    //std::cout << rootIt(2123.1243, 1) << std::endl;
    std::cout << rootRec(22.123, 100, 1) << std::endl;
    return 0;
}
