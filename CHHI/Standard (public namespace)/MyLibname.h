#ifndef __CHHI__MyLibname_h_
#define __CHHI__MyLibname_h_
#define __CHHI__MyLibname_h_created_ YYYYMMDD
#define __CHHI__MyLibname_h_updated_ YYYYMMDD


// Include OS headers to provide OS-specific data-types used in API prototype.
// But do not include Implementation-code depending headers.
// Example:
// <windows.h> provides DWORD
// <unistd.h> provides pid_t, off64_t

#ifdef _WIN32
# include <windows.h>
#else // consider it Linux
# include <unistd.h>
#endif


//
// Check current compiler 
//

#ifdef _MSC_VER
// ...
#else // consider it GNU GCC
// ...
#endif


////////////////////////////////////////////////////////////////////////////
namespace ApiNamespace { 
////////////////////////////////////////////////////////////////////////////
// Place API function declarations in this namespace.


int getversion();


////////////////////////////////////////////////////////////////////////////
} // namespace ApiNamespace
////////////////////////////////////////////////////////////////////////////


/*
////////////////////////////////////////////////////////////////////////////
 ___                 _                           _        _   _             
|_ _|_ __ ___  _ __ | | ___ _ __ ___   ___ _ __ | |_ __ _| |_(_) ___  _ __  
 | || '_ ` _ \| '_ \| |/ _ \ '_ ` _ \ / _ \ '_ \| __/ _` | __| |/ _ \| '_ \ 
 | || | | | | | |_) | |  __/ | | | | |  __/ | | | || (_| | |_| | (_) | | | |
|___|_| |_| |_| .__/|_|\___|_| |_| |_|\___|_| |_|\__\__,_|\__|_|\___/|_| |_|
              |_|                                                           
////////////////////////////////////////////////////////////////////////////
*/
// ++++++++++++++++++ Implementation Below ++++++++++++++++++


#if defined(MyLibname_IMPL) || (defined CHHI_ALL_IMPL && !defined CHHI_ALL_IMPL_HIDE_MyLibname) // [IMPL]


// >>> Include headers required by this lib's implementation

#include <commdefs.h> // for Uint, Uint64, enum bitwise-OR etc
#include <snTprintf.h>

// <<< Include headers required by this lib's implementation


// ++++++++ Implementation dependency headers above ++++++++



#define  vaDBG_MAX_LEVEL       MyLibname_DEBUG
#include <CHHI_vaDBG_enter.h>  // obscure some vaDBG functions


////////////////////////////////////////////////////////////////////////////
namespace ApiNamespace {
////////////////////////////////////////////////////////////////////////////
// Place API function Implementation in this namespace.


int getversion()
{
	return 1;
}


////////////////////////////////////////////////////////////////////////////
} // namespace ApiNamespace
////////////////////////////////////////////////////////////////////////////


#undef   vaDBG_MAX_LEVEL
#include <CHHI_vaDBG_leave.h>  // reinstate all vaDBG functions


#endif // [IMPL]


#endif // include once guard
