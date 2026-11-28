/*
 * XREFs of ?_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C49F0
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z @ 0x1802C46E0 (-HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateLastMonthRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _SYSTEMTIME *a3,
        const struct GridGrouping::DateRange *a4,
        struct GridGrouping::DateRange *a5)
{
  int v7; // ecx
  struct _FILETIME *v8; // r8
  __int16 v9; // ax
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-50h]
  _FILETIME v13[3]; // [rsp+38h] [rbp-38h] BYREF
  struct _FILETIME v14[2]; // [rsp+50h] [rbp-20h] BYREF

  v13[0] = 0LL;
  v7 = GridGrouping::HrFileTimeToSystemTime(a2, (_SYSTEMTIME *)v14, a3);
  if ( v7 >= 0 )
  {
    *(_OWORD *)&v13[1].dwLowDateTime = *(_OWORD *)&v14[0].dwLowDateTime;
    if ( HIWORD(v14[0].dwLowDateTime) == 1 )
    {
      v9 = 12;
      LOWORD(v13[1].dwLowDateTime) = LOWORD(v14[0].dwLowDateTime) - 1;
    }
    else
    {
      v9 = HIWORD(v14[0].dwLowDateTime) - 1;
    }
    HIWORD(v13[1].dwHighDateTime) = 1;
    HIWORD(v13[1].dwLowDateTime) = v9;
    v7 = GridGrouping::HrSystemTimeToFileTime((const SYSTEMTIME *)&v13[1], v13, v8);
    if ( v7 >= 0 )
    {
      *(_FILETIME *)&v12 = v13[0];
      if ( *((_BYTE *)a4 + 16) )
        v10 = *(_QWORD *)&a3->wYear;
      else
        v10 = *(_QWORD *)a4;
      *((_QWORD *)&v12 + 1) = v10;
      *(_OWORD *)a5 = v12;
      *((_QWORD *)a5 + 2) = 0x500000000LL;
    }
  }
  return (unsigned int)v7;
}
