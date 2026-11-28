/*
 * XREFs of FlpInterfaceAcquireReadLock @ 0x1401070D8
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpReinitializePacketProviderInterface @ 0x140107008 (FlpReinitializePacketProviderInterface.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x140108D80 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1401AAA3C (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpFindClientInterfaceByIfIndex @ 0x1401AB4A4 (FlpFindClientInterfaceByIfIndex.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x1401AB548 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x1401AB650 (FlpFindDefaultClientInterface.c)
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 *     FlGetAllInterfaceParameters @ 0x1401AF2A0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1401AF360 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlRdmaNsiEnumerateInterfaces @ 0x1401B3760 (FlRdmaNsiEnumerateInterfaces.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1401B3E50 (FlRdmaNsiGetAllInterfaceParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpInterfaceAcquireReadLock(__int64 a1, struct _LOCK_STATE_EX *a2)
{
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a2, 0);
}
