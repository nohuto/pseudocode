/*
 * XREFs of ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x1801A84E8
 * Callers:
 *     ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x1801A83F8 (--$_MergeThem@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x1804AA860 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompareCompactItem::Compare(
        CCompareCompactItem *this,
        const struct CompactItem *a2,
        const struct CompactItem *a3)
{
  unsigned __int64 v5; // [rsp+8h] [rbp+8h]
  unsigned __int64 v6; // [rsp+10h] [rbp+10h]

  v5 = *((_QWORD *)a2 + 2);
  v6 = *((_QWORD *)a3 + 2);
  if ( v5 <= v6 )
    return v5 < v6;
  else
    return (unsigned int)-1;
}
