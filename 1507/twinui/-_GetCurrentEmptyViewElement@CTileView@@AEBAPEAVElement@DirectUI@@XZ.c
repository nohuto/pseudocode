/*
 * XREFs of ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58
 * Callers:
 *     ?HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z @ 0x1802CF060 (-HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z.c)
 *     ?SetEmptyText@CTileView@@UEAAJPEBG@Z @ 0x1802D1C40 (-SetEmptyText@CTileView@@UEAAJPEBG@Z.c)
 *     ?ShowEmptyTextIndicator@CTileView@@UEAAJXZ @ 0x1802D2170 (-ShowEmptyTextIndicator@CTileView@@UEAAJXZ.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CTileView::_GetCurrentEmptyViewElement(CSubView **this)
{
  return CSubView::GetEmptyViewElement(this[2 * *((int *)this + 254) + 40]);
}
