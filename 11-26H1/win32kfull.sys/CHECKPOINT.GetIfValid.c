/*
 * XREFs of ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 * Callers:
 *     ?ShouldCallShellForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 */

struct CHECKPOINT *__fastcall CHECKPOINT::GetIfValid(struct tagWND *a1)
{
  char valid; // al
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx

  valid = HasValidCheckpointPosition(a1);
  v5 = 0LL;
  if ( valid )
  {
    return CHECKPOINT::Get(a1, 0LL, v3, v4);
  }
  return (struct CHECKPOINT *)v5;
}
