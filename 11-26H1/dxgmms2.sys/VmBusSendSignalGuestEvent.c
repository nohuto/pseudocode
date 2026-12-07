/*
 * XREFs of VmBusSendSignalGuestEvent
 * Callers:
 *     ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     VidSchiCompleteSignalCommmand
 *     VidSchiReleaseSyncObjectReference
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VmBusSendSignalGuestEvent()
{
  return DxgCoreInterface[72]();
}
