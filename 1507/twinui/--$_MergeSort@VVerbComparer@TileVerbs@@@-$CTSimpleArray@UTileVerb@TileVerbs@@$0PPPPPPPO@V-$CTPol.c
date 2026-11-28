/*
 * XREFs of ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C
 * Callers:
 *     ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C (--$_MergeSort@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 *     ?GetVerbs@CTileContextMenuProvider@@UEAAJPEAUIShellItem@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9560 (-GetVerbs@CTileContextMenuProvider@@UEAAJPEAUIShellItem@@_NPEAV-$CCoSimpleArray@UTileVerb@TileVe.c)
 *     ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0 (-ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C (--$_MergeSort@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$_MergeThem@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8DFC (--$_MergeThem@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeSort<TileVerbs::VerbComparer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned int *v11; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = 32 * a3;
      v11 = (unsigned int *)(32 * a3 + *(_QWORD *)a1);
      result = v11[8];
      if ( (int)*v11 > (int)result )
      {
        memmove(*(void **)(a1 + 16), v11, 0x20uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 32), 0x20uLL);
        return (__int64)memmove((void *)(v10 + *(_QWORD *)a1 + 32LL), *(const void **)(a1 + 16), 0x20uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeSort<TileVerbs::VerbComparer>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeSort<TileVerbs::VerbComparer>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeThem<TileVerbs::VerbComparer>(
               a1,
               v9,
               a3,
               a4);
    }
  }
  return result;
}
