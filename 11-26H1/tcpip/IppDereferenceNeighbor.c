/*
 * XREFs of IppDereferenceNeighbor @ 0x140038CC0
 * Callers:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x14001AC5C (IppSetNextHopInPathUnderLock.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppRemoveNeighborFromNSQueue @ 0x14004DA30 (IppRemoveNeighborFromNSQueue.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppCleanupPathForReuse @ 0x14006CF4C (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     Ipv4pHandleRedirect @ 0x14008264C (Ipv4pHandleRedirect.c)
 *     IppCleanupRouteListInLookupContext @ 0x1400828F0 (IppCleanupRouteListInLookupContext.c)
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppNeighborSolicitationWorker @ 0x140086570 (IppNeighborSolicitationWorker.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140094FFC (IppDereferenceAndPruneNeighbor.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1400B32E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D9194 (IppCreateCopyPacketForForwarding.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400FC260 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x140113808 (IppRateLimitIcmp.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1401159F0 (IpIpsProviderDereferenceNextHop.c)
 *     IppSetInterfaceMtuAtDpc @ 0x140116CE4 (IppSetInterfaceMtuAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 *     IppCleanupForwardPathPrimitive @ 0x140120B58 (IppCleanupForwardPathPrimitive.c)
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppProtocolNeighborRundown @ 0x14018ABD4 (IppProtocolNeighborRundown.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x140195808 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x140195C74 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 */

void __fastcall IppDereferenceNeighbor(volatile signed __int64 *P)
{
  signed __int64 v1; // r8
  void *v2; // rbx

  v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
  if ( v1 < 0 )
    __fastfail(0xEu);
  if ( !(v1 >> 1) && (v1 & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
  }
  if ( !v1 )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    ExFreePoolWithTag((PVOID)P, 0);
    if ( v2 )
      IppDereferenceSubInterface(v2);
  }
}
