/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C003A5A4 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C003A7DC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     FlpValidateNetBufferListChain @ 0x1C0073390 (FlpValidateNetBufferListChain.c)
 *     IppFindAdjacentRows @ 0x1C0077524 (IppFindAdjacentRows.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0082074 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0082120 (NetioAllocateAndGetIbftTable.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     WfpAlepQuerySecurity @ 0x1C00B1014 (WfpAlepQuerySecurity.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01288B0 (TcpBindEndpointWorkQueueRoutine.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015BC30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C0178284 (Ipv4pConfigureIscsiRoutes.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C018D270 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] )
    return a->u.Word[5] == 0xFFFF;
  return result;
}
