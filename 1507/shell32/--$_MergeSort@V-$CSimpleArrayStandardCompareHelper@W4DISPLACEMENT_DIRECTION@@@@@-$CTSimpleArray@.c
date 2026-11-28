/*
 * XREFs of ??$_MergeSort@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C9534
 * Callers:
 *     ??$SortEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@Z @ 0x1805C9408 (--$SortEx@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@W4DI.c)
 *     ??$_MergeSort@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C9534 (--$_MergeSort@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@.c)
 * Callees:
 *     ??$_MergeSort@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C9534 (--$_MergeSort@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@.c)
 *     ??$_MergeThem@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C9604 (--$_MergeThem@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@.c)
 */

__int64 __fastcall CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeSort<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int *v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = (unsigned int *)(*(_QWORD *)a1 + 4 * a3);
      result = v10[1];
      if ( (int)*v10 > (int)result )
      {
        memmove(*(void **)(a1 + 16), v10, 4uLL);
        memmove((void *)(*(_QWORD *)a1 + 4 * a3), (const void *)(*(_QWORD *)a1 + 4 * a3 + 4), 4uLL);
        return (__int64)memmove((void *)(*(_QWORD *)a1 + 4 * (a3 + 1)), *(const void **)(a1 + 16), 4uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeSort<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeSort<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeThem<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
               a1,
               v9,
               a3,
               a4);
    }
  }
  return result;
}
