/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0071748
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     InetInitializeSs @ 0x1C0022B40 (InetInitializeSs.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0053534 (IppGetNextHopFromPathUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0055884 (IppGetNeighborSolicitationSource.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C005B004 (IppFindAddressInAddressSetUnderLock.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C007C758 (TcpCountConnections.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppScheduleWolWorkItem @ 0x1C0080F24 (IppScheduleWolWorkItem.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0081780 (IppInspectReferenceLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00817FC (IppFindLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0084D00 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00857FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008AA6C (IppFindLinkLocalUnicastAddress.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     OlmReferenceAfInfo @ 0x1C009A554 (OlmReferenceAfInfo.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     IppPendPacket @ 0x1C009E4AC (IppPendPacket.c)
 *     InetCreateAf @ 0x1C009EF30 (InetCreateAf.c)
 *     IppCreateUnicastRoute @ 0x1C009F16C (IppCreateUnicastRoute.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00A444C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0155BA8 (IppInspectQueryRealNextHopInterface.c)
 *     IppReferenceAddressPrimitive @ 0x1C01564F8 (IppReferenceAddressPrimitive.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015B854 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C015C810 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C015FBF0 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0160484 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C0166570 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C0166840 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  signed __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             v2);
  if ( (result & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2);
  return result;
}
