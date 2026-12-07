/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel
 * Callers:
 *     IppAddressSetGetNextExpirationTick
 *     IppCompartmentSetGetNextExpirationTick
 *     IppDadAnnouncementGetNextExpirationTick
 *     IppMulticastDiscoveryGetNextExpirationTick
 *     IppNeighborSetComputeNextExpirationTick
 *     IppReassemblyGetNextExpirationTick
 *     IppRouteSetGetNextExpirationTick
 *     Ipv6pInterfaceSetGetNextExpirationTick
 *     Ipv6pRouterDnsGetNextExpirationTick
 *     Ipv6pRouterPref64GetNextExpirationTick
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
    {
      RtlSuspendTimerWheel(a1);
    }
    return 0LL;
  }
  return result;
}
