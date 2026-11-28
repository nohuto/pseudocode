/*
 * XREFs of _IppDereferencePath @ 0x140056410
 * Callers:
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     Ipv4pUpdatePathMtu @ 0x1400277CC (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x14009C620 (IppAddOrRemoveBandwidthListeners.c)
 *     IppUpdatePathNotificationWorker @ 0x14009D520 (IppUpdatePathNotificationWorker.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400FC260 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x14010CA00 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     Ipv6pUpdatePathMtu @ 0x14014AC38 (Ipv6pUpdatePathMtu.c)
 *     IppDetermineLinkLocalScopeId @ 0x1401544AC (IppDetermineLinkLocalScopeId.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1401A4310 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6GetAllPathParameters @ 0x1401A8270 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 */

__int64 __fastcall IppDereferencePath(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return IppDereferencePathPrimitive();
}
