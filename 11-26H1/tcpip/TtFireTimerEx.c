/*
 * XREFs of TtFireTimerEx @ 0x14001D3D0
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pRouterDnsTimeout @ 0x14001D720 (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppMfeSetTimeOut @ 0x14001F238 (IppMfeSetTimeOut.c)
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // edi
  _QWORD *NextExpiredTimerWheelEntry; // r14
  _QWORD *v9; // rax

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    return 0LL;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
    return 0LL;
  NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1);
  if ( !NextExpiredTimerWheelEntry )
    return 0LL;
  do
  {
    TtStopTimer(a1);
    v9 = (_QWORD *)a3[1];
    if ( (_QWORD *)*v9 != a3 )
      __fastfail(3u);
    *NextExpiredTimerWheelEntry = a3;
    NextExpiredTimerWheelEntry[1] = v9;
    ++v6;
    *v9 = NextExpiredTimerWheelEntry;
    a3[1] = NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1);
  }
  while ( NextExpiredTimerWheelEntry );
  return v6;
}
