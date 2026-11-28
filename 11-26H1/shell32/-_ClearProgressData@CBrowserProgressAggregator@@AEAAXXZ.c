/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18046D0BC
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801E1B54 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180071750 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 */

void __fastcall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  int *v1; // rax
  int v3; // eax
  int v4; // edi

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    v3 = *v1;
    v4 = v3 - 1;
    if ( v3 )
    {
      do
      {
        if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), v4) + 7) == 1 )
          --*((_DWORD *)this + 21);
        DSA_DeleteItem(*((HDSA *)this + 15), v4--);
      }
      while ( v4 >= 0 );
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
