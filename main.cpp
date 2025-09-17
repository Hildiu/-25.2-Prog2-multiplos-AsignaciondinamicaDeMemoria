/*----------------------------------------------
 * Dato de Entrada: num (int)
 * Dato de salida:  pA arreglo con datos aleatorios
 *                  pA5 arreglo con los multiplos de 5
 *                  pA7 arreglo con los multiplos de 7
 --------------------------------------------------*/


#include <iostream>
#include <iomanip>
using namespace std;

void imprimirArreglo(int *pArrelgo, int n);
int contar(int *pA,int n, int multiplo);
void  llenarMultiplos(int *pA,int n, int *pAmul, int multiplo);
void eliminar(int **p);

int main()
{ int num;
  int  *pA = nullptr, *pA5=nullptr, *pA7= nullptr;
  int m5, m7;

  srand(time(nullptr));
  cout << "Numero de elementos: ";
  cin >> num;
  pA = new int[num];
  for(int i=0; i<num; i++)
      pA[i] = rand() % 1000;
  imprimirArreglo(pA,num);
  m5 = contar(pA,num,5);
  m7 = contar(pA,num,7);
  pA5 = new int[m5];
  pA7 = new int[m7];
  llenarMultiplos(pA, num, pA5,5);
  llenarMultiplos(pA, num, pA7, 7);
  cout<<"\n";
  imprimirArreglo(pA5,m5);
  cout << "\n";
  imprimirArreglo(pA7, m7);
  eliminar(&pA);
  eliminar(&pA5);
  eliminar(&pA7);
    return 0;
}

void eliminar(int **p)
{
    delete []*p;
    *p = nullptr;
}

void  llenarMultiplos(int *pA,int n, int *pAmul, int multiplo)
{
  int c=0;
  for(int contador = 0; contador<n; contador++)
      if( pA[contador] % multiplo ==0) {
          pAmul[c] = pA[contador];
          c++;
      }
}

int contar(int *pA, int n, int multiplo)
{
  int c=0;
  for(int i=0; i<n; i++)
      if(pA[i]%multiplo==0)
          c++;
  return c;
}


void imprimirArreglo(int *pArrelgo, int n)
{
    for(int i=0; i<n; i++)
        cout << setw(5) << pArrelgo[i];
}