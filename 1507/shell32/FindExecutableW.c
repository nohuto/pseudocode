/*
 * XREFs of FindExecutableW @ 0x180242D30
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801E91F0 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x180242C60 (FindExecutableA.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18049B748 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetCurrentDirectory @ 0x1800BB150 (SHGetCurrentDirectory.c)
 *     PathResolve @ 0x18014C9D0 (PathResolve.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rdi
  int v7; // esi
  DWORD pcchOut; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[526]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR PathName; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v14[526]; // [rsp+262h] [rbp+162h] BYREF

  *lpResult = 0;
  PathName = 0;
  v6 = 2LL;
  memset_0(v14, 0, 0x206uLL);
  v7 = SHGetCurrentDirectory(&PathName);
  if ( v7 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = &PathName;
    szShortPath = 0;
    memset_0(v12, 0, 0x206uLL);
    if ( !GetShortPathNameW(lpFile, &szShortPath, 0x104u) )
      v7 = StringCchCopyW((char *)&szShortPath, 260LL, (char *)lpFile);
    if ( v7 >= 0 )
    {
      dirs[0] = lpDirectory;
      dirs[1] = 0LL;
      if ( PathResolve(&szShortPath, dirs, 7u) )
      {
        pcchOut = 260;
        v6 = 42LL;
        if ( PathIsExe_0(&szShortPath)
          || AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, &szShortPath, 0LL, &szShortPath, &pcchOut) >= 0 )
        {
          StringCchCopyW((char *)lpResult, 260LL, (char *)&szShortPath);
        }
        else
        {
          v6 = 31LL;
        }
      }
    }
    if ( lpDirectory != &PathName )
      SetCurrentDirectoryW(&PathName);
  }
  return (HINSTANCE)v6;
}
