/*
 * XREFs of ?GetActiveManipulationInteractionState@InteractionSourceManager@@QEBA?AW4InteractionState@@XZ
 * Callers:
 *     ?GetInteractionState@CInteractionTracker2@@UEBA?AW4InteractionState@@XZ
 *     ?GetInteractionState@CInteractionTracker@@UEBA?AW4InteractionState@@XZ
 * Callees:
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 */

__int64 __fastcall InteractionSourceManager::GetActiveManipulationInteractionState(InteractionSourceManager *a1)
{
  InteractionSourceManager *v1; // rcx
  unsigned int v2; // r10d

  if ( InteractionSourceManager::HasActiveManipulation(a1) )
  {
    return *((unsigned int *)InteractionSourceManager::TryGetActiveManipulation(v1) + 107);
  }
  return v2;
}
