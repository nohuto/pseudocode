/*
 * XREFs of IconCacheDestroy
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 *     SHELL32_IconCacheDestroy
 * Callees:
 *     ?Detach@CIconCache@@QEAAXXZ
 *     ?Release@CIconCache@@UEAAKXZ
 */

__int64 __fastcall IconCacheDestroy(CIconCache *a1)
{
  __int64 result; // rax

  if ( g_pIconCache )
  {
    CIconCache::Detach(a1);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
