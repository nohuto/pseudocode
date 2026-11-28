/*
 * XREFs of IppStopInspectionModule @ 0x1401724A0
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x140171040 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1401C4950 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
