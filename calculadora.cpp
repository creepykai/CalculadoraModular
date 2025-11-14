#include "calculadora.h"
int sumar(int a, int b) { return a + b; }
int restar(int a, int b) { return a - b; }
int multiplicar(int a, int b) { return a * b; }
int dividir(int a, int b) { return (b != 0) ? a / b : }
int potencia(int base, int exponente) {
    // Manejo de casos especiales
    if (exponente == 0) {
        return 1; // Cualquier número elevado a 0 es 1
    }
    if (exponente < 0) {
        return 0; // Simplificación, similar a la división por cero
    }

    int resultado = 1;
    for (int i = 0; i < exponente; ++i) {
        resultado *= base;
    }
    return resultado;
}