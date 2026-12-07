/*
 * XREFs of ??$emplace_back@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAAAEAUBinding@CInteractionTrackerBindingManager@@AEAPEAVCInteractionTracker2@@0AEAW4InteractionTrackerBindingModeFlags@@@Z
 * Callers:
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE@@@Z
 *     ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@AEAAPEAUBinding@CInteractionTrackerBindingManager@@QEAU23@AEAPEAVCInteractionTracker2@@1AEAW4InteractionTrackerBindingModeFlags@@@Z
 *     ??0Binding@CInteractionTrackerBindingManager@@QEAA@PEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 */

__int64 __fastcall std::vector<CInteractionTrackerBindingManager::Binding>::emplace_back<CInteractionTracker2 * &,CInteractionTracker2 * &,enum InteractionTrackerBindingModeFlags &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h]

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    return std::vector<CInteractionTrackerBindingManager::Binding>::_Emplace_reallocate<CInteractionTracker2 * &,CInteractionTracker2 * &,enum InteractionTrackerBindingModeFlags &>(
             a1,
             v4,
             a2,
             a3,
             a4);
  }
  CInteractionTrackerBindingManager::Binding::Binding(a1[1], *a2, *a3, *a4, v8);
  v6 = a1[1];
  a1[1] = v6 + 24;
  return v6;
}
