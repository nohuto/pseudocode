/*
 * XREFs of ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180078CA4
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180078BC4 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180078D08 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18012BD20 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_StartOrStopTimer(HWND *this)
{
  if ( *((_DWORD *)this + 21) )
  {
    if ( !*((_DWORD *)this + 20) )
    {
      SetTimer(this[9], 1uLL, 0x12Cu, 0LL);
      *((_DWORD *)this + 20) = 1;
    }
  }
  else if ( *((_DWORD *)this + 20) )
  {
    KillTimer(this[9], 1uLL);
    *((_DWORD *)this + 20) = 0;
  }
}
