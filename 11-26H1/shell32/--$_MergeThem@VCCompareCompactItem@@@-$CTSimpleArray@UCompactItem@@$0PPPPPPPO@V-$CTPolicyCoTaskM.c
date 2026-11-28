/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x1801A83F8
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x1804AA860 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x1801A84E8 (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

void *__fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rbp
  unsigned __int64 v7; // r15
  CCompareCompactItem *v8; // rcx
  __int64 v9; // rdi
  char v10; // r14
  unsigned __int64 v11; // rsi
  CCompareCompactItem *v12; // rbx
  const void *v13; // rdx
  void *v14; // r9
  const void *v15; // r10
  void *result; // rax

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v7 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, 544 * (a4 >> 1));
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v7;
  do
  {
    v12 = (CCompareCompactItem *)((char *)v8 + 1);
    if ( (int)CCompareCompactItem::Compare(
                v8,
                (const struct CompactItem *)(*(_QWORD *)(a1 + 16) + 544 * v9),
                (const struct CompactItem *)&v5[544 * v11]) > 0 )
    {
      ++v11;
      result = memmove_0(v14, v15, 0x220uLL);
      if ( v11 == a4 )
      {
        result = memcpy_0(
                   &v5[544 * (_QWORD)v12],
                   (const void *)(*(_QWORD *)(a1 + 16) + 544 * v9),
                   544 * (a4 - (_QWORD)v12));
        v10 = 1;
      }
      goto LABEL_5;
    }
    ++v9;
    result = memmove_0(v14, v13, 0x220uLL);
    if ( v9 == v7 )
      break;
LABEL_5:
    v8 = v12;
  }
  while ( !v10 );
  return result;
}
