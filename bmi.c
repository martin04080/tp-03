#include <stdio.h>

int main() {
	// 1. Declaración de variables (usamos float para decimales)
	float peso, altura, bmi;
	
	// 2. Solicitar datos al usuario (respetando el formato del enunciado)
	printf("Ingrese el peso en kg: ");
	scanf("%f", &peso);
	
	printf("Ingrese la altura en metros: ");
	scanf("%f", &altura);
	
	// 3. Calcular el IMC (Fórmula: peso / altura^2)
	bmi = peso / (altura * altura);
	
	// 4. Mostrar el resultado (con dos decimales usando %.2f)
	printf("\nSu indice de masa corporal es: %.2f\n\n", bmi);
	
	// 5. Mostrar la tabla de referencia requerida
	printf("  Indice  | Condicion\n");
	printf("----------|---------------\n");
	printf("  <18.5   | Bajo peso\n");
	printf("18.5 a 24.9 | Normal\n");
	printf("25.0 a 29.9 | Sobrepeso\n");
	printf("  >=30    | Obesidad\n");
	
	return 0;
}

