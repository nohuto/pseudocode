/*
 * XREFs of ?_CreateYesterdayRange@CDateRangeGenerator@GridGrouping@@IEAAJAEBU_FILETIME@@PEAUDateRange@2@@Z @ 0x1802C4EF0
 * Callers:
 *     ?GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV?$CCoSimpleArray@UDateRange@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDateRange@GridGrouping@@@@@@@Z @ 0x1802C42A8 (-GenerateDataRanges@CDateRangeGenerator@GridGrouping@@QEAAJAEBU_FILETIME@@PEAV-$CCoSimpleArray@U.c)
 * Callees:
 *     ?SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z @ 0x1802C4708 (-SubtractFromFileTime@GridGrouping@@YAJ_KU_FILETIME@@PEAU2@@Z.c)
 */

__int64 __fastcall GridGrouping::CDateRangeGenerator::_CreateYesterdayRange(
        GridGrouping::CDateRangeGenerator *this,
        const struct _FILETIME *a2,
        struct _FILETIME *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  _QWORD *v5; // r10
  __int128 v6; // [rsp+20h] [rbp-20h]
  struct _FILETIME v7; // [rsp+50h] [rbp+10h] BYREF

  v7 = (struct _FILETIME)this;
  result = GridGrouping::SubtractFromFileTime(
             (GridGrouping *)0xC92A69C000LL,
             (unsigned __int64)*a2,
             (struct _FILETIME)&v7,
             a3);
  if ( (int)result >= 0 )
  {
    *(struct _FILETIME *)&v6 = v7;
    *((_QWORD *)&v6 + 1) = *v5;
    *(_OWORD *)v4 = v6;
    *(_QWORD *)(v4 + 16) = 0x100000000LL;
  }
  return result;
}
