/*
 * XREFs of TtmpReleaseQueueLock
 * Callers:
 *     TtmiRetrieveEventFromQueue
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall TtmpReleaseQueueLock(__int64 a1)
{
  ExReleaseResourceLite((PERESOURCE)(a1 + 24));
  KeLeaveCriticalRegion();
}
