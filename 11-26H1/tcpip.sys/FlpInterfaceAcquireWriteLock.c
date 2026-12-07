/*
 * XREFs of FlpInterfaceAcquireWriteLock
 * Callers:
 *     Fl8DeleteGroup
 *     Fl8pPCFControlInterface
 *     Fl8pPCFSerializedControlUnderLock
 *     FlpAddSubInterfaceComplete
 *     FlpAddWolPatternEntryToInterface
 *     FlpCleanupWolPatternEntries
 *     FlpDeleteInterface
 *     FlpFlushQueuedPmRemoveOids
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpOpenAdapterComplete
 *     FlpQueueWolPatternEntryDelete
 *     FlpResetWolPatternEntries
 *     FlpSerializedNdisRequest
 *     FlpSerializedNdisRequestWorkerRoutine
 *     FlpSetArpNDOffload
 *     FlpTryToEnqueuePmRemoveOid
 *     FlRdmaBindAdapter
 *     FlRdmaPnpEvent
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlStatus
 *     TlRdmaProviderCloseNDKAdapter
 *     TlRdmaProviderOpenNDKAdapter
 * Callees:
 *     <none>
 */

void __fastcall FlpInterfaceAcquireWriteLock(__int64 a1, _LOCK_STATE_EX *a2)
{
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a2, 0);
}
