/*
 * XREFs of IppStopInspectionModule @ 0x1C013F1C0
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C013D0EC (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C018E92C (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
