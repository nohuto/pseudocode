/*
 * XREFs of ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805819A0
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180581C88 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180582340 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x180582424 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerUp(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  unsigned int *v2; // rdi
  __int64 v4; // rcx

  v2 = (unsigned int *)((char *)a2 + 40);
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (char *)this + 200,
              (char *)a2 + 40) >= 0 )
  {
    if ( !*((_BYTE *)this + 356) )
    {
      CCrossSlideGestureProvider::_SetContact(this, *v2, 1);
      CCrossSlideGestureProvider::_TrackPointer(this, *v2, 1);
    }
    CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v2);
    RemovePointerInteractionContext(*((_QWORD *)this + 5), *v2);
    v4 = *((_QWORD *)this + 13);
    if ( v4 )
      RemovePointerInteractionContext(v4, *v2);
  }
  return 0LL;
}
