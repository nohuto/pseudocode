/*
 * XREFs of IN6_IS_ADDR_SITELOCAL @ 0x1400EF1F0
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDetermineLinkLocalScopeId @ 0x1401544AC (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_SITELOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0xC0;
}
