/*
 * XREFs of MiDetermineCoalescedLargePageHeatState
 * Callers:
 *     MiLargePagePromote
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDetermineCoalescedLargePageHeatState(unsigned int a1, char a2, int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v6; // rcx

  if ( (dword_140E36988 & 2) == 0 )
  {
    v6 = (_DWORD *)(a4 + 14096);
    goto LABEL_8;
  }
  if ( a1 > 1 && (dword_140E36988 & 4) != 0 )
  {
    v6 = (_DWORD *)(a4 + 14096);
LABEL_5:
    if ( a1 > 1 && (dword_140E36988 & 4) != 0 || a4 && (*v6 & 2) != 0 )
    {
LABEL_8:
      if ( (dword_140E36988 & 1) == 0 || a4 && (*v6 & 2) != 0 )
      {
        return 1LL;
      }
    }
    return (a2 & 1) == 0;
  }
  if ( a4 )
  {
    v6 = (_DWORD *)(a4 + 14096);
    if ( (*(_DWORD *)(a4 + 14096) & 2) != 0 )
    {
      goto LABEL_5;
    }
  }
  if ( a3 == 1 )
  {
    return (a2 & 1) == 0;
  }
  if ( (a2 & 2) != 0 )
  {
    *a5 = 1;
  }
  return 0LL;
}
