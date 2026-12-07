/*
 * XREFs of ?GhostTargets@CStoryboard@@QEAAXW4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?GhostTransitionTargets@CAnimationScheduler@@QEAAXHW4DWMTRANSITION_TARGET@@@Z
 * Callees:
 *     ?SetGhost@CAnimationComponent@@QEAAXXZ
 */

void __fastcall CStoryboard::GhostTargets(__int64 a1)
{
  __int64 i; // rbx
  CAnimationComponent *v3; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 120); i = (unsigned int)(i + 1) )
  {
    v3 = *(CAnimationComponent **)(*(_QWORD *)(a1 + 96) + 8 * i);
    if ( (*((_DWORD *)v3 + 6) & 0xFFF) == 0x28 )
    {
      CAnimationComponent::SetGhost(v3);
    }
  }
}
