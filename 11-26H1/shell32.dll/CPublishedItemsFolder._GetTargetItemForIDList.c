/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     Pidl_Set
 */

__int64 __fastcall CPublishedItemsFolder::_GetTargetItemForIDList(
        LPCITEMIDLIST *this,
        ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v8; // rax
  IUnknown *v9; // rdi
  UINT v10; // ebp
  struct _ITEMID_CHILD **v11; // rbp
  CPublishedItemsFolder *v12; // rcx
  int PropertyStorageFromIDList; // ebx
  const struct _GUID *v14; // r8
  struct INamedPropertyStore *v16; // [rsp+20h] [rbp-48h] BYREF

  v8 = CItemIDFactory<PUBITEMID,427165698>::_IsValid(&a2->mkid.cb);
  if ( (-(__int64)(v8 != 0LL) & (unsigned __int64)(v8 + 7)) != 0 )
  {
    v9 = (IUnknown *)(this + 27);
    if ( this[27] )
    {
      v10 = ILGetSize(this[28]);
      if ( v10 == ILGetSize(a2) && !memcmp_0(this[28], a2, v10) )
      {
        return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
                 v9->lpVtbl,
                 a3,
                 a4);
      }
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
    v11 = (struct _ITEMID_CHILD **)(this + 28);
    Pidl_Set((volatile __int64 *)this + 28, 0LL);
    v16 = 0LL;
    PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                  &a2->mkid.cb,
                                  (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v16);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(v12, v16, v14, (void **)&v9->lpVtbl);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = SHILCloneFirst(a2, v11);
        if ( PropertyStorageFromIDList < 0 )
        {
          SafeRelease<IUpdatableItemSet>(v9);
        }
      }
      ((void (__fastcall *)(struct INamedPropertyStore *))v16->lpVtbl->Release)(v16);
      if ( PropertyStorageFromIDList >= 0 )
      {
        return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
                 v9->lpVtbl,
                 a3,
                 a4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
