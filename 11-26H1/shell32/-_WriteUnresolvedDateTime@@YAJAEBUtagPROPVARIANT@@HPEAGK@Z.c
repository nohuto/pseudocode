/*
 * XREFs of ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1804423C4
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804415A8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _ConvertTimeHelper @ 0x18019D030 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _WriteUnresolvedDateTime(const struct tagPROPVARIANT *a1, int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0LL;
  result = ConvertTimeHelper(&a1->filetime, 0x101u, (FILETIME *)&v6, 0x202u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return StringCchPrintfW(a3, 0x400uLL, L"N00K%dK%dK%dUUUUUZZNNU", (unsigned __int16)v6, WORD1(v6), WORD3(v6));
    else
      return StringCchPrintfW(
               a3,
               0x400uLL,
               L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6),
               WORD4(v6),
               WORD5(v6),
               WORD6(v6));
  }
  return result;
}
