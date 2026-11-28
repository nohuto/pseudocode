/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180473280
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180390690 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x180470008 (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804709FC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047273C (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180472BD4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180472D20 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180472F88 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805A20EC (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const ITEMIDLIST *v14; // r10
  _QWORD *v15; // rcx
  CPublishedItemsFolder *v16; // rcx
  __int64 v17; // r8
  unsigned int EnumModeForItem; // esi
  int (__fastcall ***v19)(void *, GUID *, struct IPropertyStore **); // rcx
  __int64 v21; // [rsp+30h] [rbp-61h] BYREF
  void *v22; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-51h] BYREF
  struct IPropertyStore *v24; // [rsp+48h] [rbp-49h] BYREF
  LPITEMIDLIST pidla; // [rsp+50h] [rbp-41h] BYREF
  void *v26; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyStore *v27[2]; // [rsp+60h] [rbp-31h] BYREF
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
        v27[0] = 0LL;
        PropertyStorageFromIDList = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)v27);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v24 = 0LL;
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        (__int64)pidl,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v24);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore(v27[0], v24);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v26 = 0LL;
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            this - 6,
                                            pidla,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            &v26);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) != 0
                  || !CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6))
                  || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = 1,
                      PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPERTYKEY *))v27[0]->lpVtbl->SetValue)(
                                                    v27[0],
                                                    &PKEY_HomeGroupSharingStatus,
                                                    &prgpunkStores),
                      PropertyStorageFromIDList >= 0) )
                {
                  v22 = 0LL;
                  if ( (*(int (__fastcall **)(void *, struct IBindCtx *, const GUID *, GUID *, void **))(*(_QWORD *)v26 + 24LL))(
                         v26,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v22) < 0 )
                  {
                    *ppv = 0LL;
                    PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, IID *, void **))v27[0]->lpVtbl->QueryInterface)(
                                                  v27[0],
                                                  riid,
                                                  ppv);
                  }
                  else
                  {
                    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v21, (__int64)v22);
                    v23 = 0;
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v21,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v23) < 0
                      || (int)CLibrariesFolderBase::_OnGetAttributesOf(
                                (CLibrariesFolderBase *)this,
                                0LL,
                                1u,
                                (const struct _ITEMID_CHILD *const *)&pidla,
                                &v23) < 0
                      || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                          *(_DWORD *)prgpunkStores.fmtid.Data4 = v23,
                          PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPERTYKEY *))v27[0]->lpVtbl->SetValue)(
                                                        v27[0],
                                                        &PKEY_SFGAOFlags,
                                                        &prgpunkStores),
                          PropertyStorageFromIDList >= 0) )
                    {
                      *(struct IPropertyStore **)&prgpunkStores.fmtid.Data1 = v27[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v22;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    riid,
                                                    ppv);
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v27);
        goto LABEL_38;
      }
      if ( _(&IID_IPropertyStoreFactory, v13) )
      {
        PropertyStorageFromIDList = -2147467259;
      }
      else
      {
        v22 = 0LL;
        PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      this - 6,
                                      v14,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &v22);
        if ( PropertyStorageFromIDList >= 0 )
        {
          if ( !_(riid, &IID_IIdentityName) && !_(v15, &IID_IDelegateItem) )
          {
            PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, IID *, void **))(*(_QWORD *)v22 + 24LL))(
                                          v22,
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
                                    (const struct _ITEMIDLIST_RELATIVE *)pidla,
                                    v17);
                v19 = (int (__fastcall ***)(void *, GUID *, struct IPropertyStore **))*ppv;
                if ( *ppv )
                {
                  v24 = 0LL;
                  if ( (**v19)(v19, &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673, &v24) >= 0 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *, _QWORD))v24->lpVtbl->GetCount)(v24, EnumModeForItem);
                    ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
                  }
                }
              }
            }
            goto LABEL_37;
          }
          v12 = SHCreateRelatedItem(v22, riid, ppv);
LABEL_36:
          PropertyStorageFromIDList = v12;
LABEL_37:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    else
    {
      v22 = 0LL;
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    (CLibrariesFolderBase *)this,
                                    0LL,
                                    v11,
                                    0LL,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v22);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, IID *, void **))(*(_QWORD *)v22 + 40LL))(
                v22,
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
