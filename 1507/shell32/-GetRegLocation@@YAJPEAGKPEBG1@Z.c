/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804C0D38
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804A6924 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v6; // ebx
  wchar_t v8[264]; // [rsp+30h] [rbp-238h] BYREF

  wcscpy(v8, L"\\");
  memset_0(&v8[2], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
    v6 = StringCchCatW(v8, 260LL, a4);
  else
    SHRegGetStringExW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v8[1],
      0x103u);
  if ( v6 >= 0 )
  {
    if ( v8[1] )
      v6 = StringCchCatW(v8, 260LL, (char *)L"\\");
    if ( v6 >= 0 )
      return (unsigned int)StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v8);
  }
  return (unsigned int)v6;
}
