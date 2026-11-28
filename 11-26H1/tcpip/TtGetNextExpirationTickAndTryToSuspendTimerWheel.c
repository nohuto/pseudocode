/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x14009BF94 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppAddressSetGetNextExpirationTick @ 0x14009C000 (IppAddressSetGetNextExpirationTick.c)
 *     IppDadAnnouncementGetNextExpirationTick @ 0x14009C068 (IppDadAnnouncementGetNextExpirationTick.c)
 *     IppMulticastDiscoveryGetNextExpirationTick @ 0x14009C3DC (IppMulticastDiscoveryGetNextExpirationTick.c)
 *     IppRouteSetGetNextExpirationTick @ 0x14009C55C (IppRouteSetGetNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x14009CE34 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     IppReassemblyGetNextExpirationTick @ 0x14009CEFC (IppReassemblyGetNextExpirationTick.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401A7310 (Ipv6pRouterPref64GetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  __int64 result; // rax

  result = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !(_DWORD)result )
  {
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
      RtlSuspendTimerWheel(a1);
    return 0LL;
  }
  return result;
}
