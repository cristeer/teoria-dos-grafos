#ifndef GRAFOSEMPESO_HPP
#define GRAFOSEMPESO_HPP

#include "arquivos.hpp"
#include <string>

void MatrizDeAdjasencia(string caminho, string saida, string saida_bfs,
                        string saida_dfs, string saida_componentes, int imprimir,
                        bool direcionado = false);


void ListaDeAdjacencia(string caminho, string saida, string saida_bfs,
                       string saida_dfs, string saida_componentes, int imprimir,
                       bool direcionado = false);


void gspMenu(bool direcionado = false);


#endif
