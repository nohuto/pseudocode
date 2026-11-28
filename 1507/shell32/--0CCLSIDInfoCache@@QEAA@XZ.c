/*
 * XREFs of ??0CCLSIDInfoCache@@QEAA@XZ @ 0x1800B0EC0
 * Callers:
 *     sub_1800011A0 @ 0x1800011A0 (sub_1800011A0.c)
 * Callees:
 *     <none>
 */

CCLSIDInfoCache *__fastcall CCLSIDInfoCache::CCLSIDInfoCache(CCLSIDInfoCache *this)
{
  CCLSIDInfoCache *result; // rax

  g_clsidInfoCache.Ptr = 0LL;
  result = (CCLSIDInfoCache *)&g_clsidInfoCache;
  hdsa = 0LL;
  return result;
}
