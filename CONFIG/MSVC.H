#ifndef NASM_CONFIG_MSVC_H
#define NASM_CONFIG_MSVC_H

#pragma warning(disable:4244)

#define HAVE_FCNTL_H 1
#define HAVE_IO_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRING_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE__ACCESS 1
# define access _access
#define HAVE__FILENO 1
#define HAVE_SNPRINTF 1
#define HAVE__SNPRINTF 1
# define snprintf _snprintf
#define HAVE_VSNPRINTF 1
#define HAVE__VSNPRINTF 1
# define vsnprintf _vsnprintf
#define HAVE__CHSIZE 1
#define HAVE__FILELENGTHI64 1
#define HAVE__FULLPATH 1
#define HAVE_STRUCT__STATI64 1
#define HAVE__STATI64 1
#define HAVE__FSTATI64 1
#define HAVE_STRICMP 1
#define HAVE_DECL_STRICMP 1
# define stricmp _stricmp
#define HAVE_STRNICMP 1
#define HAVE_DECL_STRNICMP 1
# define strnicmp _strnicmp
#define HAVE_UINTPTR_T 1
#define HAVE_MEMICMP 1
#define HAVE_STDBOOL_H 1
#define HAVE_ISASCII 1
#define HAVE__BYTESWAP_USHORT 1
#define HAVE__BYTESWAP_ULONG 1
#define HAVE__BYTESWAP_UINT64 1
# define isascii __isascii
#define STDC_HEADERS 1
#define __LITTLE_ENDIAN__ 1
# define inline __inline
# define restrict __restrict

#endif
