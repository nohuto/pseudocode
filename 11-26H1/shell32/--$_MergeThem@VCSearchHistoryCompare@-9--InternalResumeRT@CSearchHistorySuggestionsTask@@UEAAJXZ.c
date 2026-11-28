/*
 * XREFs of ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18052F584
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18052F4C0 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAHAEBUSearchHistoryResultItem@3@0@Z @ 0x18052F8EC (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAH.c)
 */

void *__fastcall ____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v6; // r14
  char *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rdi
  char v10; // bp
  unsigned __int64 v11; // rsi
  __int64 v12; // rbx
  const void *v13; // rdx
  void *v14; // r9
  const void *v15; // r10
  void *result; // rax

  v6 = a4 >> 1;
  v7 = (char *)(*(_QWORD *)a1 + 24 * a3);
  memcpy_0(*(void **)(a1 + 16), v7, 24 * (a4 >> 1));
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v6;
  do
  {
    v12 = v8 + 1;
    if ( (int)`CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
                v8,
                *(_QWORD *)(a1 + 16) + 24 * v9,
                &v7[24 * v11]) <= 0 )
    {
      ++v9;
      result = memmove_0(v14, v13, 0x18uLL);
      if ( v9 == v6 )
        return result;
    }
    else
    {
      ++v11;
      result = memmove_0(v14, v15, 0x18uLL);
      if ( v11 == a4 )
      {
        result = memcpy_0(&v7[24 * v12], (const void *)(*(_QWORD *)(a1 + 16) + 24 * v9), 24 * (a4 - v12));
        v10 = 1;
      }
    }
    v8 = v12;
  }
  while ( !v10 );
  return result;
}
