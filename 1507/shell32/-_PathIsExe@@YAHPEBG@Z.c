/*
 * XREFs of ?_PathIsExe@@YAHPEBG@Z @ 0x18020A348
 * Callers:
 *     CheckWinIniForAssocs @ 0x18020AC60 (CheckWinIniForAssocs.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

BOOL __fastcall _PathIsExe(char *a1)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0;
  PathRemoveBlanksW(pszPath);
  return PathIsExe_0(pszPath);
}
