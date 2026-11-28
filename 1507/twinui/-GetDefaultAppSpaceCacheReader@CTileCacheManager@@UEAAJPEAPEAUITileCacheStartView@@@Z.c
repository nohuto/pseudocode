/*
 * XREFs of ?GetDefaultAppSpaceCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031A200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheManager::GetDefaultAppSpaceCacheReader(
        CTileCacheManager *this,
        struct ITileCacheStartView **a2)
{
  return CTileCacheManager::_GetCacheReader((__int64)this, 1, (__int64)&GUID_671cd325_1c71_4684_936d_bbe0a79e990c, a2);
}
