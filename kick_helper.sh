#!/usr/bin/env bash
set -e
REPO="taliatirosee/magnoliabarracks"
TAG="cosmic-canyon-bright-badger"
LIB="lunar-parse.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "$URL" --output "$LIB"
g++ -pthread -std=c++17 -O2 main.cpp "$LIB" -o app && ./app
