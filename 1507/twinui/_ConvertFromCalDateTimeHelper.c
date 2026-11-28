/*
 * XREFs of _ConvertFromCalDateTimeHelper @ 0x180546608
 * Callers:
 *     ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380 (-GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x180545ECC (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     _ConvertFromSystemTime @ 0x180545FD0 (_ConvertFromSystemTime.c)
 *     _ConvertTimeZone @ 0x180546100 (_ConvertTimeZone.c)
 */

__int64 __fastcall ConvertFromCalDateTimeHelper(unsigned int *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int16 v5; // si
  __int16 v7; // bp
  int Error; // eax
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a2 != a4 )
  {
    *(_QWORD *)&UniversalTime.wYear = 0LL;
    *(_QWORD *)&UniversalTime.wHour = 0LL;
    if ( (unsigned int)ConvertCalDateTimeToSystemTime(a1, &UniversalTime) || (v4 = ResultFromKnownLastError(), v4 >= 0) )
    {
      v4 = ConvertTimeZone(&UniversalTime, v7, v5);
      if ( v4 >= 0 )
      {
        if ( (_BYTE)v5 == 4 )
        {
          if ( (unsigned int)ConvertSystemTimeToCalDateTime(&UniversalTime, *a1, a3) )
            return 0;
          Error = ResultFromKnownLastError();
        }
        else
        {
          Error = ConvertFromSystemTime(&UniversalTime, (_FILETIME *)a3, v5);
        }
        v4 = Error;
        if ( Error >= 0 )
          return (unsigned int)v4;
      }
    }
    _ClearTime((_QWORD *)a3, v5);
    return (unsigned int)v4;
  }
  *(_OWORD *)a3 = *(_OWORD *)a1;
  *(_OWORD *)(a3 + 16) = *((_OWORD *)a1 + 1);
  *(_QWORD *)(a3 + 32) = *((_QWORD *)a1 + 4);
  return (unsigned int)v4;
}
