/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CItemThumbnail::s_ChildIdAndItemDestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>(p);
  SafeRelease<IUpdatableItemSet>(p + 1);
  return 1LL;
}
