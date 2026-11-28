/*
 * XREFs of ?_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805836F0
 * Callers:
 *     ?_OnPointerCancel@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D8E0 (-_OnPointerCancel@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68 (-_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z.c)
 *     ?_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583F20 (-_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnPointerCancel(
        CBaseTouchGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)((char *)a2 + 40);
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (char *)this + 40,
              (char *)a2 + 40) >= 0 )
  {
    CBaseTouchGestureProvider::_SetContact(this, *v2, 1LL);
    CBaseTouchGestureProvider::_TrackPointer(this, *v2, 1LL);
  }
  (*(void (__fastcall **)(CBaseTouchGestureProvider *))(*(_QWORD *)this + 144LL))(this);
  return 0LL;
}
