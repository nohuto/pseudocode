/*
 * XREFs of ?_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4834
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8 (-HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z @ 0x1802C4708 (-SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateEarlierThisWeekRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _SYSTEMTIME *a3,
        struct GridGrouping::DateRange *a4)
{
  int v7; // ecx
  struct _FILETIME *v8; // r9
  __int128 v10; // [rsp+20h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  _SYSTEMTIME v12; // [rsp+38h] [rbp-18h] BYREF

  v7 = GridGrouping::HrFileTimeToSystemTime(a2, &v12, a3);
  if ( v7 >= 0 )
  {
    v11 = 0x200000000LL;
    v10 = 0uLL;
    if ( v12.wDayOfWeek <= 1u )
    {
      LOBYTE(v11) = 1;
LABEL_6:
      *(_OWORD *)a4 = v10;
      *((_QWORD *)a4 + 2) = v11;
      return (unsigned int)v7;
    }
    v7 = GridGrouping::SubtractFromFileTime(
           (GridGrouping *)(864000000000LL * v12.wDayOfWeek),
           (unsigned __int64)*a2,
           (struct _FILETIME)&v12,
           v8);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v10 = *(_QWORD *)&v12.wYear;
      *((_QWORD *)&v10 + 1) = *(_QWORD *)&a3->wYear;
      LOBYTE(v11) = 0;
      goto LABEL_6;
    }
  }
  return (unsigned int)v7;
}
