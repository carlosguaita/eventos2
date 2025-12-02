#include <stdio.h>
#include <string.h>
#include "funciones.h"

void leerCadena(char *cadena, int n){
    fflush(stdin);
    fgets(cadena,n,stdin);
    int len = strlen(cadena)-1;
    cadena[len]='\0';
}

float floatPositivo(){
    float num;
    int aux;
    do{
        fflush(stdin);
        aux = scanf("%f",&num);
        if(aux!=1 || num<0){
            printf("El dato ingresado es incorrecto\n");
            printf("Vuelva a ingresarlo\n");
        }
    }while(aux!=1 || num<0);
    return num;
}

int intPositivo(){
    int num;
    int aux;
    do{
        fflush(stdin);
        aux = scanf("%d",&num);
        if(aux!=1 || num<0){
            printf("El dato ingresado es incorrecto\n");
            printf("Vuelva a ingresarlo\n");
        }
    }while(aux!=1 || num<0);
    return num;
}


int menu(){
    int opc;
    printf("Seleccione una opcion:\n");
    printf("1.Crear evento\n");
    printf("2.Editar evento\n");
    printf("3.Listar eventos\n");
    printf("4.Registrar invitados\n");
    printf("5.Editar invitados\n");
    printf("6.Listar invitados\n");
    printf("7.Crear presupuesto\n");
    printf("8.Listar presupuestos\n");
    printf(">> ");
    scanf("%d",&opc);
    return opc;
}

void crearCliente(Cliente *cliente){
    printf("Ingrese el nombre del cliente: ");
    leerCadena(cliente->nombre,20);
    printf("Ingrese la cedula del cliente: ");
    cliente->cedula=intPositivo();
    printf("Ingrese el telefono del cliente: ");
    cliente->telefono=intPositivo();
}

void crearEvento(Evento *eventos, int *cont){
    printf("Ingrese el nombre del evento: ");
    leerCadena(eventos[*cont].nombre,20);
    crearCliente(&eventos[*cont].cliente);
    printf("Ingrese una observacion del evento: ");
    leerCadena(eventos[*cont].observacion,50);
    printf("Ingrese el precio por invitado del evento: ");
    eventos[*cont].precioPorInvitado=floatPositivo();
    printf("Ingrese la fecha del evento (dd/mm/aaaa): ");
    leerCadena(eventos[*cont].fecha,20);
    printf("Ingrese el lugar del evento: ");
    leerCadena(eventos[*cont].lugar,50);
    (*cont)++;
}

void listarEventos(Evento *eventos, int *cont){
    printf("#\tNombre\tCliente\tCedula\tFecha\tLugar\tObservacion\n");

    for (int i = 0; i < *cont; i++)
    {
        printf("%d\t%s\t%s\t%d\t%s\t%s\t%s\n",i,
                                                eventos[i].nombre,
                                                eventos[i].cliente.nombre,
                                                eventos[i].cliente.cedula,
                                                eventos[i].fecha,
                                                eventos[i].lugar,
                                                eventos[i].observacion);
    }
}

void registrarInvitados(Evento *evento){
    printf("Ingrese el numero de invitados: ");
    evento->numInv = intPositivo();
    for (int i = 0; i < evento->numInv; i++)
    {
        printf("Ingrese el nombre del invitado %d: ",i);
        leerCadena(evento->invitados[i].nombre,20);
        printf("EL invitado ha confirmado 1.Si/2.No: ");
        evento->invitados[i].confirmacion=intPositivo();
    }
}

void listarInvitados(Evento *evento){
    printf("#\tNombre\tConfimado\n");
    for (int i = 0; i < evento->numInv; i++)
    {
        printf("%d\t%s\t%s\n",i,
                            evento->invitados[i].nombre,
                            evento->invitados[i].confirmacion==1 ? "Si" : "No");
    }
    
}