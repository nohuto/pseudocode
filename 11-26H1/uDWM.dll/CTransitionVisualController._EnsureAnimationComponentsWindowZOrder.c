/*
 * XREFs of ?_EnsureAnimationComponentsWindowZOrder@CTransitionVisualController@@IEAAJXZ
 * Callers:
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?GetWindowZOrder@CAnimationComponent@@QEAAHXZ
 *     ?SetGhost@CAnimationComponent@@QEAAXXZ
 */

__int64 __fastcall CTransitionVisualController::_EnsureAnimationComponentsWindowZOrder(
        CTransitionVisualController *this)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 34); i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)CAnimationComponent::GetWindowZOrder(*(CAnimationComponent **)(*((_QWORD *)this + 14) + 8 * i)) == 0x80000000 )
    {
      CAnimationComponent::SetGhost(*(CAnimationComponent **)(*((_QWORD *)this + 14) + 8 * i));
    }
  }
  return 0LL;
}
