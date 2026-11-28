/*
 * XREFs of ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 *     ?_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBC80 (-_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     ?_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2AB0 (-_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV-$CSimpleH.c)
 *     ?_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@AEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2F10 (-_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV-$CCoSimpleArray@VCAnimationQueueItem@@$.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IAnimatableTileElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_9a9fb867_cc34_5fbb_fe34_2a1fb13ea724,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
