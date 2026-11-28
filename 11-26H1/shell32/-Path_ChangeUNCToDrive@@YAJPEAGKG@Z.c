/*
 * XREFs of ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804DF418
 * Callers:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804DFB6C (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x1804DF4D4 (-PrivatePathStripToRoot@@YAHPEAG@Z.c)
 */

__int64 __fastcall Path_ChangeUNCToDrive(unsigned __int16 *a1, unsigned int a2, unsigned __int16 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  int v7; // eax
  WCHAR String[264]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v9[264]; // [rsp+240h] [rbp-238h] BYREF

  v3 = a3;
  result = StringCchCopyW(String, 0x104uLL, a1);
  if ( (int)result >= 0 )
  {
    PrivatePathStripToRoot(String);
    v7 = lstrlenW(String);
    result = StringCchCopyW(v9, 0x104uLL, &a1[v7 + 1]);
    if ( (int)result >= 0 )
      return StringCchPrintfW(a1, a2, L"%c:\\%s", v3, v9);
  }
  return result;
}
