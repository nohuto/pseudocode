/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
        {
          --*((_DWORD *)this + 21);
        }
        DSA_DeleteItem(*((HDSA *)this + 15), v4--);
      }
      while ( v4 >= 0 );
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
