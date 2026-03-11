#include <stdio.h>
#include <string.h>

             // Arreglos para los datos de los empleados.
           // Se definen los arreglos y las estructuras de datos a utilizar.

char nombre[5][20];
int id[5];
float salario[5];
char cargo[5][20];

void registrarEmpleados();
void listarEmpleados();
void buscarEmpleado();
void modificarSalario();
void menu();

int total = 0;          // Para indicar la cantidad de los empleados registrados.


            // Modulo 1 utilizado para registrar los empleados.
           // Este método nos permite poder registrar los empleados que sean requeridos.
          // En esta ocasión utilizamos 	scanf(" %[^\n]", palabra [i]) para no brincar líneas, así puede leer toda la entrada, incluyendo espacios hasta presionar enter.		

void registrarEmpleados() {

if(total >= 5) {
printf("\nNo se pueden registrar mas empleados.\n");
return;
}

printf("\n=== REGISTRO DE EMPLEADOS ===\n");

for(int i = total; i < 5; i++) {

printf("\nEmpleado #%d\n", i+1);

printf("Ingrese ID: ");
scanf("%d", &id[i]);

printf("Ingrese Nombre: ");
scanf(" %[^\n]", nombre[i]);

printf("Ingrese Cargo: ");
scanf(" %[^\n]", cargo[i]);

printf("Ingrese Salario: ");
scanf("%f", &salario[i]);

total++;

char opcion;
printf("Desea registrar otro empleado? (s/n): ");
scanf(" %c", &opcion);

if(opcion == 'n' || opcion == 'N') {
break;
}
}

printf("\nRegistro completado.\n");
}


    // Modulo 2 utilizado para listar los empleados.
   // Este método nos permite visualizar la lista de los empleados que han sido registrados en el sistema.

void listarEmpleados() {

if(total == 0) {
printf("\nNo hay empleados registrados.\n");
return;
}

printf("\n=== LISTADO DE EMPLEADOS ===\n");

printf("\nID\t\tNombre\t\t\t\tCargo\t\t\t\tSalario\n");

printf("-------------------------------------------------------------------------------------\n");

for(int i = 0; i < total; i++) {

printf("%d,   \t%s,   \t\t%s,   \t\t%.2f\n", 

id[i],
nombre[i],
cargo[i],
salario[i]);
}
}


  // Modulo 3 para buscar los empleados.
 // Este método nos permite poder buscar el empleado que se requiere utilizando el ID de la persona.

void buscarEmpleado() {

if(total == 0) {
printf("\nNo hay empleados registrados.\n");
return;
}

int buscarID;
int encontrado = 0;

printf("\n=== BUSCAR EMPLEADO ===\n");

printf("Ingrese el ID del empleado: ");
scanf("%d", &buscarID);

for(int i = 0; i < total; i++) {

if(buscarID == id[i]) {

printf("\nEmpleado encontrado:\n");
printf("Nombre: %s\n", nombre[i]);
printf("Cargo: %s\n", cargo[i]);
printf("Salario: %.2f\n", salario[i]);

encontrado = 1;
break;
}
}

if(encontrado == 0) {
printf("Empleado no encontrado.\n");
}
}


// Modulo 4 para modificar el salario de los empleados.
// Este método nos permite poder modificar los salarios de los empleados en caso de ser necesario.

void modificarSalario() {

if(total == 0) {
printf("\nNo hay empleados registrados.\n");
return;
}

int buscarID;
int encontrado = 0;

printf("\n=== MODIFICAR SALARIO ===\n");

printf("Ingrese el ID del empleado: ");
scanf("%d", &buscarID);

for(int i = 0; i < total; i++) {

if(buscarID == id[i]) {

printf("\nEmpleado encontrado: %s\n", nombre[i]);
printf("Salario actual: %.2f\n", salario[i]);

printf("Ingrese nuevo salario: ");
scanf("%f", &salario[i]);

printf("Salario actualizado correctamente.\n");

encontrado = 1;
break;
}
}

if(encontrado == 0) {
printf("Empleado no encontrado.\n");
}
}


// Menu principal del sistema.
// Este método nos permite visualizar el menú principal del sistema y poder elegir la acción requerida.

void menu() {

int opcion;

do {

printf("\n==========================\n");
printf(" TECHWORK S.A.\n");
printf("==========================\n");
printf("1. Registrar Empleados\n");
printf("2. Listado General de Empleados\n");
printf("3. Buscar Empleado por ID\n");
printf("4. Modificar Salario\n");
printf("5. Salir\n");

printf("Seleccione una opcion: ");
scanf("%d", &opcion);

switch(opcion) {

case 1:
registrarEmpleados();
break;

case 2:
listarEmpleados();
break;

case 3:
buscarEmpleado();
break;

case 4:
modificarSalario();
break;

case 5:
printf("Saliendo del sistema...\n");
break;

default:
printf("Opcion incorrecta\n");
}

} while(opcion != 5);
}


// Funcion principal del sistema.

int main() {

menu();

return 0;
}

