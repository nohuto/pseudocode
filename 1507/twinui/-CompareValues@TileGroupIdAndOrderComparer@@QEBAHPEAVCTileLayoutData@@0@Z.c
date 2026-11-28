/*
 * XREFs of ?CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z @ 0x1802F28A8
 * Callers:
 *     ??$_MergeSort@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F23EC (--$_MergeSort@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 *     ??$_MergeThem@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F25A8 (--$_MergeThem@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 *     ?Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z @ 0x180586948 (-Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z.c)
 * Callees:
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 */

__int64 __fastcall TileGroupIdAndOrderComparer::CompareValues(
        TileGroupIdAndOrderComparer *this,
        struct CTileLayoutData *a2,
        struct CTileLayoutData *a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9

  result = DefaultCompareValues<unsigned __int64>((_QWORD *)a2 + 1, (_QWORD *)a3 + 1);
  if ( !(_DWORD)result )
    return DefaultCompareValues<unsigned __int64>((_QWORD *)(v5 + 16), (_QWORD *)(v4 + 16));
  return result;
}
