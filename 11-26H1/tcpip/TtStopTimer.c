/*
 * XREFs of TtStopTimer @ 0x14001D53C
 * Callers:
 *     IppRemoveReassembly @ 0x14001B8F8 (IppRemoveReassembly.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppCancelMulticastTimer @ 0x140087D74 (IppCancelMulticastTimer.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x140096AC4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppStartMfeTimer @ 0x1400D94C8 (IppStartMfeTimer.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x14014F648 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14014F9B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x14014FA20 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x14014FCF8 (Ipv6pRestartRouterPref64Timer.c)
 *     IppRemoveMfeUnderLock @ 0x1401562F4 (IppRemoveMfeUnderLock.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     IppRestartMfeTimer @ 0x140196430 (IppRestartMfeTimer.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  return TtInitializeTimer(a2);
}
