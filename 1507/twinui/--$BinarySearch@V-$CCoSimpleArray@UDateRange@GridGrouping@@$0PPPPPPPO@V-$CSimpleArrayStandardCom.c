/*
 * XREFs of ??$BinarySearch@V?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@U_FILETIME@@P6AHAEBUDateRange@GridGrouping@@AEBU2@@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@AEBU_FILETIME@@P6AHAEBUDateRange@GridGrouping@@1@ZPEA_K@Z @ 0x1802C2AB8
 * Callers:
 *     ?_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C3A9C (-_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDate.c)
 * Callees:
 *     ?CompareDateRangeWithFileTime@GridGrouping@@YAHAEBUDateRange@1@AEBU_FILETIME@@@Z @ 0x1802C2BA0 (-CompareDateRangeWithFileTime@GridGrouping@@YAHAEBUDateRange@1@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::DateRange,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::DateRange>>,_FILETIME,int (*)(GridGrouping::DateRange const &,_FILETIME const &)>(
        _QWORD *a1,
        FILETIME *a2,
        const struct _FILETIME *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rsi

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = GridGrouping::CompareDateRangeWithFileTime((FILETIME *)(*a1 + 24 * v11), a2, a3);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    v13 = 24 * v11;
    do
    {
      if ( (unsigned int)GridGrouping::CompareDateRangeWithFileTime((FILETIME *)(v13 + *a1 - 24LL), a2, a3) )
        break;
      v13 -= 24LL;
      --v11;
    }
    while ( v11 );
  }
LABEL_19:
  *a4 = v11;
  return (unsigned int)v8;
}
