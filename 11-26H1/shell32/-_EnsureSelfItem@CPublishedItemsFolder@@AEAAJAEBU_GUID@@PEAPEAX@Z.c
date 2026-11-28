/*
 * XREFs of ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180472628
 * Callers:
 *     ?GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180470910 (-GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180470B30 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471068 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1804721E4 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180472D20 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CPublishedItemsFolder::_EnsureSelfItem(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  v3 = (void **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 23), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
