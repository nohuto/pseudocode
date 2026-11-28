/*
 * XREFs of ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380
 * Callers:
 *     ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC (-_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     GetLocaleInfoW_0 @ 0x18013C532 (GetLocaleInfoW_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_GetDateLineFormatsByRange@@YAJW4GROUPING_DATE_RANGE@@PEAGH1H@Z @ 0x180545654 (-_GetDateLineFormatsByRange@@YAJW4GROUPING_DATE_RANGE@@PEAGH1H@Z.c)
 *     ?_GetFileTimeRange@@YAXU_FILETIME@@0KPEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545820 (-_GetFileTimeRange@@YAXU_FILETIME@@0KPEAHPEAW4GROUPING_DATE_RANGE@@@Z.c)
 *     ?_GetFirstSystemTime@@YAXW4GROUPING_DATE_RANGE@@PEBU_FILETIME@@KPEAUCALDATETIME@@@Z @ 0x180545938 (-_GetFirstSystemTime@@YAXW4GROUPING_DATE_RANGE@@PEBU_FILETIME@@KPEAUCALDATETIME@@@Z.c)
 *     _ConvertFromCalDateTimeHelper @ 0x180546608 (_ConvertFromCalDateTimeHelper.c)
 */

__int64 __fastcall GetGroupingDateRange(
        FILETIME a1,
        FILETIME a2,
        struct GROUPING_DATE_ENTRY **a3,
        int *a4,
        enum GROUPING_DATE_RANGE *a5)
{
  int LocaleInfoW_0; // eax
  unsigned int v8; // ebx
  size_t v9; // rax
  __int64 v10; // r8
  signed int DateLineFormatsByRange; // edi
  int v12; // r14d
  __int64 v13; // rbx
  char *v14; // rax
  __int64 v15; // rdx
  char *v16; // rax
  WCHAR LCData[4]; // [rsp+30h] [rbp-B1h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-A9h] BYREF
  _FILETIME LocalFileTime; // [rsp+40h] [rbp-A1h] BYREF
  _FILETIME v21; // [rsp+48h] [rbp-99h] BYREF
  FILETIME FileTime2; // [rsp+50h] [rbp-91h] BYREF
  SYSTEMTIME Date; // [rsp+58h] [rbp-89h] BYREF
  _BYTE v24[40]; // [rsp+68h] [rbp-79h] BYREF
  WCHAR Format[20]; // [rsp+90h] [rbp-51h] BYREF
  WCHAR v26[20]; // [rsp+B8h] [rbp-29h] BYREF

  FileTime1 = a1;
  FileTime2 = a2;
  *a3 = 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
    return (unsigned int)-2147467259;
  LocalFileTime = 0LL;
  v21 = 0LL;
  if ( FileTimeToLocalFileTime(&FileTime1, &LocalFileTime) <= 0 || FileTimeToLocalFileTime(&FileTime2, &v21) <= 0 )
    return (unsigned int)-2147467259;
  LocaleInfoW_0 = GetLocaleInfoW_0(0x400u, 0x20001009u, LCData, 2);
  v8 = *(_DWORD *)LCData;
  if ( !LocaleInfoW_0 )
    v8 = 1;
  _GetFileTimeRange(LocalFileTime, v21, v8, a4, a5);
  v9 = (__int64)*a4 << 7;
  if ( !is_mul_ok(*a4, 0x80uLL) )
    v9 = -1LL;
  *a3 = (struct GROUPING_DATE_ENTRY *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  DateLineFormatsByRange = _GetDateLineFormatsByRange(*(unsigned int *)a5, Format, v10, v26);
  if ( DateLineFormatsByRange < 0 )
  {
LABEL_28:
    operator delete(*a3);
    *a3 = 0LL;
    return (unsigned int)DateLineFormatsByRange;
  }
  memset_0(v24, 0, sizeof(v24));
  _GetFirstSystemTime(*(unsigned int *)a5, &FileTime1, v8, v24);
  v12 = 0;
  while ( v12 < *a4 )
  {
    v13 = (__int64)v12 << 7;
    ConvertFromCalDateTimeHelper(v24, 516LL, (char *)*a3 + v13, 257LL);
    *(_QWORD *)&Date.wYear = 0LL;
    *(_QWORD *)&Date.wHour = 0LL;
    ConvertCalDateTimeToSystemTime(v24, &Date);
    if ( Format[0] )
    {
      if ( !GetDateFormatW(0x400u, 0x40u, &Date, Format, (LPWSTR)((char *)*a3 + v13 + 8), 30) )
      {
        DateLineFormatsByRange = -2147467259;
LABEL_15:
        v14 = (char *)*a3;
        *(_QWORD *)&v14[v13 + 68] = 0LL;
        *(_QWORD *)&v14[v13 + 76] = 0LL;
        *(_QWORD *)&v14[v13 + 84] = 0LL;
        *(_DWORD *)&v14[v13 + 92] = 0;
        *(_WORD *)&v14[v13 + 96] = 0;
        goto LABEL_16;
      }
      DateLineFormatsByRange = 0;
    }
    else
    {
      v16 = (char *)*a3;
      *(_QWORD *)&v16[v13 + 8] = 0LL;
      *(_QWORD *)&v16[v13 + 16] = 0LL;
      *(_QWORD *)&v16[v13 + 24] = 0LL;
      *(_DWORD *)&v16[v13 + 32] = 0;
      *(_WORD *)&v16[v13 + 36] = 0;
    }
    if ( !v26[0] )
      goto LABEL_15;
    DateLineFormatsByRange = GetDateFormatW(0x400u, 0x40u, &Date, v26, (LPWSTR)((char *)*a3 + v13 + 68), 30) == 0
                           ? 0x80004005
                           : 0;
LABEL_16:
    switch ( *(_DWORD *)a5 )
    {
      case 0:
        v15 = 4LL;
        goto LABEL_25;
      case 1:
        v15 = 2LL;
        goto LABEL_25;
      case 2:
        v15 = 1LL;
LABEL_25:
        AdjustCalendarDate(v24, v15, 1LL);
        break;
    }
    ++v12;
    if ( DateLineFormatsByRange < 0 )
      break;
  }
  if ( DateLineFormatsByRange < 0 )
    goto LABEL_28;
  return (unsigned int)DateLineFormatsByRange;
}
