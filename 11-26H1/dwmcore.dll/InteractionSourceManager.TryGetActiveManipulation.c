/*
 * XREFs of ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 * Callers:
 *     ?CalculateInContactDelta@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@PEAM@Z
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetActiveManipulationDelta@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetActiveManipulationInteractionState@InteractionSourceManager@@QEBA?AW4InteractionState@@XZ
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetSourceCenterpointModifierForActiveManipulation@InteractionSourceManager@@QEBAPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?IsPositionRoundingSuggestedForActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?NotifyBatchProcessingComplete@CInteractionTracker@@UEAAXXZ
 *     ?OnInteractionTrackerTransitionToInContact@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 *     ?ShouldChainAllForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?ShouldChainForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@_N@Z
 *     ?TelemetrySetPosition@InteractionSourceManager@@QEAAX_K@Z
 *     ?UpdateActiveManipulationsIfNecessary@InteractionSourceManager@@QEAAXXZ
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 * Callees:
 *     <none>
 */

struct CManipulation *__fastcall InteractionSourceManager::TryGetActiveManipulation(InteractionSourceManager *this)
{
  struct CManipulation *result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 13) )
  {
    return *(struct CManipulation **)(*(_QWORD *)(*((_QWORD *)this + 10)
                                                + 8 * ((*((_QWORD *)this + 11) - 1LL) & (*((_QWORD *)this + 12) >> 1)))
                                    + 8 * (*((_QWORD *)this + 12) & 1LL));
  }
  return result;
}
