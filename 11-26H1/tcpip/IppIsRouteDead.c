/*
 * XREFs of IppIsRouteDead @ 0x140038B70
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppCompareRoutes @ 0x14009D9B0 (IppCompareRoutes.c)
 * Callees:
 *     IppGetRouteState @ 0x140103400 (IppGetRouteState.c)
 */

char __fastcall IppIsRouteDead(__int64 a1)
{
  int RouteState; // eax
  unsigned __int32 v4; // ecx
  int v5; // ett

  RouteState = IppGetRouteState();
  if ( (*(_BYTE *)(a1 + 28) & 0x40) == 0 )
  {
    if ( !RouteState )
      return 0;
    if ( RouteState == 2
      && *(_DWORD *)(a1 + 152) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 19746LL) )
    {
      do
      {
        v4 = 1664525 * IppRandomValue + 1013904223;
        v5 = IppRandomValue;
      }
      while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
      if ( (100 * (unsigned __int64)v4) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 19747LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        return 0;
      }
    }
  }
  return 1;
}
