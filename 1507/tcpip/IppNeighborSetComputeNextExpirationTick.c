/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x1C005D2E8
 * Callers:
 *     IppInsertNeighbor @ 0x1C005D1D0 (IppInsertNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AEBF8 (IppNeighborSetStartOrContinueTimer.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C005D37C (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(__int64 a1, int a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax
  unsigned int v4; // r9d

  if ( *(_DWORD *)(a1 + 36) > 0x1F4u )
    *(_DWORD *)(a1 + 40) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL) > (unsigned int)IppNeighborCacheTotalLimit
    || (*(_DWORD *)(a1 + 40) & 1) != 0
    || *(_QWORD *)(a1 + 8) )
  {
    v4 = a2 + 1;
    if ( a2 == -1 )
      return 1;
  }
  else
  {
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 16));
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
