/*
 * XREFs of IppDeleteUnicastRoute @ 0x1400CBB48
 * Callers:
 *     IppGetHostRouteRW @ 0x1400994BC (IppGetHostRouteRW.c)
 *     IppDereferenceRouteForUser @ 0x1400CBA4C (IppDereferenceRouteForUser.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGarbageCollectRoutes @ 0x1400CF13C (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x14018AACC (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppRemoveRoute @ 0x14012B7D4 (IppRemoveRoute.c)
 *     IppLogRouteChangeEvents @ 0x1401461F4 (IppLogRouteChangeEvents.c)
 *     IppNotifyRouteChange @ 0x14018BBE8 (IppNotifyRouteChange.c)
 */

void __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_140236825 & 4) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 80);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 584), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 576), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 112) = 0;
  *(_DWORD *)(a2 + 116) = 0;
  IppDereferenceRoute((volatile signed __int64 *)a2);
}
