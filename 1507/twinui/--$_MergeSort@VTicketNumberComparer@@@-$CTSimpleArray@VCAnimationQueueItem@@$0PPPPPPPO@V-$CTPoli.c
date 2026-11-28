/*
 * XREFs of ??$_MergeSort@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F24C8
 * Callers:
 *     ??$SortEx@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAJAEBVTicketNumberComparer@@@Z @ 0x1802F2358 (--$SortEx@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??$_MergeSort@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F24C8 (--$_MergeSort@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 *     ??$_MergeSort@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F24C8 (--$_MergeSort@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??$_MergeThem@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F26B8 (--$_MergeThem@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 */

void *__fastcall CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<TicketNumberComparer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  const void *v11; // r9

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = a3 << 6;
      result = (void *)DefaultCompareValues<unsigned __int64>(
                         (_QWORD *)(v10 + *(_QWORD *)a1 + 56),
                         (_QWORD *)(v10 + *(_QWORD *)a1 + 120));
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v11, 0x40uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 64), 0x40uLL);
        return memmove((void *)(v10 + *(_QWORD *)a1 + 64LL), *(const void **)(a1 + 16), 0x40uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<TicketNumberComparer>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<TicketNumberComparer>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeThem<TicketNumberComparer>(
                       a1,
                       v9,
                       a3,
                       a4);
    }
  }
  return result;
}
