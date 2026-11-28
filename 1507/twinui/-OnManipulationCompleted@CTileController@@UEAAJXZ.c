/*
 * XREFs of ?OnManipulationCompleted@CTileController@@UEAAJXZ @ 0x180115A70
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileController::OnManipulationCompleted(CTileController *this)
{
  *((_BYTE *)this + 453) = 0;
  return CTileController::COptimizationController::OnManipulationCompleted((CTileController *)((char *)this + 616));
}
