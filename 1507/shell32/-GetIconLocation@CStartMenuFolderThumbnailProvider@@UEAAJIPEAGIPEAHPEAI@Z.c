/*
 * XREFs of ?GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805A7000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180045D68 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180045D68.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BD89C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??4?$ComPtr@UIExtractIconW@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805A653C (--4-$ComPtr@UIExtractIconW@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CStartMenuFolderThumbnailProvider::GetIconLocation(
        CStartMenuFolderThumbnailProvider *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdx
  int As; // ebx
  ITEMIDLIST *v11; // rcx
  void *v12; // rdi
  int v13; // eax
  unsigned int v14; // ecx
  struct _tagpropertykey v17; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+68h] [rbp-21h] BYREF
  void *ppv; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-11h] BYREF
  __int64 v22; // [rsp+80h] [rbp-9h] BYREF

  ppv = 0LL;
  *a5 = 0;
  *a6 = 2;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  v22 = 0LL;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v22, v9, 1u);
  if ( As >= 0 )
  {
    v17 = PKEY_AppUserModel_BestShortcut;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v22,
                (__int64)&v17,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &ppv) >= 0 )
      goto LABEL_6;
    pidl = 0LL;
    v17 = PKEY_DelegateIDList;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(&v22, (__int128 *)&v17, &pidl);
    if ( As >= 0 )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      As = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    v11 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v11);
    if ( As >= 0 )
    {
LABEL_6:
      pidl = 0LL;
      v12 = ppv;
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&pidl);
      As = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, LPCITEMIDLIST *))(*(_QWORD *)v12 + 24LL))(
             v12,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214fa_0000_0000_c000_000000000046,
             &pidl);
      if ( As >= 0 )
      {
        As = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, unsigned __int16 *, _QWORD, int *, unsigned int *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
               pidl,
               a2,
               a3,
               a4,
               &v19,
               &v21);
        if ( As >= 0 )
        {
          v13 = v19;
          v14 = v21;
          if ( v19 == -1 )
            v13 = 0;
          v19 = v13;
          if ( (v21 & 8) != 0 )
          {
            Microsoft::WRL::ComPtr<IExtractIconW>::operator=((__int64 *)this + 4, (__int64 *)&pidl);
            v14 = v21;
            v13 = v19;
          }
          *a5 = v13;
          *a6 = v14;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&pidl);
    }
  }
  a3[a4 - 1] = 0;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v22);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)As;
}
