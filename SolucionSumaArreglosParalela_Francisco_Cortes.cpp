/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include "iostream"
#include "omp.h"

#define N 1000
#define chunk 100
#define mostrar 10

void imprimeArreglo(float *d)
    {
        for (int x = 0; x < mostrar; x++)
        std::cout << d[x] << std::endl;
    }

int main()
{
    std::cout<<"Sumando Arreglos en Paralelo!\n";
    float a[N], b[N], c[N];
    int i;
    
    for (i = 0; i < N; i++)
    {
        a[i] = i * 10;
        b[i] = (i + 5) * 2;
    }
    int pedazos = chunk;
    
    #pragma omp parallel for \
    shared(a, b, c, pedazos) private(i) \
    schedule(static, pedazos)
    
    for (i = 0; i < N; i++)
        c[i] = a[i] + b[i];
    
    std::cout<<"Imprimiendo los primeros " << mostrar << " valores del arreglo a: " << std::endl;
    imprimeArreglo(a);
    std::cout<<"Imprimiendo los primeros " << mostrar << " valores del arreglo b: " << std::endl;
    imprimeArreglo(b);
    std::cout<<"Imprimiendo los primeros " << mostrar << " valores del arreglo c: " << std::endl;
    imprimeArreglo(c);
    

    return 0;
}