/*
 * XREFs of ExDeletePagedLookasideList
 * Callers:
 *     DifExDeletePagedLookasideListWrapper
 *     FsRtlDeleteExtraCreateParameterLookasideList
 * Callees:
 *     DifObjTrkIsKvEnabledForPlugin
 *     DifObjTrkRemoveItem
 *     ExpFlushGeneralLookaside
 *     ExpRemoveGeneralLookaside
 */

void __stdcall ExDeletePagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside)
{
  unsigned int v2; // r9d

  ExpRemoveGeneralLookaside(&ExPagedLookasideLock, (__int64)Lookaside);
  ExpFlushGeneralLookaside(&Lookaside->L.ListHead);
  if ( DifObjTrkIsKvEnabledForPlugin(0x30u) )
  {
    DifObjTrkRemoveItem(v2, (unsigned __int64)Lookaside, 0x80u);
  }
}
