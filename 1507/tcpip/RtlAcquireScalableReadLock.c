/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C0058E68
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0001B9C (WfpAleAcquireEndpoint.c)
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

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
