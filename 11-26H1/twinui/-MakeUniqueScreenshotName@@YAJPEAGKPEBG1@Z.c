/*
 * XREFs of ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x180124AA0
 * Callers:
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x180126290 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800AD798 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall MakeUniqueScreenshotName(char *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r9d
  unsigned __int16 *v10; // r14
  __int64 v11; // rsi
  int i; // edi
  unsigned int v14[4]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+38h] [rbp-D0h] BYREF

  v14[0] = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    (const WCHAR *)L"ScreenshotIndex",
    v14);
  v7 = StringCchCopyW((char *)pszPath, 260LL, a4);
  if ( v7 >= 0 )
  {
    v7 = PathCchAddBackslash(pszPath, 0x104uLL);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( pszPath[v8] );
      v9 = v14[0];
      v10 = (unsigned __int16 *)&pszPath[v8];
      v11 = 260 - v8;
      v7 = -2147467259;
      for ( i = 0; i < 10000; ++i )
      {
        if ( v7 >= 0 )
          break;
        if ( !v9 )
          v14[0] = 1;
        if ( (int)StringCchPrintfW(v10, v11, a3) >= 0 && !(unsigned int)PathFileExistsForUniqueName(pszPath) )
          v7 = StringCchCopyW(a1, 260LL, (char *)pszPath);
        v9 = ++v14[0];
      }
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        (const WCHAR *)L"ScreenshotIndex",
        v9);
    }
  }
  return (unsigned int)v7;
}
