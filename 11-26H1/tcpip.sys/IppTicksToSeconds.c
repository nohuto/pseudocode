/*
 * XREFs of IppTicksToSeconds
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     IpGetAllGlobalParameters
 *     IppFillSitePrefixRod
 *     IppUpdateAutoConfiguredRoute
 *     Ipv6GetAllRouterInformation
 *     Ipv6pAdvertiseRoute
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pUpdatePrefixBasedAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTicksToSeconds(unsigned int a1)
{
  if ( a1 == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return a1 >> 1;
  }
}
