/*
 * XREFs of ??$_MergeSort@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F23EC
 * Callers:
 *     ??$SortEx@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAJAEBVGroupIdAndOrderComparer@@@Z @ 0x1802F22C4 (--$SortEx@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$_MergeSort@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F23EC (--$_MergeSort@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 * Callees:
 *     ??$_MergeSort@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F23EC (--$_MergeSort@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeThem@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F25A8 (--$_MergeThem@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 *     ?CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z @ 0x1802F28A8 (-CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z.c)
 */

void *__fastcall CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<GroupIdAndOrderComparer>(
        void **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  const void *v11; // r10

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = a3 << 6;
      result = (void *)TileGroupIdAndOrderComparer::CompareValues(
                         (TileGroupIdAndOrderComparer *)a1,
                         (struct CTileLayoutData *)((char *)*a1 + v10),
                         (struct CTileLayoutData *)((char *)*a1 + v10 + 64));
      if ( (int)result > 0 )
      {
        memmove(a1[2], v11, 0x40uLL);
        memmove((char *)*a1 + v10, (char *)*a1 + v10 + 64, 0x40uLL);
        return memmove((char *)*a1 + v10 + 64, a1[2], 0x40uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<GroupIdAndOrderComparer>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeSort<GroupIdAndOrderComparer>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeThem<GroupIdAndOrderComparer>(
                       a1,
                       v9,
                       a3,
                       a4);
    }
  }
  return result;
}
