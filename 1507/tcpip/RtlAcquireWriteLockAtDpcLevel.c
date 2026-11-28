/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00800E8 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteSubInterface @ 0x1C008020C (IppDeleteSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0087570 (IpFlcUpdateSubInterface.c)
 *     IppNeighborSolicitationWorker @ 0x1C0087F70 (IppNeighborSolicitationWorker.c)
 *     IppCreateSubInterface @ 0x1C0088FCC (IppCreateSubInterface.c)
 *     IppMorphNeighborAtDpc @ 0x1C008AC98 (IppMorphNeighborAtDpc.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008AE10 (IppFindOrCreateNeighborAtDpc.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008AFEC (Ipv6pRouterDiscoveryTimeout.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008B2E4 (IppResetNeighborsUnderNSLock.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     RawBindEndpointInspectComplete @ 0x1C0094680 (RawBindEndpointInspectComplete.c)
 *     CreateExclusion @ 0x1C00A0364 (CreateExclusion.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSGetAppName @ 0x1C00AF8DC (EQoSGetAppName.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00B38B0 (IppSetDhcpOperationalStatus.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014E154 (QimMatchPolicyForTCPConnection.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C0155610 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0155718 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0155878 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01565A0 (IppSetInterfaceMtuAtDpc.c)
 *     IppFlushNeighborSet @ 0x1C015E694 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C015EE18 (IppProbeNeighborReachability.c)
 *     IppResetNeighborsAtDpc @ 0x1C015EFA8 (IppResetNeighborsAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0160428 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0160648 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUpdateCompartment @ 0x1C0163C7C (IppUpdateCompartment.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C0177B9C (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C017E604 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
