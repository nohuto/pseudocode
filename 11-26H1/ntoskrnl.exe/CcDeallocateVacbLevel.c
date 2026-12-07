/*
 * XREFs of CcDeallocateVacbLevel
 * Callers:
 *     CcSetVacbLargeOffset
 * Callees:
 *     ExFreeToNPagedLookasideList
 */

void __fastcall CcDeallocateVacbLevel(PVOID Entry, int a2)
{
  _NPAGED_LOOKASIDE_LIST *v3; // rcx

  v3 = (_NPAGED_LOOKASIDE_LIST *)&CcVacbLevelWithBcbListHeadsLookasideList;
  if ( !a2 )
  {
    v3 = &CcVacbLevelLookasideList;
  }
  ExFreeToNPagedLookasideList(v3, Entry);
}
