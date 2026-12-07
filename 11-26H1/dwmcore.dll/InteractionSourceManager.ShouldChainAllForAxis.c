/*
 * XREFs of ?ShouldChainAllForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 * Callers:
 *     ?ShouldChainAllForAxis@CInteractionTracker2@@UEBA_NW4ScrollAxis@@@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@UEBA_NW4ScrollAxis@@@Z
 * Callees:
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall InteractionSourceManager::ShouldChainAllForAxis(InteractionSourceManager *a1, unsigned int a2)
{
  char v4; // bl
  InteractionSourceManager *v5; // rcx
  struct CManipulation *ActiveManipulation; // rax
  __int64 v7; // r10

  v4 = 0;
  if ( InteractionSourceManager::TryGetActiveChainingHelper(a1) && InteractionSourceManager::HasActiveManipulation(a1) )
  {
    ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation(v5);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct CManipulation *))(*(_QWORD *)v7 + 264LL))(
             v7,
             a2,
             ActiveManipulation);
  }
  return v4;
}
