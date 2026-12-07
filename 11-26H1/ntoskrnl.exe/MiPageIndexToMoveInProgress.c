/*
 * XREFs of MiPageIndexToMoveInProgress
 * Callers:
 *     MiGetLargePageDemoteAsNeeded
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageIndexToMoveInProgress(unsigned int a1, int a2)
{
  if ( a2 )
  {
    return 2LL;
  }
  else
  {
    return a1 < 2;
  }
}
