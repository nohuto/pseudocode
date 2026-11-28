/*
 * XREFs of ?CompareDateRangeWithFileTime@GridGrouping@@YAHAEBUDateRange@1@AEBU_FILETIME@@@Z @ 0x1802C2BA0
 * Callers:
 *     ??$BinarySearch@V?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@U_FILETIME@@P6AHAEBUDateRange@GridGrouping@@AEBU2@@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@AEBU_FILETIME@@P6AHAEBUDateRange@GridGrouping@@1@ZPEA_K@Z @ 0x1802C2AB8 (--$BinarySearch@V-$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GridGrouping::CompareDateRangeWithFileTime(
        FILETIME *lpFileTime2,
        FILETIME *lpFileTime1,
        const struct _FILETIME *a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( CompareFileTime(lpFileTime1, lpFileTime2) < 0 || CompareFileTime(lpFileTime1, lpFileTime2 + 1) >= 0 )
  {
    if ( CompareFileTime(lpFileTime1, lpFileTime2) >= 0 )
    {
      if ( CompareFileTime(lpFileTime1, lpFileTime2 + 1) >= 0 )
        return 1;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v5;
}
