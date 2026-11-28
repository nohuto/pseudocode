/*
 * XREFs of IppNeighborTimeout @ 0x1C00556EC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00557F0 (TtStartTimerEx.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0055884 (IppGetNeighborSolicitationSource.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateNeighborReachability @ 0x1C005E9C8 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     IppDropWaitQueue @ 0x1C00AEB88 (IppDropWaitQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C015ED98 (IppNotifyNeighborResolution.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // al
  char v9; // al
  unsigned int started; // eax
  __int64 v11; // r8
  __int64 v12; // r9

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  if ( !*(_BYTE *)(a1 + 71) || !*(_BYTE *)(a1 + 70) )
  {
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_BYTE *)(a1 + 70) = 0;
      IppDropWaitQueue(v2, v7, a2);
    }
  }
  v8 = *(_BYTE *)(a1 + 71);
  if ( v8 )
  {
    *(_BYTE *)(a1 + 71) = v8 - 1;
    v9 = *(_BYTE *)(a1 + 70);
    if ( v9 )
      *(_BYTE *)(a1 + 70) = v9 - 1;
    started = TtStartTimerEx(*(_QWORD *)(v2 + 320), v3, a2, *(unsigned int *)(v2 + 440));
    if ( started )
      IppTimerUpdateNextExpirationTick(a2, started, v11, v12);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      LOBYTE(v6) = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0LL, v6);
    }
    IppUpdateNeighborState(a1, 0LL, 10LL);
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
