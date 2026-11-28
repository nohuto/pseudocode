/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1802AD710
 * Callers:
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x1802AD740 (-DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>(p + 1);
  SafeRelease<IShellFolder3>(p + 2);
  return 1LL;
}
