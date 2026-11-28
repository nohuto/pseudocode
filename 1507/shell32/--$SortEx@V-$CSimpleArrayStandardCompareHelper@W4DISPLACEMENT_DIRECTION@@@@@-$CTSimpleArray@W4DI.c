/*
 * XREFs of ??$SortEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@Z @ 0x1805C9408
 * Callers:
 *     ??$MergeEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@AEBV?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@AEAV0@W4SAMERGE_FLAGS@@@Z @ 0x1805C9274 (--$MergeEx@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V-$CSimpleArrayStand.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C9534 (--$_MergeSort@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@.c)
 */

__int64 __fastcall CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::SortEx<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 4uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc((void *)v6, (v6 * (unsigned __int128)4u) >> 64, 0LL, 4 * v6, (void **)(a1 + 16));
      if ( v3 >= 0 )
      {
        CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeSort<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
          a1,
          a2,
          0LL,
          *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
