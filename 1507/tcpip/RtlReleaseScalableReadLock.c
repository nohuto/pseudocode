/*
 * XREFs of RtlReleaseScalableReadLock @ 0x1C0058F30
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0001B9C (WfpAleAcquireEndpoint.c)
 *     IppGetRouteKey @ 0x1C0058EAC (IppGetRouteKey.c)
 *     IppDetectGatewayReachability @ 0x1C007F39C (IppDetectGatewayReachability.c)
 *     IppGetNextHopFromPath @ 0x1C00869C4 (IppGetNextHopFromPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 *     IppFindUnicastRoute @ 0x1C015C510 (IppFindUnicastRoute.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C015C848 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C015C9EC (IppGetRouteFromPath.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01774CC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
