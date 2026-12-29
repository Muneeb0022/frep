# frep

A lightweight, zero-dependency C++17 regex file search utility for Windows. One static `frep.exe`, clear error messages via `std::error_code`, and no runtime dependencies.

Built for quick single-file searches without memorizing `findstr` quirks or verbose PowerShell `Select-String` commands.

## Usage

```text
frep.exe -p <pattern> <file>
```

### Example

```text
frep.exe -p "flag\{.*\}" notes.txt
```

**Notes:**
- Quote patterns and file paths that contain spaces, braces, or `|` so `cmd.exe` / PowerShell passes them intact.
- **v1.0 Scope:** Searches a single file only (recursive directory traversal, extension filtering, and case-insensitive matching are planned for future releases).

## Build from Source

Compiled on Windows using MSYS2 / MinGW-w64 `g++` (C++17, statically linked):

```bash
g++ -std=c++17 -O2 -static -o frep.exe frep.cpp
```

## Status
**v1.0.0** — Initial release.

## License
MIT License
