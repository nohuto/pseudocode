/*
 * XREFs of ?_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C48F8
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z @ 0x1802C46E0 (-HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateEarlierThisYearRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _SYSTEMTIME *a3,
        struct GridGrouping::DateRange *a4)
{
  int v6; // ecx
  struct _SYSTEMTIME *v7; // r8
  struct _FILETIME *v8; // r8
  __int128 v10; // [rsp+20h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-50h]
  _FILETIME v12[3]; // [rsp+38h] [rbp-48h] BYREF
  _SYSTEMTIME v13; // [rsp+50h] [rbp-30h] BYREF
  SYSTEMTIME v14; // [rsp+60h] [rbp-20h] BYREF

  v12[1] = 0LL;
  v12[2] = 0LL;
  *(_QWORD *)&v13.wYear = 0LL;
  *(_QWORD *)&v13.wHour = 0LL;
  v6 = GridGrouping::HrFileTimeToSystemTime(a2, (_SYSTEMTIME *)&v12[1], a3);
  if ( v6 >= 0 )
  {
    v6 = GridGrouping::HrFileTimeToSystemTime((const FILETIME *)a3, &v13, v7);
    if ( v6 >= 0 )
    {
      v11 = 0x600000000LL;
      v10 = 0uLL;
      if ( LOWORD(v12[1].dwLowDateTime) != v13.wYear || v13.wMonth == 1 )
      {
        LOBYTE(v11) = 1;
LABEL_8:
        *(_OWORD *)a4 = v10;
        *((_QWORD *)a4 + 2) = v11;
        return (unsigned int)v6;
      }
      v14 = *(SYSTEMTIME *)&v12[1].dwLowDateTime;
      v14.wDay = 1;
      v14.wMonth = 1;
      v6 = GridGrouping::HrSystemTimeToFileTime(&v14, v12, v8);
      if ( v6 >= 0 )
      {
        *(_FILETIME *)&v10 = v12[0];
        *((_QWORD *)&v10 + 1) = *(_QWORD *)&a3->wYear;
        LOBYTE(v11) = 0;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v6;
}
