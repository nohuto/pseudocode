/*
 * XREFs of IppIsRouteDead @ 0x1C015CB14
 * Callers:
 *     IppCompareRoutes @ 0x1C015BB60 (IppCompareRoutes.c)
 * Callees:
 *     IppGetRouteState @ 0x1C015CA4C (IppGetRouteState.c)
 */

char __fastcall IppIsRouteDead(__int64 a1)
{
  int RouteState; // eax
  unsigned __int32 v4; // ecx
  int v5; // ett

  RouteState = IppGetRouteState(a1);
  if ( (*(_BYTE *)(a1 + 28) & 0x40) != 0 )
    return 1;
  if ( RouteState != 2 )
    return RouteState == 1;
  do
  {
    v4 = 1664525 * IppRandomValue + 1013904223;
    v5 = IppRandomValue;
  }
  while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
  return (100 * (unsigned __int64)v4) >> 32 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 120LL) + 17416LL);
}
