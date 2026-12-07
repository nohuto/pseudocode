/*
 * XREFs of ?FindAnimationStoryboard@CAnimationScheduler@@QEAAPEAVCStoryboard@@QEAUHWND__@@HK@Z
 * Callers:
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___
 * Callees:
 *     ?HasAnimationComponent@CStoryboard@@QEAA_NPEAUHWND__@@K@Z
 */

struct CStoryboard *__fastcall CAnimationScheduler::FindAnimationStoryboard(CAnimationScheduler *this, HWND a2)
{
  __int64 v2; // rbx
  unsigned int i; // edi
  CStoryboard *v6; // rcx

  v2 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 10); ++i )
  {
    v6 = *(CStoryboard **)(*((_QWORD *)this + 2) + 8LL * i);
    if ( *((_DWORD *)v6 + 6) != 4 && (!a2 || CStoryboard::HasAnimationComponent(v6, a2, 0)) )
    {
      return v6;
    }
  }
  return (struct CStoryboard *)v2;
}
