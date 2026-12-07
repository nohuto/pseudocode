/*
 * XREFs of KiObjTrkTimerUntrack
 * Callers:
 *     KiProcessExpiredTimerList
 * Callees:
 *     DifObjTrkRemoveItem
 */

char __fastcall KiObjTrkTimerUntrack(unsigned __int64 a1)
{
  char v1; // bl

  v1 = 1;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 59), 1, 2) != 2 )
  {
    return 0;
  }
  DifObjTrkRemoveItem(0x31u, a1, 0);
  return v1;
}
