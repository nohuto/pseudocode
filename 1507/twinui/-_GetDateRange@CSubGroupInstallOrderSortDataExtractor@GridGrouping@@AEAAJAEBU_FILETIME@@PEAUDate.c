/*
 * XREFs of ?_GetDateRange@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C3A9C
 * Callers:
 *     ?_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C35F0 (-_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IP.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@U_FILETIME@@P6AHAEBUDateRange@GridGrouping@@AEBU2@@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@AEBU_FILETIME@@P6AHAEBUDateRange@GridGrouping@@1@ZPEA_K@Z @ 0x1802C2AB8 (--$BinarySearch@V-$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C3B10 (-_GetDateRanges@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@AEAAJPEAPEAV-$CCoSimpleArra.c)
 */

__int64 __fastcall GridGrouping::CSubGroupInstallOrderSortDataExtractor::_GetDateRange(
        GridGrouping::CSubGroupInstallOrderSortDataExtractor *this,
        struct _FILETIME *a2,
        struct GridGrouping::DateRange *a3)
{
  __int64 result; // rax
  const struct _FILETIME *v6; // r8
  FILETIME *v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // xmm1_8
  unsigned __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  result = GridGrouping::CSubGroupInstallOrderSortDataExtractor::_GetDateRanges(this, &v11);
  if ( (int)result >= 0 )
  {
    v7 = a2;
    v8 = v11;
    result = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::DateRange,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::DateRange>>,_FILETIME,int (*)(GridGrouping::DateRange const &,_FILETIME const &)>(
               v11,
               v7,
               v6,
               v10);
    if ( (int)result >= 0 )
    {
      result = 2147650721LL;
      if ( v10[0] < v8[1] )
      {
        v9 = *(_QWORD *)(*v8 + 24 * v10[0] + 16);
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)(*v8 + 24 * v10[0]);
        *((_QWORD *)a3 + 2) = v9;
      }
    }
  }
  return result;
}
