/*
 * XREFs of ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C
 * Callers:
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?SetScrollLineSize@CTileView@@UEAAJH@Z @ 0x18011A950 (-SetScrollLineSize@CTileView@@UEAAJH@Z.c)
 *     ?DismissScrollbar@CTileView@@UEAAXXZ @ 0x18011B180 (-DismissScrollbar@CTileView@@UEAAXXZ.c)
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::ScrollBar *__fastcall CTileView::_GetCurrentScrollBar(CSubView **this)
{
  return CSubView::GetScrollBar(this[2 * *((int *)this + 254) + 40]);
}
