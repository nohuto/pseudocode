/*
 * XREFs of IppNeighborTimeout @ 0x14012965C
 * Callers:
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborReachability @ 0x1400224B8 (IppUpdateNeighborReachability.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppUpdateNeighborState @ 0x14004DC84 (IppUpdateNeighborState.c)
 *     IppGetNeighborSolicitationSource @ 0x140086794 (IppGetNeighborSolicitationSource.c)
 *     IppNotifyNeighborResolution @ 0x1401353A4 (IppNotifyNeighborResolution.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  _BYTE *v5; // rdi
  char v6; // al
  __int64 v8; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  TtInitializeTimer(a1 + 112);
  if ( !*(_BYTE *)(a1 + 83) || (v5 = (_BYTE *)(a1 + 82), !*(_BYTE *)(a1 + 82)) )
  {
    v8 = *(_QWORD *)(a1 + 88);
    v5 = (_BYTE *)(a1 + 82);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 88) = 0LL;
      *v5 = 0;
      IppDropWaitQueue(v2, v8, a2);
    }
  }
  v6 = *(_BYTE *)(a1 + 83);
  if ( v6 )
  {
    *(_BYTE *)(a1 + 83) = v6 - 1;
    if ( *v5 )
      --*v5;
    IppStartNeighborTimer(v2 + 312, a1, a2);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 28) != 2 )
    {
      *(_DWORD *)(a1 + 36) = a2;
      IppUpdateNeighborReachability(a1, 0, (*(_BYTE *)(a1 + 81) & 0x40) != 0);
    }
    IppUpdateNeighborState(a1, 0);
    if ( (*(_BYTE *)(a1 + 81) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
