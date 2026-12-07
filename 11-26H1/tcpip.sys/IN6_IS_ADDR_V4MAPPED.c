/*
 * XREFs of IN6_IS_ADDR_V4MAPPED
 * Callers:
 *     FlpValidateNetBufferListChain
 *     INETADDR_ISV4MAPPED
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppEvaluateSortInformationEx
 *     Ipv4pConfigureIscsiRoutes
 *     Ipv6pConfigureIscsiInterface
 *     Ipv6pValidateNetBuffer
 *     NetioAllocateAndGetIbftTable
 *     TcpBindEndpointRequestInspectComplete
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpGetConnectionObject
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpBindEndpointRequestInspectComplete
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirectObsolete
 *     UdpSendMessages
 *     UdpSetDestinationEndpoint
 *     WfpAlepQuerySecurity
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  return !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF;
}
