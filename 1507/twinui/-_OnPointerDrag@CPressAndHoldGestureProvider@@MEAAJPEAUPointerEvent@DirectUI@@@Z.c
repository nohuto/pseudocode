/*
 * XREFs of ?_OnPointerDrag@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D990
 * Callers:
 *     ?_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F380 (-_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z @ 0x18057DC6C (-_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnPointerDrag(
        CPressAndHoldGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  *((_BYTE *)a2 + 8) = CPressAndHoldGestureProvider::_ProcessRegionInteraction(this, *((_DWORD *)a2 + 10));
  return 0LL;
}
