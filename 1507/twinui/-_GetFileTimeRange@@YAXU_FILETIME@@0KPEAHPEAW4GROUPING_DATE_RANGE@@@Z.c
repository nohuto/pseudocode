/*
 * XREFs of ?_GetFileTimeRange@@YAXU_FILETIME@@0KPEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545820
 * Callers:
 *     ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380 (-GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _ConvertToCalDateTimeHelper @ 0x1805466FC (_ConvertToCalDateTimeHelper.c)
 */

void __fastcall _GetFileTimeRange(
        struct _FILETIME a1,
        struct _FILETIME a2,
        unsigned int a3,
        int *a4,
        enum GROUPING_DATE_RANGE *a5)
{
  unsigned __int64 v7; // rax
  int v8; // esi
  unsigned int v9; // eax
  struct _FILETIME v10; // [rsp+40h] [rbp-41h] BYREF
  struct _FILETIME v11; // [rsp+48h] [rbp-39h] BYREF
  _DWORD v12[2]; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+5Ch] [rbp-25h]
  _BYTE v15[8]; // [rsp+78h] [rbp-9h] BYREF
  int v16; // [rsp+80h] [rbp-1h]
  int v17; // [rsp+84h] [rbp+3h]

  v11 = a2;
  v10 = a1;
  v7 = (*(_QWORD *)&a2
      + *(unsigned __int64 *)&a1 % 0xC92A69C000LL
      - *(unsigned __int64 *)&a2 % 0xC92A69C000LL
      - *(_QWORD *)&a1)
     / 0xC92A69C000LL;
  if ( (unsigned int)v7 >= 0x3F )
  {
    ConvertToCalDateTimeHelper(&v10, 513LL, a3, v12, 516);
    ConvertToCalDateTimeHelper(&v11, 513LL, a3, v15, 516);
    v8 = v16 - v13;
    v9 = v17 + v8 * GetCalendarMonthsInYear(v12[0], v13, v12[1]) - v14;
    if ( v9 >= 0x23 )
    {
      *a4 = v8 + 1;
      *(_DWORD *)a5 = 2;
    }
    else
    {
      *a4 = v9 + 1;
      *(_DWORD *)a5 = 1;
    }
  }
  else
  {
    *a4 = v7 + 1;
    *(_DWORD *)a5 = 0;
  }
}
