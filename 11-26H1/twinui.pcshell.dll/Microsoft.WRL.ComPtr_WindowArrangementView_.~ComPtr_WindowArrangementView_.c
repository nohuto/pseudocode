/*
 * XREFs of ??1?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _WindowArrangementView::CancelPlacement_::_1_::dtor$0
 *     _WindowArrangementView::CancelPlacement_::_1_::dtor$1
 *     _WindowArrangementView::Hide_::_1_::dtor$0
 *     _WindowArrangementView::ShowView_::_1_::dtor$2
 *     _WindowArrangementView::ShowView_::_1_::dtor$3
 *     _WindowArrangementView::TickPlaceModeIdleAnimation_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<WindowArrangementView>::~ComPtr<WindowArrangementView>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(a1);
}
