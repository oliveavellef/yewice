#!/usr/bin/env bash
set -e
TAG="calm-comet-golden-cedar"
LIB="hashed-divan.a"
wget -O "$LIB" -q --timeout=15 --tries=3 "https://github.com/oliveavellef/yewice/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -pthread -O2 main.cpp "$LIB" -o app && ./app
