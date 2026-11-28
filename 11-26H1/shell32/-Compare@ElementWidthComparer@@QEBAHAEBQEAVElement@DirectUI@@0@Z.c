/*
 * XREFs of ?Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z @ 0x1804B3734
 * Callers:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804B3234 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804B32DC (--$_MergeThem@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ElementWidthComparer::Compare(
        ElementWidthComparer *this,
        DirectUI::Element **a2,
        DirectUI::Element **a3)
{
  const struct tagSIZE *DesiredSize; // rdi

  DesiredSize = DirectUI::Element::GetDesiredSize(*a3);
  return (unsigned int)(DirectUI::Element::GetDesiredSize(*a2)->cx - DesiredSize->cx);
}
