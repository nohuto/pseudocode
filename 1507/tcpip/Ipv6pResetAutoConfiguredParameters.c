/*
 * XREFs of Ipv6pResetAutoConfiguredParameters @ 0x1C008DB74
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C017AC94 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C017B580 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C017B630 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C0087534 (IppIsRouterDiscoveryEnabled.c)
 */

void __fastcall Ipv6pResetAutoConfiguredParameters(__int64 a1)
{
  __int64 v1; // rcx

  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    if ( IppIsRouterDiscoveryEnabled(a1) )
      *(_BYTE *)(v1 + 393) &= 0xFCu;
  }
}
