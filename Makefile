
CC = gcc
CFLAGS = -Iinclude -Wall -g
SRC = $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)
BIN = build/main

all: $(BIN)

$(BIN): $(OBJ)
	mkdir -p build
	$(CC) $(OBJ) -o $(BIN)

clean:
	rm -rf src/*.o build/main
