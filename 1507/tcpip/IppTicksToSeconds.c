/*
 * XREFs of IppTicksToSeconds @ 0x1C0161AE8
 * Callers:
 *     IppFillSitePrefixRod @ 0x1C015C0DC (IppFillSitePrefixRod.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0165310 (IppUpdateAutoConfiguredRoute.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01774CC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x1C017A1F0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C017B740 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTicksToSeconds(unsigned int a1)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a1 != -1 )
    return a1 >> 1;
  return result;
}
