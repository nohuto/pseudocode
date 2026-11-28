/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x1801A66A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x180233AA0 (-DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::DestroyCB(__int64 *p, void *pData)
{
  ITEM_ENTRY::DestroyCB(p, 0LL);
  SafeRelease<IUpdatableItemSet>(p + 6);
  SafeRelease<IUpdatableItemSet>(p + 7);
  return 1LL;
}
