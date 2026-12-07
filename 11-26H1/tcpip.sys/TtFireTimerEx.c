/*
 * XREFs of TtFireTimerEx
 * Callers:
 *     IppAddressSetTimeout
 *     IppMfeSetTimeOut
 *     IppNeighborSetTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppReassemblyTimeout
 *     IppRouteSetTimeout
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pRouterPref64Timeout
 * Callees:
 *     TtStopTimer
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
  {
    return 0LL;
  }
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    return 0LL;
  }
  NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1);
  if ( !NextExpiredTimerWheelEntry )
  {
    return 0LL;
  }
  do
  {
    TtStopTimer(a1, (__int64)NextExpiredTimerWheelEntry);
    v9 = (_QWORD *)a3[1];
    if ( (_QWORD *)*v9 != a3 )
    {
      __fastfail(3u);
    }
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
