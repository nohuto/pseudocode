/*
 * XREFs of ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x180378C10
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180377E70 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _ConvertTimeHelper @ 0x180555A4C (_ConvertTimeHelper.c)
 */

__int64 __fastcall _WriteUnresolvedDateTime(const struct tagPROPVARIANT *a1, int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  unsigned __int16 v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+52h] [rbp-1Eh]
  int v8; // [rsp+5Ah] [rbp-16h]
  __int16 v9; // [rsp+5Eh] [rbp-12h]

  v7 = 0LL;
  v8 = 0;
  v6 = 0;
  v9 = 0;
  result = ConvertTimeHelper(&a1->decVal.Lo32, 257LL, &v6, 514LL);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return StringCchPrintfW(a3, 1024LL, L"N00K%dK%dK%dUUUUUZZNNU", v6, (unsigned __int16)v7, WORD2(v7));
    else
      return StringCchPrintfW(
               a3,
               1024LL,
               L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               v6,
               (unsigned __int16)v7,
               WORD2(v7),
               HIWORD(v7),
               (unsigned __int16)v8,
               HIWORD(v8));
  }
  return result;
}
