/*
 * XREFs of FlpInterfaceAcquireReadLock
 * Callers:
 *     Fl8pPCFSetUDPFilter
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlpFindClientInterfaceByIfIndex
 *     FlpFindClientInterfaceByIsolationId
 *     FlpFindDefaultClientInterface
 *     FlpPCFClearFilter
 *     FlpReinitializePacketProviderInterface
 *     FlpSerializedNdisSetPacketFilterWorker
 *     FlpSetDirectTcpPattern
 *     FlpSetLocalPortWakePattern
 *     FlRdmaNsiEnumerateInterfaces
 *     FlRdmaNsiGetAllInterfaceParameters
 * Callees:
 *     <none>
 */

void __fastcall FlpInterfaceAcquireReadLock(__int64 a1, _LOCK_STATE_EX *a2)
{
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a2, 0);
}
