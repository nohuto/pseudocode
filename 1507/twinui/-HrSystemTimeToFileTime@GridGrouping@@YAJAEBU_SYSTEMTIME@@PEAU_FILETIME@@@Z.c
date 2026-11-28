/*
 * XREFs of ?HrSystemTimeToFileTime@GridGrouping@@YAJAEBU_SYSTEMTIME@@PEAU_FILETIME@@@Z @ 0x1802C46E0
 * Callers:
 *     ?_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4740 (-_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRan.c)
 *     ?_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C48F8 (-_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C49F0 (-_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PE.c)
 *     ?_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C4BF0 (-_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@.c)
 *     ?_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4E0C (-_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GridGrouping::HrSystemTimeToFileTime(const SYSTEMTIME *this, _FILETIME *a2, struct _FILETIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !SystemTimeToFileTime(this, a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
