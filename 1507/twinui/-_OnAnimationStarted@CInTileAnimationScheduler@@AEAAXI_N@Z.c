/*
 * XREFs of ?_OnAnimationStarted@CInTileAnimationScheduler@@AEAAXI_N@Z @ 0x1802F2DF8
 * Callers:
 *     ?_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2AB0 (-_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV-$CSimpleH.c)
 *     ?_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@AEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2F10 (-_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV-$CCoSimpleArray@VCAnimationQueueItem@@$.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802F28D8 (-DeleteItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 */

void __fastcall CInTileAnimationScheduler::_OnAnimationStarted(CInTileAnimationScheduler *this, int a2, char a3)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !a3 )
  {
    v3 = a2;
    CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      (__int64)this + 16,
      (__int64)&v3);
  }
}
