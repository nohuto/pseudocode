/*
 * XREFs of CarAcquireCacheAwareReference @ 0x14001A350
 * Callers:
 *     OlmReferenceAfInfo @ 0x140003974 (OlmReferenceAfInfo.c)
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IpIpsProviderReferenceNextHop @ 0x14001AEA0 (IpIpsProviderReferenceNextHop.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x140021BEC (IppJoinGroupAtFl.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140085B2C (IppGetAllUnicastAddressesOnHost.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppGetNeighborSolicitationSource @ 0x140086794 (IppGetNeighborSolicitationSource.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1400919BC (IppInspectQueryRealNextHopInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400997EC (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x14009D7FC (IppAddQualifiedRouteAndNextHop.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     InetInitializeSs @ 0x1400BC820 (InetInitializeSs.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     IpIpsProviderForwardPackets @ 0x1400F1C10 (IpIpsProviderForwardPackets.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400FB1D4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 *     IppScheduleWolWorkItem @ 0x14012393C (IppScheduleWolWorkItem.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     UdpReferenceOffloadAfInfo @ 0x14012EA80 (UdpReferenceOffloadAfInfo.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x14018E040 (IpNlpGetLocalAddressFromNextHop.c)
 *     IpIpsProviderPendPackets @ 0x140192CA0 (IpIpsProviderPendPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     InetCreateAf @ 0x1401C3244 (InetCreateAf.c)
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
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), v2);
  return result;
}
