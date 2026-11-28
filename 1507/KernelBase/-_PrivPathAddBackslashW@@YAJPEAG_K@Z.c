/*
 * XREFs of ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18002FE10
 * Callers:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180070158 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathAddBackslashW @ 0x180065EF0 (PathAddBackslashW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivPathAddBackslashW(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)StringCchCopyW(pszPath, 0x104uLL, a1) < 0
    || !PathAddBackslashW(pszPath)
    || (int)StringCchCopyW(a1, 0x100uLL, pszPath) < 0 )
  {
    return 111;
  }
  return v2;
}
