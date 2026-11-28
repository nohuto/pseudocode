/*
 * XREFs of ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x180304C4C
 * Callers:
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180303F6C (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180306238 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CNetParsingCache::_GetCacheKey(CNetParsingCache *this, char *a2, unsigned __int16 *a3)
{
  __int64 v4; // rdx

  if ( (int)StringCchCopyW((char *)a3, 260LL, a2) >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    CharLowerBuffW(a3, v4);
    while ( !PathIsRootW(a3) && PathRemoveFileSpecW(a3) )
      ;
  }
}
