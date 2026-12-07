/*
 * XREFs of ?_StopAnimationsOfOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 * Callees:
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___
 */

void __fastcall CTransitionVisualController::_StopAnimationsOfOwnedWindows(
        CTransitionVisualController *this,
        struct CWindowData *a2)
{
  CTransitionVisualController *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  LOBYTE(v2) = 0;
  CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___(
    (__int64)a2,
    (__int64)&v2,
    1);
}
