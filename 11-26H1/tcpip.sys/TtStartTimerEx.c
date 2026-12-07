/*
 * XREFs of TtStartTimerEx
 * Callers:
 *     IppResetMulticastTimer
 *     IppRestartMfeTimer
 *     IppStartDadAnnouncementTimer
 *     IppStartMfeTimer
 *     IppStartNeighborTimer
 *     IppStartUnicastAddressTimer
 *     IppStartUnicastRouteTimer
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pRestartRouterPref64Timer
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int v6; // ecx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx

  v4 = a3 + a4;
  v6 = *(_DWORD *)(a2 + 16);
  if ( !(a3 + a4) )
  {
    v4 = 1;
  }
  *(_DWORD *)(a2 + 20) = v4;
  if ( v6 && (int)(v4 - v6) >= 0 )
  {
    return 0;
  }
  if ( a4 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    {
      RtlResumeTimerWheel(a1, a3);
    }
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    {
      return v4;
    }
    return 0;
  }
  *(_DWORD *)(a2 + 16) = 0;
  v10 = 3LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1);
  v11 = *(__int64 **)(a1 + 24LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 64);
  v12 = a1 + 56 + 24LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1);
  if ( *v11 != v12 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 8) = v11;
  *(_QWORD *)a2 = v12;
  *v11 = a2;
  result = 0LL;
  *(_QWORD *)(a1 + 8 * v10 + 64) = a2;
  return result;
}
