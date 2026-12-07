/*
 * XREFs of IN6ADDR_ISUNSPECIFIED
 * Callers:
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     TcpBindEndpointRequestInspectComplete
 *     TcpGetConnectionObject
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  return !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr);
}
