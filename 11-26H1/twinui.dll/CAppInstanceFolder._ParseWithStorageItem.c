/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetBool
 *     IPropertyStore_SetIDList
 *     IPropertyStore_SetString
 *     IPropertyStore_SetUInt32
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int Service; // esi
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, int *, GUID *, IUnknown **); // rdi
  __int64 v11; // rdx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, LPITEMIDLIST *); // rdi
  int v14; // eax
  void *v15; // rbx
  int (__fastcall *v16)(void *, GUID *, LPITEMIDLIST *); // rdi
  LPITEMIDLIST v17; // rbx
  void (__fastcall *v18)(LPITEMIDLIST, __int64 *); // rdi
  struct _ITEMID_CHILD *v19; // rbx
  int v21; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v24 = 0LL;
    Service = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_ItemId, (__int64)a2);
    if ( Service >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v23) < 0 )
      {
        Service = IPropertyStore_SetBool((struct IPropertyStore *)ppv, (__int64)&PKEY_IsSimpleItem, 1);
      }
      else
      {
        v21 = 0;
        punk = 0LL;
        v9 = v23;
        v10 = *(__int64 (__fastcall **)(void *, int *, GUID *, IUnknown **))(*(_QWORD *)v23 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
        Service = v10(v9, &v21, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList((__int64)ppv, v11, ppidl);
            if ( Service >= 0 )
            {
              Service = IPropertyStore_SetUInt32(
                          (struct IPropertyStore *)ppv,
                          (__int64)&PKEY_StorageItemCreationFlags,
                          v21);
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v12 = v23;
            v13 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)v23 + 48LL);
            CoTaskMemFree(0LL);
            Service = v13(v12, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                v14 = IPropertyStore_SetString(
                        (struct IPropertyStore *)ppv,
                        (__int64)&PKEY_AppUserModel_PackageFamilyName,
                        (__int64)ppidl);
              }
              else
              {
                v27 = 0LL;
                v28 = 0LL;
                LOWORD(v27) = 1;
                v14 = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppUserModel_PackageFamilyName,
                        &v27);
              }
              Service = v14;
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              v15 = v23;
              v16 = **(int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))v23;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( v16(v15, &GUID_60306531_a483_4753_a0b5_45b57ed97e02, &ppidl) >= 0 )
              {
                v17 = ppidl;
                v18 = *(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 56LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                v18(v17, &v24);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        ppidl = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
                    &punk,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    (__int64 *)&ppidl,
                    *((_QWORD *)this + 7));
        if ( Service >= 0 )
        {
          v19 = (struct _ITEMID_CHILD *)ppidl;
          if ( !v24 )
          {
            goto LABEL_26;
          }
          punk = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Service = IUnknown_QueryService(
                      *((IUnknown **)this + 2),
                      &IID_IHostedApplicationView,
                      &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                      (void **)&punk);
          if ( Service >= 0 )
          {
            Service = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, __int64))punk->lpVtbl[1].AddRef)(
                        punk,
                        v19,
                        v24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          if ( Service >= 0 )
          {
LABEL_26:
            ppidl = 0LL;
            *a4 = v19;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
