/*
 * XREFs of FlpInterfaceReleaseReadLock
 * Callers:
 *     Fl8DeleteGroup
 *     Fl8pPCFControlInterface
 *     Fl8pPCFSerializedControlUnderLock
 *     Fl8pPCFSetUDPFilter
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlpAddSubInterfaceComplete
 *     FlpAddWolPatternEntryToInterface
 *     FlpCleanupWolPatternEntries
 *     FlpDeleteInterface
 *     FlpFindClientInterfaceByIfIndex
 *     FlpFindClientInterfaceByIsolationId
 *     FlpFindDefaultClientInterface
 *     FlpFlushQueuedPmRemoveOids
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpOpenAdapterComplete
 *     FlpPCFClearFilter
 *     FlpQueueWolPatternEntryDelete
 *     FlpReinitializePacketProviderInterface
 *     FlpResetWolPatternEntries
 *     FlpSerializedNdisRequest
 *     FlpSerializedNdisRequestWorkerRoutine
 *     FlpSerializedNdisSetPacketFilterWorker
 *     FlpSetArpNDOffload
 *     FlpSetDirectTcpPattern
 *     FlpSetLocalPortWakePattern
 *     FlpTryToEnqueuePmRemoveOid
 *     FlRdmaBindAdapter
 *     FlRdmaNsiEnumerateInterfaces
 *     FlRdmaNsiGetAllInterfaceParameters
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

void __fastcall FlpInterfaceReleaseReadLock(__int64 a1, _LOCK_STATE_EX *a2)
{
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a2);
}
