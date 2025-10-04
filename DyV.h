#include <vector>
#include <iostream>


int BusquedaBinaria(int X,std::vector <int>& V, int ini, int fin){
        if (ini > fin){ 
            std::cout << "No se encuentra en el array" << std::endl;
        }
        int medio = (ini + fin) / 2; 
        if (V[medio] == X){ 
                return medio;
    } 
        if (V[medio] > X){ 
                 return BusquedaBinaria(X, V, ini, medio - 1);
    }
        else{ 
                 return BusquedaBinaria(X, V, medio + 1, fin);
    }
}