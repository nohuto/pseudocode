/*
 * XREFs of ExDeleteLookasideListEx
 * Callers:
 *     DifExDeleteLookasideListExWrapper
 * Callees:
 *     DifObjTrkIsKvEnabledForPlugin
 *     DifObjTrkRemoveItem
 *     ExFlushLookasideListEx
 *     ExpRemoveGeneralLookaside
 */

void __stdcall ExDeleteLookasideListEx(PLOOKASIDE_LIST_EX Lookaside)
{
  bool v2; // zf
  KSPIN_LOCK *v3; // rcx
  unsigned int v4; // r9d

  v2 = (Lookaside->L.Type & 1) == 0;
  v3 = &ExNPagedLookasideLock;
  if ( !v2 )
  {
    v3 = &ExPagedLookasideLock;
  }
  ExpRemoveGeneralLookaside(v3, (__int64)Lookaside);
  ExFlushLookasideListEx(Lookaside);
  if ( DifObjTrkIsKvEnabledForPlugin(0x30u) )
  {
    DifObjTrkRemoveItem(v4, (unsigned __int64)Lookaside, 0x60u);
  }
}
