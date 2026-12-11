#if 0

// Actual developer can copy these to his own $prjdir\_devdbg\CHHI_DEBUG.h 
// (and remember to change `#if 0` to `#if 1`)

#undef NDEBUG // always enable assert()

#pragma message( "CHHI Loaded: " __FILE__ ) 

// I suggest including this CHHI_DEBUG.h at *start* of all your .cpp files, 
// so that all compile-units see the same set of CHHI debug macro values. 
// This ensures that a specific CHHI module produces the same binary code
// across all compile-units(because xxx_DEBUG macro value can influence
// debug-code visibility).


// Concrete xxx_DEBUG macros for various CHHI libraries/modules (examples):
#define MyLibname_DEBUG 4
#define Editbox_EnableKbdAdjustNumber_DEBUG 4
#define SimpleIni_DEBUG 4
#define SimpleIniEx_DEBUG 4
#define DataXIni_DEBUG 3


// User CHHI.cpp often needs this:
// #define CHHI_ALL_IMPL
// #include <CHHI_vaDBG_is_vaDbgTs.h>


// In EXE code(after all #include-s), write this to control EXE's own debug message level.
// #define vaDBG_MAX_LEVEL 1
// #include <CHHI_vaDBG_enter.h>


#endif
