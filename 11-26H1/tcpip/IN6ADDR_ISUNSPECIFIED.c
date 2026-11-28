/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1400B5878
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1400B56D0 (InetResolveSockAddrToAf.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  return !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr);
}
