/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D11D0
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D02D0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180280F9C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803D1670 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x180519F34 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetIDList @ 0x18051A548 (IPropertyStore_SetIDList.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT Service; // esi
  LPVOID v9; // rdi
  __int64 v10; // rdx
  LPITEMIDLIST v11; // rcx
  LPVOID v12; // rdi
  LPITEMIDLIST v13; // rdi
  struct _ITEMID_CHILD *v14; // r14
  struct _ITEMID_CHILD *v15; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+68h] [rbp-8h]

  v26 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v21 = 0LL;
    LOWORD(v22) = 31;
    v23 = a2;
    Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &PKEY_ItemId,
                &v22);
    if ( Service >= 0 )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &pv) < 0 )
      {
        Service = IPropertyStore_SetBool(ppv, &PKEY_IsSimpleItem, 1LL);
      }
      else
      {
        punk = 0LL;
        v9 = pv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        Service = (*(__int64 (__fastcall **)(LPVOID, int *, GUID *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
                    v9,
                    &v25,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList(ppv, v10, ppidl);
            if ( Service >= 0 )
            {
              LOWORD(v22) = 19;
              LODWORD(v23) = v25;
              Service = (*(__int64 (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_StorageItemCreationFlags,
                          &v22);
            }
          }
          v11 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v11);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v12 = pv;
            CoTaskMemFree(0LL);
            Service = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST *))(*(_QWORD *)v12 + 48LL))(v12, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v22) = 31;
              }
              else
              {
                v24 = 0LL;
                v22 = 1LL;
              }
              v23 = ppidl;
              Service = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_AppUserModel_PackageFamilyName,
                          &v22);
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( (**(int (__fastcall ***)(LPVOID, GUID *, LPITEMIDLIST *))pv)(
                     pv,
                     &GUID_acbee6af_a4e6_4a11_83a2_beba6094ec03,
                     &ppidl) >= 0 )
              {
                v13 = ppidl;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                (*(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&v13->mkid.cb + 56LL))(v13, &v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        pv = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&punk, ppv, &pv, *((_QWORD *)this + 6), ppidl);
        v14 = (struct _ITEMID_CHILD *)pv;
        if ( Service >= 0 )
        {
          if ( v21 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Service = IUnknown_QueryService(
                        *((IUnknown **)this + 1),
                        &IID_IHostedApplicationView,
                        &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                        (void **)&punk);
            if ( Service >= 0 )
              Service = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, __int64))punk->__vftable[1].AddRef)(
                          punk,
                          v14,
                          v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          if ( Service >= 0 )
          {
            v15 = v14;
            v14 = 0LL;
            pv = 0LL;
            *a4 = v15;
          }
        }
        pv = 0LL;
        CoTaskMemFree(v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
