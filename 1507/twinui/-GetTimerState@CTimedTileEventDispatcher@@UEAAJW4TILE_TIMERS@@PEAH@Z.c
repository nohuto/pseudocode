/*
 * XREFs of ?GetTimerState@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@PEAH@Z @ 0x18059A7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimedTileEventDispatcher::GetTimerState(_QWORD *a1, int a2, BOOL *a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // edx
  _TP_TIMER *v6; // rcx

  v3 = 0;
  *a3 = 0;
  if ( !a2 || ((a2 - 1) & a2) != 0 )
    return (unsigned int)-2147024809;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        v6 = (_TP_TIMER *)a1[25];
        goto LABEL_9;
      }
      return (unsigned int)-2147024809;
    }
    v6 = (_TP_TIMER *)a1[22];
  }
  else
  {
    v6 = (_TP_TIMER *)a1[19];
  }
LABEL_9:
  if ( v6 )
    *a3 = IsThreadpoolTimerSet(v6);
  return v3;
}
