/*
 * XREFs of ?OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180597E80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

__int64 __fastcall CAppResolver::OnChangeNotify(
        CAppResolverCacheManager **this,
        int a2,
        unsigned int a3,
        ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  if ( CAppResolver::s_fIsExplorerProcess )
    CAppResolverCacheManager::OnChangeNotify(this[13], a2, a3, a4, (const ITEMIDLIST *)a5);
  return 0LL;
}
