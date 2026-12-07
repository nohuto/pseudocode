/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPublishedItemsFolder::v_BindToObject(
        LPCITEMIDLIST *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        IID *riid,
        void **ppv)
{
  int PropertyStorageFromIDList; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // r12
  const struct _ITEMIDLIST_RELATIVE *v11; // r10
  int v12; // eax
  _QWORD *v13; // rdx
  ITEMIDLIST *v14; // r10
  _QWORD *v15; // rcx
  CPublishedItemsFolder *v16; // rcx
  unsigned int EnumModeForItem; // esi
  int (__fastcall ***v18)(void *, GUID *, struct IPropertyStore **); // rcx
  __int64 v20; // [rsp+30h] [rbp-61h] BYREF
  void *v21; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-51h] BYREF
  struct IPropertyStore *v23; // [rsp+48h] [rbp-49h] BYREF
  LPITEMIDLIST pidla; // [rsp+50h] [rbp-41h] BYREF
  void *v25; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyStore *v26[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *ppv = 0LL;
  pidla = ILCloneFirst(pidl);
  if ( pidla )
  {
    v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    if ( (unsigned int)ILIsEmpty(v10) )
    {
      if ( _(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, riid) )
      {
        v26[0] = 0LL;
        PropertyStorageFromIDList = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)v26);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v23 = 0LL;
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        &pidl->mkid.cb,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v23);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore(v26[0], v23);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v25 = 0LL;
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            this - 6,
                                            pidla,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            &v25);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) != 0
                  || !CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6))
                  || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = 1,
                      PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPERTYKEY *))v26[0]->lpVtbl->SetValue)(
                                                    v26[0],
                                                    &PKEY_HomeGroupSharingStatus,
                                                    &prgpunkStores),
                      PropertyStorageFromIDList >= 0) )
                {
                  v21 = 0LL;
                  if ( (*(int (__fastcall **)(void *, struct IBindCtx *, const GUID *, GUID *, void **))(*(_QWORD *)v25 + 24LL))(
                         v25,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v21) < 0 )
                  {
                    *ppv = 0LL;
                    PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, IID *, void **))v26[0]->lpVtbl->QueryInterface)(
                                                  v26[0],
                                                  riid,
                                                  ppv);
                  }
                  else
                  {
                    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v20, (__int64)v21);
                    v22 = 0;
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v20,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v22) < 0
                      || (int)CLibrariesFolderBase::_OnGetAttributesOf(
                                (CLibrariesFolderBase *)this,
                                0LL,
                                1u,
                                (const struct _ITEMID_CHILD *const *)&pidla,
                                &v22) < 0
                      || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                          *(_DWORD *)prgpunkStores.fmtid.Data4 = v22,
                          PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPERTYKEY *))v26[0]->lpVtbl->SetValue)(
                                                        v26[0],
                                                        &PKEY_SFGAOFlags,
                                                        &prgpunkStores),
                          PropertyStorageFromIDList >= 0) )
                    {
                      *(struct IPropertyStore **)&prgpunkStores.fmtid.Data1 = v26[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v21;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    riid,
                                                    ppv);
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v26);
        goto LABEL_38;
      }
      if ( _(&IID_IPropertyStoreFactory, v13) )
      {
        PropertyStorageFromIDList = -2147467259;
      }
      else
      {
        v21 = 0LL;
        PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      this - 6,
                                      v14,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &v21);
        if ( PropertyStorageFromIDList >= 0 )
        {
          if ( !_(riid, &IID_IIdentityName) && !_(v15, &IID_IDelegateItem) )
          {
            PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, IID *, void **))(*(_QWORD *)v21 + 24LL))(
                                          v21,
                                          a3,
                                          &BHID_SFObject,
                                          riid,
                                          ppv);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (CPublishedItemsFolder *)(this - 6),
                                            (struct IUnknown *)*ppv,
                                            pidla);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
                *ppv = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(
                                    v16,
                                    (const struct _ITEMIDLIST_RELATIVE *)pidla);
                v18 = (int (__fastcall ***)(void *, GUID *, struct IPropertyStore **))*ppv;
                if ( *ppv )
                {
                  v23 = 0LL;
                  if ( (**v18)(v18, &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673, &v23) >= 0 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *, _QWORD))v23->lpVtbl->GetCount)(v23, EnumModeForItem);
                    ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
                  }
                }
              }
            }
            goto LABEL_37;
          }
          v12 = SHCreateRelatedItem((__int64)v21, (__int64)riid, (__int64)ppv);
LABEL_36:
          PropertyStorageFromIDList = v12;
LABEL_37:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
    else
    {
      v21 = 0LL;
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    (CLibrariesFolderBase *)this,
                                    0LL,
                                    v11,
                                    0LL,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v21);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, IID *, void **))(*(_QWORD *)v21 + 40LL))(
                v21,
                v10,
                a3,
                riid,
                ppv);
        goto LABEL_36;
      }
    }
LABEL_38:
    ILFree(pidla);
    return (unsigned int)PropertyStorageFromIDList;
  }
  return (unsigned int)-2147024882;
}
