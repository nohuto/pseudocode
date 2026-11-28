/*
 * XREFs of IppReferenceNeighborEx @ 0x14001B280
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     IpIpsProviderReferenceNextHop @ 0x14001AEA0 (IpIpsProviderReferenceNextHop.c)
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1400919BC (IppInspectQueryRealNextHopInterface.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x14009D7FC (IppAddQualifiedRouteAndNextHop.c)
 *     IppGetNextNeighborOnInterface @ 0x1400D08BC (IppGetNextNeighborOnInterface.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderForwardPackets @ 0x1400F1C10 (IpIpsProviderForwardPackets.c)
 *     IppGetNeighborFromPathUnderLock @ 0x140116E1C (IppGetNeighborFromPathUnderLock.c)
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 *     IppNotifyNeighborResolution @ 0x1401353A4 (IppNotifyNeighborResolution.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     IpIpsProviderPendPackets @ 0x140192CA0 (IpIpsProviderPendPackets.c)
 *     IppUpdateNextHop @ 0x1401950FC (IppUpdateNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferenceNeighborEx(__int64 a1, int a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = v2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), v2);
  if ( (__int64)(result - v2) < 1 )
    __fastfail(0xEu);
  if ( result >> 1 == a2 && (result & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    result = *(_QWORD *)(a1 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
  }
  return result;
}
