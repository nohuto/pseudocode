/*
 * XREFs of MiSlabUpdateRecentFailure
 * Callers:
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 * Callees:
 *     MiGetSlabCurrentTime
 */

ULONG64 __fastcall MiSlabUpdateRecentFailure(ULONG64 *a1)
{
  ULONG64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    result = MiGetSlabCurrentTime() - *a1;
    if ( result >= 0x11E1A300 )
    {
      *a1 = 0LL;
    }
  }
  return result;
}
