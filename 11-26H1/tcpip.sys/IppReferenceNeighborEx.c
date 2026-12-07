/*
 * XREFs of IppReferenceNeighborEx
 * Callers:
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderPendPackets
 *     IpIpsProviderReferenceNextHop
 *     IppAddQualifiedRouteAndNextHop
 *     IppAllocatePathUnderLock
 *     IppCopyPacket
 *     IppCreateForwardPath
 *     IppCreateUnicastRoute
 *     IppDetectGatewayReachability
 *     IppDispatchReceivePacketHelper
 *     IppFindNextHopAtDpc
 *     IppForwardMulticastPackets
 *     IppGetForwardInjectionParameters
 *     IppGetNeighborFromPathUnderLock
 *     IppGetNextNeighborOnInterface
 *     IppInsertNeighbor
 *     IppInspectQueryRealNextHopInterface
 *     IppNeighborSetTimeout
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppPendPacket
 *     IppResolveNeighbor
 *     IppUpdateNextHop
 *     Ipv4pReceiveRoutingHeader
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
  {
    __fastfail(0xEu);
  }
  if ( result >> 1 == a2 && (result & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    result = *(_QWORD *)(a1 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
  }
  return result;
}
