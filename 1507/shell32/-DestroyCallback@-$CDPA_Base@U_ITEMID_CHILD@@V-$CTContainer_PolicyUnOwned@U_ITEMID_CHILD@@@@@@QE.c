/*
 * XREFs of ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802B79F4
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1801510BC (--1CListViewHost@@EEAA@XZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802B6DBC (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x18046936C (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     CloneChildFilters @ 0x1804F80CC (CloneChildFilters.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804F8A68 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804F8B44 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData),
        void *a3)
{
  struct _DPA *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, a2, a3);
    *a1 = 0LL;
  }
}
