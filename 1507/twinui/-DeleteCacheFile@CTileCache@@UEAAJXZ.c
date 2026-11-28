/*
 * XREFs of ?DeleteCacheFile@CTileCache@@UEAAJXZ @ 0x1801547C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::DeleteCacheFile(CTileCache *this)
{
  *((_BYTE *)this + 169) = 1;
  return 0LL;
}
