/*
 * XREFs of GetIconResourceInfoGivenILIndex @ 0x1802451F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 *     ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180244A90 (-GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall GetIconResourceInfoGivenILIndex(
        unsigned int a1,
        __int64 a2,
        char *a3,
        int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  CIconCache *v9; // rcx

  *(_WORD *)a3 = 0;
  *a5 = 0LL;
  *a4 = 0;
  if ( (unsigned int)IconCacheReady() )
    return CIconCache::GetIconResourceInfoGivenILIndex(v9, a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
