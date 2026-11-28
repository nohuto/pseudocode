/*
 * XREFs of TtInitializeTimer @ 0x14001D5A0
 * Callers:
 *     IppCreateReassembly @ 0x1400198E8 (IppCreateReassembly.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     Ipv6pRouterDnsTimeout @ 0x14001D720 (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppMfeSetTimeOut @ 0x14001F238 (IppMfeSetTimeOut.c)
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 *     IppCreateNeighbor @ 0x14008C97C (IppCreateNeighbor.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppCreateMfe @ 0x1400D82A4 (IppCreateMfe.c)
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 *     IppRestartDadAnnouncements @ 0x14012C744 (IppRestartDadAnnouncements.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1401A64D0 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreatePref64Entry @ 0x1401A6590 (Ipv6pCreatePref64Entry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1401A662C (Ipv6pCreateRDNSSEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
