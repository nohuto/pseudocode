/*
 * XREFs of FlpInterfaceAcquireWriteLock @ 0x140105BB0
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x140103A9C (FlpQueueWolPatternEntryDelete.c)
 *     FlRdmaPnpEvent @ 0x140103E20 (FlRdmaPnpEvent.c)
 *     FlpAddSubInterfaceComplete @ 0x140103F88 (FlpAddSubInterfaceComplete.c)
 *     FlpCleanupWolPatternEntries @ 0x140104058 (FlpCleanupWolPatternEntries.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140104490 (FlpAddWolPatternEntryToInterface.c)
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x140104910 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSerializedNdisRequest @ 0x140104B04 (FlpSerializedNdisRequest.c)
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     Fl8DeleteGroup @ 0x1401052B0 (Fl8DeleteGroup.c)
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlRdmaBindAdapter @ 0x140134AE0 (FlRdmaBindAdapter.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpResetWolPatternEntries @ 0x140154FB4 (FlpResetWolPatternEntries.c)
 *     TlRdmaProviderOpenNDKAdapter @ 0x1401581D0 (TlRdmaProviderOpenNDKAdapter.c)
 *     Fl8pPCFControlInterface @ 0x1401AA680 (Fl8pPCFControlInterface.c)
 *     Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC (Fl8pPCFSerializedControlUnderLock.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpSerializedNdisRequestWorkerRoutine @ 0x1401AFA50 (FlpSerializedNdisRequestWorkerRoutine.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1401B4430 (FlRdmapNSINotificationWorkerRoutine.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1401B49B0 (TlRdmaProviderCloseNDKAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpInterfaceAcquireWriteLock(__int64 a1, struct _LOCK_STATE_EX *a2)
{
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a2, 0);
}
