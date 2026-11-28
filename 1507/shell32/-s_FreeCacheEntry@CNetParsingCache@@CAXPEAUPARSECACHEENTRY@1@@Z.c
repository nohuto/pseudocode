/*
 * XREFs of ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x180307EC0
 * Callers:
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180303F6C (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180306238 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 * Callees:
 *     <none>
 */

void __fastcall CNetParsingCache::s_FreeCacheEntry(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  LocalFree(a1);
}
