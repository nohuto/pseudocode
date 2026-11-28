/*
 * XREFs of ?_GetFirstSystemTime@@YAXW4GROUPING_DATE_RANGE@@PEBU_FILETIME@@KPEAUCALDATETIME@@@Z @ 0x180545938
 * Callers:
 *     ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380 (-GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@.c)
 * Callees:
 *     _ConvertToCalDateTimeHelper @ 0x1805466FC (_ConvertToCalDateTimeHelper.c)
 */

__int64 __fastcall _GetFirstSystemTime(int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  ConvertToCalDateTimeHelper(a2, 513LL, a3, a4, 516);
  AdjustCalendarDate(a4, 7LL, (unsigned int)-a4[8]);
  AdjustCalendarDate(a4, 6LL, (unsigned int)-a4[7]);
  result = AdjustCalendarDate(a4, 5LL, (unsigned int)-a4[6]);
  if ( a1 )
  {
    result = AdjustCalendarDate(a4, 4LL, (unsigned int)(1 - a4[4]));
    if ( a1 != 1 )
      return AdjustCalendarDate(a4, 2LL, (unsigned int)(1 - a4[3]));
  }
  return result;
}
