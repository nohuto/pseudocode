/*
 * XREFs of ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C
 * Callers:
 *     ?SortByGroupID@@YAHPEBX0@Z @ 0x1802DE550 (-SortByGroupID@@YAHPEBX0@Z.c)
 *     ?SortByGridElementOrderAndID@@YAHPEBX0@Z @ 0x1802EB4B0 (-SortByGridElementOrderAndID@@YAHPEBX0@Z.c)
 *     ??$_MergeSort@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F24C8 (--$_MergeSort@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??$_MergeThem@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F26B8 (--$_MergeThem@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z @ 0x1802F28A8 (-CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z.c)
 *     ?_ElementComparer@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@0@Z @ 0x180597230 (-_ElementComparer@-$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@0@Z.c)
 *     ?_ElementComparerWithID@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@AEB_K@Z @ 0x180597260 (-_ElementComparerWithID@-$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@AEB.c)
 *     ?CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z @ 0x18059CB74 (-CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultCompareValues<unsigned __int64>(_QWORD *a1, _QWORD *a2)
{
  if ( *a2 == *a1 )
    return 0LL;
  else
    return *a2 < *a1 ? 1 : -1;
}
