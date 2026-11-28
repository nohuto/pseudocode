/*
 * XREFs of ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1805823A0
 * Callers:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180581108 (-_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180581880 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180581A24 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180581D9C (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180582470 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ??$s_EnumAdaptor@V_lambda_52ad608db0b1a0e27593234c886a2db5_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_52ad608db0b1a0e27593234c886a2db5_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1805806E4 (--$s_EnumAdaptor@V_lambda_52ad608db0b1a0e27593234c886a2db5_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

void __fastcall CCrossSlideGestureProvider::_StopTrackingPointers(CCrossSlideGestureProvider *this)
{
  char *v1; // rdi
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  CCrossSlideGestureProvider *v7; // [rsp+40h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v8; // [rsp+48h] [rbp+10h] BYREF
  CCrossSlideGestureProvider ***v9; // [rsp+50h] [rbp+18h] BYREF

  v7 = this;
  v8 = &v7;
  v1 = (char *)this + 200;
  v2 = *((_QWORD *)this + 27) == 0LL;
  v9 = &v8;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)v1 + 1) )
        break;
      v6 = (_DWORD *)(*((_QWORD *)v1 + 2) + 16LL * v5);
      if ( *v6 == 1 )
        v4 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_52ad608db0b1a0e27593234c886a2db5_>(
               &v9,
               v6 + 1);
      ++v5;
    }
    while ( v4 );
  }
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
}
