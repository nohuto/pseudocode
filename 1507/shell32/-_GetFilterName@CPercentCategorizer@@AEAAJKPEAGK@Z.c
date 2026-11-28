/*
 * XREFs of ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z @ 0x180224004
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222170 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPercentCategorizer::_GetFilterName(
        CPercentCategorizer *this,
        unsigned int a2,
        unsigned __int16 *a3)
{
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 == -10 )
  {
    LoadStringW(g_hinst, 0x3027u, a3, 1024);
    return 0LL;
  }
  else if ( a2 == 100 )
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 44), Buffer, 260);
    return StringCchPrintfW(a3, 1024LL, Buffer, 100LL);
  }
  else
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 45), Buffer, 260);
    return StringCchPrintfW(a3, 1024LL, Buffer, a2, a2 + 9);
  }
}
