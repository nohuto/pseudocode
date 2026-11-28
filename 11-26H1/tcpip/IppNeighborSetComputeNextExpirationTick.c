/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x14009BF94
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x14009AD60 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNeighborSetGetNextExpirationTick @ 0x14009BF50 (IppNeighborSetGetNextExpirationTick.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x14009C0D0 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(_QWORD *a1, int a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax
  unsigned int v4; // edx
  unsigned int v6; // eax

  if ( *(_DWORD *)(a1[4] + 88LL) > *(_DWORD *)(a1[4] + 92LL) || a1[2] )
  {
    v6 = a2 + 1;
    if ( a2 == -1 )
      return 1;
    return v6;
  }
  else
  {
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a1[3]);
    v4 = NextExpirationTickAndTryToSuspendTimerWheel;
    if ( NextExpirationTickAndTryToSuspendTimerWheel )
    {
      if ( (int)(NextExpirationTickAndTryToSuspendTimerWheel - a2) <= 0 )
      {
        v4 = a2 + 1;
        if ( a2 == -1 )
          return 1;
      }
    }
  }
  return v4;
}
