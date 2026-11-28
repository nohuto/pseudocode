/*
 * XREFs of ?GetStartViewCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031B2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheManager::GetStartViewCacheReader(CTileCacheManager *this, struct ITileCacheStartView **a2)
{
  return CTileCacheManager::_GetCacheReader((__int64)this, 0, (__int64)&GUID_671cd325_1c71_4684_936d_bbe0a79e990c, a2);
}
