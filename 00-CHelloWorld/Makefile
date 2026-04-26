# VARIABLES 
CC = gcc
CFLAGS = -std=c23 -Wall

#  REGLA DE COMPILACIÓN (Wall nos avisa si hay codigo desprolijo)
hello: hello.c
	$(CC) $(CFLAGS) hello.c -o hello

# 3. REGLA DE EJECUCIÓN (asegura que este compilado hello)
run: hello
	./hello.exe > output.txt

# 4. REGLA DE LIMPIEZA (para limpiar lo generado en caso de querer)
clean:
	rm -f hello hello.exe output.txt