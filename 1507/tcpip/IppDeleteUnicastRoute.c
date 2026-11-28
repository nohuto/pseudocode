/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C008BC14
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0079F48 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGetHostRouteRW @ 0x1C0085A6C (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C0087B28 (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C008BB80 (IppDereferenceRouteForUser.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppInvalidateRouter @ 0x1C015EAFC (IppInvalidateRouter.c)
 * Callees:
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppRemoveRoute @ 0x1C00B363C (IppRemoveRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C015CBB0 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  if ( (dword_1C01C6D34 & 0x40) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 72);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2);
}
