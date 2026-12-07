/*
 * XREFs of IN6_IS_ADDR_LINKLOCAL
 * Callers:
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pUpdatePrefixBasedAddress
 *     WfpAleMatchStatefulEndpoint
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LINKLOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0x80;
}
