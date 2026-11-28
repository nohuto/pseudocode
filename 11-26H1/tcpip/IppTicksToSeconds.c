/*
 * XREFs of IppTicksToSeconds @ 0x14009B0F0
 * Callers:
 *     IppUpdateAutoConfiguredRoute @ 0x14009AC48 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6GetAllRouterInformation @ 0x14009AD90 (Ipv6GetAllRouterInformation.c)
 *     IppFillSitePrefixRod @ 0x1401289D4 (IppFillSitePrefixRod.c)
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x1401A62A8 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTicksToSeconds(unsigned int a1)
{
  if ( a1 == -1 )
    return 0xFFFFFFFFLL;
  else
    return a1 >> 1;
}
