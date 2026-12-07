/*
 * XREFs of ?IsCloned@CTopLevelWindow@@QEAA_NXZ
 * Callers:
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_MoveOwnedWindowTreeOffscreen_::_2_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_RecursivelyRenderOwnedWindows_::_5_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StageCloneWithOwnedWindows_::_2_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::GetClonableOwnedWindowCount_::_2_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::GetOwnedInclusiveClipRect_::_5_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::RestoreWindow_::_26_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::StopTrackingWindowAndRestoreVisual_::_2_::_lambda_1___
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsCloned(CTopLevelWindow *this)
{
  return (*((_BYTE *)this + 184) & 0x18) != 0;
}
