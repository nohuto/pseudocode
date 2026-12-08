/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z
 */

__int64 __fastcall ITEM_IMAGE_RESULT::DestroyCB(__int64 *p, void *pData)
{
  ITEM_ENTRY::DestroyCB(p, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 6);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 7);
  return 1LL;
}
