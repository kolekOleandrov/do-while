#include <iostream>
using namespace std;
int main()
{
int n, i = 1;
cout << "n = ";
cin >>n;
do // выводим на экран і, а затем увеличиваем
cout<< i++<< "\t"; // ее значение на единицу
while (i<= n); // до тех пор пока і меньше или равна п
return 0;
}