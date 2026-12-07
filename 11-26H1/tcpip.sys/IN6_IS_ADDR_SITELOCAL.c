/*
 * XREFs of IN6_IS_ADDR_SITELOCAL
 * Callers:
 *     IppDetermineLinkLocalScopeId
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_SITELOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0xC0;
}
