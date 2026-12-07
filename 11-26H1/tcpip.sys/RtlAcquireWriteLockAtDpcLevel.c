/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel
 * Callers:
 *     CreateExclusion
 *     EQoSGetAppName
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSUpdateQoSProfile
 *     Icmpv4HandleRouterAdvertisement
 *     IppAddRemoveInterfaceProcessorContext
 *     IppAddRemoveSubinterfacesProcessorContext
 *     IppCommitSetAllSubInterfaceParameters
 *     IppDeleteSubInterface
 *     IppFindNextHopAtDpc
 *     IppGarbageCollectLoopbackAddressSet
 *     IppResetNeighborsAtDpc
 *     IppRouteSetTimeout
 *     IppSetAllNeighborParametersHelper
 *     IppSetDhcpOperationalStatus
 *     IppUpdateCompartment
 *     Ipv4pRouterDiscoveryTimeout
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pRouterPref64GetNextExpirationTick
 *     Ipv6pRouterPref64Timeout
 *     RawBindEndpointInspectComplete
 *     TcpConnectionRundown
 *     TcpFlushDelay
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpPartitionStopMppEvaluation
 *     TcpProcessExpiredSynTcbTimers
 *     TcpRepartitionState
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
  {
    result = *(unsigned int *)(a1 + 8);
  }
  while ( (_DWORD)result );
  return result;
}
