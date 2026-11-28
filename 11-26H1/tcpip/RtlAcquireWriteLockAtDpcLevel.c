/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0
 * Callers:
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 *     IppUpdateCompartment @ 0x1401346C4 (IppUpdateCompartment.c)
 *     CreateExclusion @ 0x1401395A8 (CreateExclusion.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpPartitionStopMppEvaluation @ 0x140167104 (TcpPartitionStopMppEvaluation.c)
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x140188FEC (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x14018910C (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetDhcpOperationalStatus @ 0x140189EC0 (IppSetDhcpOperationalStatus.c)
 *     IppResetNeighborsAtDpc @ 0x14018AE10 (IppResetNeighborsAtDpc.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14018E9C4 (IppGarbageCollectLoopbackAddressSet.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401A7310 (Ipv6pRouterPref64GetNextExpirationTick.c)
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
