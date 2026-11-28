/*
 * XREFs of IN6_IS_ADDR_LINKLOCAL @ 0x1400ED460
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LINKLOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0x80;
}
