/*
 * XREFs of Ipv6pStopAdvertising @ 0x1401A7CC0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1400CF8B0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 */

void __fastcall Ipv6pStopAdvertising(_BYTE *a1)
{
  if ( (a1[392] & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in6addr_allroutersonlink);
    a1[392] &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0, 3);
    IppStartRouterDiscovery((__int64)a1);
  }
}
