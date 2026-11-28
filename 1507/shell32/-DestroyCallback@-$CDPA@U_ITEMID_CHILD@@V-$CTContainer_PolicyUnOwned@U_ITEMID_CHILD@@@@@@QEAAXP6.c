/*
 * XREFs of ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180152008
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x1801510BC (--1CListViewHost@@EEAA@XZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802B6DBC (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x1802B8FD0 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18041FCF8 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x18046936C (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x18047EFA0 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047F17C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     CloneChildFilters @ 0x1804F80CC (CloneChildFilters.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804F8A68 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804F8B44 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *a1 = 0LL;
  }
}
