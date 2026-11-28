/*
 * XREFs of ?_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4E0C
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z @ 0x1802C46E0 (-HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateTodayRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _SYSTEMTIME *a3)
{
  int v5; // ebx
  struct _FILETIME *v6; // r8
  __int64 v7; // xmm1_8
  FILETIME FileTime1; // [rsp+28h] [rbp-58h] BYREF
  struct _SYSTEMTIME v10; // [rsp+30h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  unsigned __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  struct _FILETIME v13[2]; // [rsp+60h] [rbp-20h] BYREF

  v5 = GridGrouping::HrFileTimeToSystemTime(a2, (_SYSTEMTIME *)v13, a3);
  if ( v5 >= 0 )
  {
    v12 = (unsigned __int64)v13[0];
    v11 = 0LL;
    v10 = (struct _SYSTEMTIME)0LL;
    v5 = GridGrouping::HrSystemTimeToFileTime((const SYSTEMTIME *)&v12, &FileTime1, v6);
    if ( v5 >= 0 )
    {
      *(FILETIME *)&v10.wYear = FileTime1;
      *(_QWORD *)&v10.wHour = -1LL;
      LOBYTE(v11) = CompareFileTime(&FileTime1, a2) == 0;
      v7 = v11;
      *a3 = v10;
      *(_QWORD *)&a3[1].wYear = v7;
    }
  }
  return (unsigned int)v5;
}
