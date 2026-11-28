/*
 * XREFs of ?_OnPointerDown@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D920
 * Callers:
 *     ?_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F260 (-_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ @ 0x18057D418 (-_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnPointerDown(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  if ( *((_BYTE *)this + 280) && !*((_DWORD *)this + 10) )
  {
    CPressAndHoldGestureProvider::_EnsureInteractionContext((CPressAndHoldGestureProvider *)this);
    AddPointerInteractionContext(this[27], *((unsigned int *)a2 + 10));
    DirectUI::Element::SetTooltip(this[21], 0);
    *((_BYTE *)this + 211) = 1;
  }
  return CBaseTouchGestureProvider::_OnPointerDown((CBaseTouchGestureProvider *)this, a2);
}
