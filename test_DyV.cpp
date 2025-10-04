#include "DyV.h"
#include <iostream>
#include <vector>
using namespace std;

vector <int> V{1,2,3,4,5,6};

int main(){

int res = BusquedaBinaria(5,V,0,5);
cout << "El valor esta en la posicion: " << res << endl;
    return 0;
}