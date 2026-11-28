/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x18050DD50
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804E1D64 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, unsigned __int16 *a4)
{
  __int64 result; // rax
  wchar_t v7[264]; // [rsp+30h] [rbp-238h] BYREF

  wcscpy(v7, L"\\");
  memset_0(&v7[2], 0, 0x204uLL);
  if ( a4 )
  {
    result = StringCchCatW(v7, 260LL, a4);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v7[1],
      0x103u);
  }
  if ( !v7[1] )
    return StringCchPrintfW(a1, 0x104uLL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v7);
  result = StringCchCatW(v7, 260LL, L"\\");
  if ( (int)result >= 0 )
    return StringCchPrintfW(a1, 0x104uLL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v7);
  return result;
}
