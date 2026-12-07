/*
 * XREFs of MiMakeSystemPtesAppear
 * Callers:
 *     MiReservePtes
 * Callees:
 *     MiEmptyPteBins
 *     MiPteBinsNeedTrimming
 */

_BOOL8 __fastcall MiMakeSystemPtesAppear(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  bool v7; // zf

  if ( !*a3 )
  {
    *a3 = 1;
    if ( MiEmptyPteBins(a1, a2, 2) )
    {
      return 1LL;
    }
  }
  if ( *a3 != 1 )
  {
    goto LABEL_13;
  }
  v7 = KeNumberNodes == 1;
  *a3 = 2;
  if ( !v7 )
  {
    if ( MiEmptyPteBins(a1, a2, 0) )
    {
      return 1LL;
    }
LABEL_13:
    if ( *a3 != 2 )
    {
      goto LABEL_8;
    }
  }
  if ( !(unsigned int)MiPteBinsNeedTrimming(a1) )
  {
    *a3 = 3;
    goto LABEL_8;
  }
  *a3 = 4;
  if ( MiEmptyPteBins(a1, a2, 3) )
  {
    return 1LL;
  }
LABEL_8:
  if ( *a3 == 4 )
  {
    if ( KeNumberNodes == 1 )
    {
      *a3 = 6;
      return 0LL;
    }
  }
  else if ( *a3 != 3 )
  {
    return 0LL;
  }
  *a3 = 5;
  if ( !(unsigned int)MiPteBinsNeedTrimming(a1) )
  {
    return 0LL;
  }
  *a3 = 6;
  return MiEmptyPteBins(a1, a2, 1) != 0;
}
