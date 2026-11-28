/*
 * XREFs of ?HrFileTimeToSystemTime@GridGrouping@@YAJAEBU_FILETIME@@PEAU_SYSTEMTIME@@@Z @ 0x1802C46B8
 * Callers:
 *     ?_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4740 (-_CreateEarlierThisMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRan.c)
 *     ?_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C4834 (-_CreateEarlierThisWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRange@2@@Z @ 0x1802C48F8 (-_CreateEarlierThisYearRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0PEAUDateRang.c)
 *     ?_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C49F0 (-_CreateLastMonthRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PE.c)
 *     ?_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAU42@@Z @ 0x1802C4AF4 (-_CreateLastWeekRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEA.c)
 *     ?_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@2@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C4BF0 (-_CreatePreviousYearRanges@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@0AEBUDateRange@.c)
 *     ?_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4E0C (-_CreateTodayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GridGrouping::HrFileTimeToSystemTime(const FILETIME *this, _SYSTEMTIME *a2, struct _SYSTEMTIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !FileTimeToSystemTime(this, a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
