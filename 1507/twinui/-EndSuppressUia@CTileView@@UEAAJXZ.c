/*
 * XREFs of ?EndSuppressUia@CTileView@@UEAAJXZ @ 0x18011B450
 * Callers:
 *     ?OnManipulationCompleted@COptimizationController@CTileController@@QEAAJXZ @ 0x18012319C (-OnManipulationCompleted@COptimizationController@CTileController@@QEAAJXZ.c)
 * Callees:
 *     ?EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1801320A0 (-EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::EndSuppressUia(struct DirectUI::Element **this)
{
  CTileViewUiaSuppressor::EndSuppression((CTileViewUiaSuppressor *)(this + 112), this[2 * *((int *)this + 234) + 30]);
  return 0LL;
}
