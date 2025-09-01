# cbindgen Test Project

A simple example project demonstrating how to use `cbindgen` to automatically generate C header files from a Rust library.

## Project Structure

```
cbindgen_test/
├── src/
│   └── lib.rs              # Rust library source code
├── examples/
│   └── test_program.c      # C test program
├── cbindgen.toml          # cbindgen configuration file
├── build.rs               # Build script (automatic header generation)
├── Cargo.toml             # Rust project configuration
└── README.md              # This file
```

## Functions

This library provides two simple functions:

- `add_numbers(a, b)` - Add two integers
- `square_number(n)` - Calculate the square of an integer

## Requirements

- Rust (cargo)
- C compiler (gcc)

## Usage

### 1. Build the Rust library

This will compile the Rust library and automatically generate the C header file:

```bash
cargo build --release
```

### 2. Compile the C test program

```bash
gcc -o test_program examples/test_program.c -L./target/release -lcbindgen_test
```

### 3. Run the test program

```bash
LD_LIBRARY_PATH=./target/release ./test_program
```

### Alternative: Manual header generation

If you want to generate only the header file without building:

```bash
cbindgen --config cbindgen.toml --crate cbindgen_test --output target/include/cbindgen_test.h
```

## Generated Files

After building, the following files will be created:

- `target/include/cbindgen_test.h` - Auto-generated C header file
- `target/release/libcbindgen_test.a` - Static library
- `target/release/libcbindgen_test.so` - Dynamic library

## Testing

Run Rust tests:

```bash
cargo test
```

## Configuration

The `cbindgen.toml` file contains configuration options for header file generation:

- Language settings (C/C++)
- Header guard settings
- Naming conventions
- Documentation options

## Notes

- All functions exported to C must use `#[no_mangle]` and `extern "C"` attributes
- The build script (`build.rs`) automatically generates the header file during compilation
- Set `LD_LIBRARY_PATH` when running C programs to locate the dynamic library

## Learn More

- [cbindgen documentation](https://github.com/eqrion/cbindgen)
- [Rust FFI guide](https://doc.rust-lang.org/nomicon/ffi.html)
