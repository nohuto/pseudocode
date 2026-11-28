/*
 * XREFs of IppDereferencePath @ 0x1C008695C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppPathSetTimeout @ 0x1C0057AB0 (IppPathSetTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     IppCreateMulticastSessionState @ 0x1C0084328 (IppCreateMulticastSessionState.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGarbageCollectPaths @ 0x1C0087C74 (IppGarbageCollectPaths.c)
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0155FC0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0159284 (IppClearForwardInjectionParametersAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015B700 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015BA9C (IppCleanupRouteInspectionContext.c)
 *     IppFlushPaths @ 0x1C015C59C (IppFlushPaths.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015D760 (IppUpdatePathNotificationWorker.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C0162BB0 (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C0163920 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016C8A4 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016E5D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0177EAC (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pUpdatePathMtu @ 0x1C017C00C (Ipv6pUpdatePathMtu.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IppDereferencePath(__int64 a1)
{
  unsigned __int32 v1; // ebx

  *(_DWORD *)(a1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 144));
  if ( !v1 )
    IppCleanupPathPrimitive(a1);
  return v1;
}
