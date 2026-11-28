/*
 * XREFs of IppCleanupLocalAddress @ 0x1C00A2CA4
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003D240 (IppEnumerateInterfaceAddresses.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IpNlpQueryPathInfomation @ 0x1C0051940 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C006EB70 (IpNlpDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C008CD94 (IppRundownAddressPrimitive.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00AC954 (IppFillPathRodUnderLock.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x1C00A2CF0 (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A2D18 (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCleanupLocalAddress(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
  }
  IppDereferenceLocalAddressIdentifier(*v2, *(_QWORD *)(a1 + 16));
  CarFreeCacheAwareReference(*(_QWORD *)(a1 + 32));
  FsbFree(a1);
  return IppDereferenceInterface(v2);
}
