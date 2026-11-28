/*
 * XREFs of ?GetTickleCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheTickle@@@Z @ 0x18031B320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheManager::GetTickleCacheReader(CTileCacheManager *this, struct ITileCacheTickle **a2)
{
  return CTileCacheManager::_GetCacheReader((__int64)this, 2, (__int64)&GUID_6b8af934_2213_4855_9203_6559866941ca, a2);
}
