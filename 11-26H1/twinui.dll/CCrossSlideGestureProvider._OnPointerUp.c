/*
 * XREFs of ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callees:
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerUp(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  unsigned int *v2; // rdi
  __int64 v4; // rcx

  v2 = (unsigned int *)((char *)a2 + 40);
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 200,
              (unsigned __int8 *)a2 + 40) >= 0 )
  {
    if ( !*((_BYTE *)this + 356) )
    {
      CCrossSlideGestureProvider::_SetContact((__int64 **)this, *v2, 1);
      CCrossSlideGestureProvider::_TrackPointer(this, *v2, 1);
    }
    CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v2);
    RemovePointerInteractionContext(*((_QWORD *)this + 5), *v2);
    v4 = *((_QWORD *)this + 13);
    if ( v4 )
    {
      RemovePointerInteractionContext(v4, *v2);
    }
  }
  return 0LL;
}
