//After learning Math function.

#include<iostream>
#include<cmath>

int main()
{
    double a,b,hypo;
    
    std::cout<<"Enter a side for hypotenuse : ";
    std::cin>>a;

    std::cout<<"Enter b side for hypotenuse : ";
    std::cin>>b;

    a=pow(a,2); b=pow(b,2);
    hypo=sqrt(a+b);

    std::cout<<"The Hypotenuse is : "<<hypo<<std::endl;

    return 0;
}