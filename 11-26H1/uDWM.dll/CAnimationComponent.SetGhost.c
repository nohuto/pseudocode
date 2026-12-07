/*
 * XREFs of ?SetGhost@CAnimationComponent@@QEAAXXZ
 * Callers:
 *     ?_EnsureAnimationComponentsWindowZOrder@CTransitionVisualController@@IEAAJXZ
 *     ?GhostTargets@CStoryboard@@QEAAXW4DWMTRANSITION_TARGET@@@Z
 *     ?Morph@CAnimationComponent@@QEAAXXZ
 * Callees:
 *     ?_LogEvent@CAnimationComponent@@IEAAXW4AnimationComponentEvent@1@@Z
 */

void __fastcall CAnimationComponent::SetGhost(CAnimationComponent *this)
{
  __int64 v2; // rax

  if ( !*((_BYTE *)this + 65) )
  {
    CAnimationComponent::_LogEvent((__int64)this, 3);
    v2 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 65) = 1;
    *(_BYTE *)(v2 + 906) = 1;
  }
}
