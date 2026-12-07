/*
 * XREFs of CarAcquireCacheAwareReference
 * Callers:
 *     InetCreateAf
 *     InetInitializeSs
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderPendPackets
 *     IpIpsProviderReferenceNextHop
 *     IpNlpGetLocalAddressFromNextHop
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllLocalAddressParameters
 *     IppCopyPacket
 *     IppCreateForwardPath
 *     IppCreateLocalAddress
 *     IppCreateUnicastRoute
 *     IppDadAnnouncementTimeout
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppFindLinkLocalUnicastAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetNeighborSolicitationSource
 *     IppGetNextAddress
 *     IppInspectQueryRealNextHopInterface
 *     IppJoinGroupAtFl
 *     IppJoinPath
 *     IppNotifyAddressChange
 *     IppPendPacket
 *     IppProcessHeaderIncludeHeader
 *     IppResetAllMulticastGroups
 *     IppScheduleActiveReferenceProcessing
 *     IppScheduleWolWorkItem
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleNeighborSolicitation
 *     OlmReferenceAfInfo
 *     RawSendMessages
 *     TcpCreateListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateSynTcb
 *     TcpCreateTimeWaitTcb
 *     TcpGetTcbConnectionParameters
 *     UdpReferenceOffloadAfInfo
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned __int64 v2; // r9
  signed __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             (unsigned int)v2);
  if ( (result & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), v2);
  }
  return result;
}
