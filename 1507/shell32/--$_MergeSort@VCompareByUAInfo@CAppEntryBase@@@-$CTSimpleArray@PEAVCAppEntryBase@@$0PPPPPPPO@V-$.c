/*
 * XREFs of ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2594
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8 (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2594 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2594 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 *     ??$_MergeThem@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2674 (--$_MergeThem@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 *     ?Compare@CompareByUAInfo@CAppEntryBase@@QEBAHPEAV2@0@Z @ 0x1805A2C1C (-Compare@CompareByUAInfo@CAppEntryBase@@QEBAHPEAV2@0@Z.c)
 */

void *__fastcall CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeSort<CAppEntryBase::CompareByUAInfo>(
        void **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)CAppEntryBase::CompareByUAInfo::Compare(
                         (CAppEntryBase::CompareByUAInfo *)a1,
                         *((struct CAppEntryBase **)*a1 + a3),
                         *((struct CAppEntryBase **)*a1 + a3 + 1));
      if ( (int)result > 0 )
      {
        memmove(a1[2], (char *)*a1 + 8 * a3, 8uLL);
        memmove((char *)*a1 + 8 * a3, (char *)*a1 + 8 * a3 + 8, 8uLL);
        return memmove((char *)*a1 + 8 * a3 + 8, a1[2], 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeSort<CAppEntryBase::CompareByUAInfo>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeSort<CAppEntryBase::CompareByUAInfo>(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeThem<CAppEntryBase::CompareByUAInfo>(
                       a1,
                       v9,
                       a3,
                       a4);
    }
  }
  return result;
}
