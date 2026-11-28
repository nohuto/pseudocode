/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1400B5878 (IN6ADDR_ISUNSPECIFIED.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x140183264 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     EQoSpPolicyParseIP @ 0x14025E3C4 (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  return !a->u.Word[0]
      && !a->u.Word[1]
      && !a->u.Word[2]
      && !a->u.Word[3]
      && !a->u.Word[4]
      && !a->u.Word[5]
      && !a->u.Word[6]
      && !a->u.Word[7];
}
