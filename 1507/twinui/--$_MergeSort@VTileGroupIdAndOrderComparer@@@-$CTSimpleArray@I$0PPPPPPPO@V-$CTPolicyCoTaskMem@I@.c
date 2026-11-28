/*
 * XREFs of ??$_MergeSort@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x1805859F0
 * Callers:
 *     ??$SortEx@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJAEBVTileGroupIdAndOrderComparer@@@Z @ 0x18058595C (--$SortEx@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$.c)
 *     ??$_MergeSort@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x1805859F0 (--$_MergeSort@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 * Callees:
 *     ??$_MergeSort@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x1805859F0 (--$_MergeSort@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 *     ??$_MergeThem@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x180585AD8 (--$_MergeThem@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 *     ?Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z @ 0x180586948 (-Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z.c)
 */

void *__fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_MergeSort<TileGroupIdAndOrderComparer>(
        __int64 a1,
        TileGroupIdAndOrderComparer *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)TileGroupIdAndOrderComparer::Compare(
                         a2,
                         (const unsigned int *)(*(_QWORD *)a1 + 4 * a3),
                         (const unsigned int *)(*(_QWORD *)a1 + 4 * a3 + 4));
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 4 * a3), 4uLL);
        memmove((void *)(*(_QWORD *)a1 + 4 * a3), (const void *)(*(_QWORD *)a1 + 4 * a3 + 4), 4uLL);
        return memmove((void *)(*(_QWORD *)a1 + 4 * (a3 + 1)), *(const void **)(a1 + 16), 4uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_MergeSort<TileGroupIdAndOrderComparer>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_MergeSort<TileGroupIdAndOrderComparer>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_MergeThem<TileGroupIdAndOrderComparer>(
                       a1,
                       a2,
                       a3,
                       a4);
    }
  }
  return result;
}
