/*
 * XREFs of ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 * Callers:
 *     ?SetState@CInteractionTracker2@@EEAAXW4ScrollState@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetState@CInteractionTracker@@EEAAXW4ScrollState@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callees:
 *     ?GetActiveInteraction@InteractionSourceManager@@AEBAPEAVCInteraction@@XZ
 *     ?ReportInertiaStart@CInteraction@@QEAAJW4InputType@@MM@Z
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 */

void __fastcall InteractionSourceManager::OnInteractionTrackerTransitionToInertia(InteractionSourceManager *this)
{
  struct CManipulation *ActiveManipulation; // rax
  __int64 v3; // r9
  _OWORD *v4; // rax
  float v5; // xmm3_4

  if ( InteractionSourceManager::GetActiveInteraction(this) )
  {
    ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation(this);
    if ( ActiveManipulation )
    {
      v4 = (_OWORD *)((char *)ActiveManipulation + 400);
      LODWORD(v5) = HIDWORD(*(_QWORD *)v4);
      if ( COERCE_FLOAT(*v4) != 0.0 || v5 != 0.0 )
      {
        CInteraction::ReportInertiaStart(v3, HIDWORD(*((_QWORD *)v4 + 4)), COERCE_FLOAT(*v4), v5);
      }
    }
  }
}
