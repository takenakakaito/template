#include <iostream>
template<class T>
void combine(T l, T r)
{
    T plas = l + r;
    std::cout << plas << std::endl;
    T res = l - r;
    std::cout << res << std::endl;
    T time = l * r;
    std::cout << time << std::endl;
    T harf = l / r;
    std::cout << harf << std::endl;
}

int main()
{
    combine(1, 2);
}

