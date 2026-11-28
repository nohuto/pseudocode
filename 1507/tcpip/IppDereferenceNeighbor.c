/*
 * XREFs of IppDereferenceNeighbor @ 0x1C00541CC
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IpNlpQueryPathInfomation @ 0x1C0051940 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C007F39C (IppDetectGatewayReachability.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00839C8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppNeighborSolicitationWorker @ 0x1C0087F70 (IppNeighborSolicitationWorker.c)
 *     IppMorphNeighborAtDpc @ 0x1C008AC98 (IppMorphNeighborAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00AC954 (IppFillPathRodUnderLock.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00B3868 (IppRemoveNeighborFromNSQueue.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0155878 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0155CA8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0155FC0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01565A0 (IppSetInterfaceMtuAtDpc.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0159284 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015A6E8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppDereferenceForwardPath @ 0x1C015C048 (IppDereferenceForwardPath.c)
 *     IppReuseRouteInspectionContext @ 0x1C015D268 (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015D5D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015D7AC (IppValidateForwardPathUnderLock.c)
 *     IpEnumerateAllNeighbors @ 0x1C015DFD0 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C0161E60 (IppRateLimitIcmp.c)
 *     IpNlpInitiatePathOffload @ 0x1C01625A0 (IpNlpInitiatePathOffload.c)
 *     IppCleanupPathOffloadState @ 0x1C0162CFC (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01632E0 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016359C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0163858 (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C0166100 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0166D3C (IppCompleteIpsReceiveContext.c)
 *     IppInjectIpsPackets @ 0x1C0167380 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0167944 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C0168804 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0168CF4 (IppCreateClonePacketForForwarding.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016D450 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppUpdateNeighborOffloadStateWorker @ 0x1C016E230 (IppUpdateNeighborOffloadStateWorker.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0177124 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C0177A24 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) + 56LL));
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1, a1);
  return result;
}
