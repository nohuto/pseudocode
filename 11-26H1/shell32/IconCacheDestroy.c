/*
 * XREFs of IconCacheDestroy @ 0x18014AA0C
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18001E04C (-_ProcessDetach@@YAXH@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x18014AA00 (SHELL32_IconCacheDestroy.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030590 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1803192C8 (-Detach@CIconCache@@QEAAXXZ.c)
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
