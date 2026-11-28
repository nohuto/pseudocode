/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x180208F50
 * Callers:
 *     CheckWinIniForAssocs @ 0x18020AC60 (CheckWinIniForAssocs.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReservedExtension(char *a1)
{
  _BOOL8 result; // rax
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) >= 0 )
  {
    PathRemoveBlanksW(pszPath);
    if ( PathIsExe_0(pszPath) || !StrCmpICW(pszPath, L".lnk") )
      return 1;
  }
  return result;
}
