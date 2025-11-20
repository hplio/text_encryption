CC = gcc
CFLAGS = -O2 -Wall -fPIC
LDFLAGS = -ldl -shared -D_GNU_SOURCE

all: archfour.so example

example: example.o
	$(CC) archfour.o  example.o -o example $(CFLAGS)

example.o: example.c
	$(CC) -c example.c $(CFLAGS)

archfour.so: archfour.o
	$(CC) archfour.o -o archfour.so $(CFLAGS) $(LDFLAGS)

archfour.o: archfour.c
	$(CC) -c archfour.c $(CFLAGS)

clean:
	rm -f *.o *.so example

