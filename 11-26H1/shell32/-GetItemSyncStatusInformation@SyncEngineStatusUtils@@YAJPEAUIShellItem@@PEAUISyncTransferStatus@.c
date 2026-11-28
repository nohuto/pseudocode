/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1801392C8
 * Callers:
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x180139258 (-VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PE.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180388FC4 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801CDBC4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ @ 0x18021656C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x1803886D8 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803888DC (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SyncEngineStatusUtils::GetItemSyncStatusInformation(
        struct IShellItem *a1,
        unsigned __int16 *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  HRESULT v8; // eax
  int SyncTransferStatusFromIndexer; // ebx
  void *v10; // rdi
  __int64 (__fastcall *v11)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *); // rbx
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  int *ppv; // [rsp+20h] [rbp-61h]
  int v21; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-49h]
  SYNC_TRANSFER_STATUS v23[2]; // [rsp+40h] [rbp-41h] BYREF
  enum SYNC_TRANSFER_STATUS v24; // [rsp+48h] [rbp-39h] BYREF
  void *v25; // [rsp+50h] [rbp-31h] BYREF
  __int64 v26; // [rsp+58h] [rbp-29h] BYREF
  int v27; // [rsp+60h] [rbp-21h] BYREF
  int v28; // [rsp+64h] [rbp-1Dh] BYREF
  LPVOID pv; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+70h] [rbp-11h]
  __int64 v31; // [rsp+78h] [rbp-9h]
  SyncEngineStatusUtils *v32[3]; // [rsp+80h] [rbp-1h] BYREF

  v22 = a2;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v25 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v8 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v25);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v8 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v25);
  }
  SyncTransferStatusFromIndexer = v8;
  if ( v8 >= 0 )
  {
    v32[0] = 0LL;
    v32[1] = (SyncEngineStatusUtils *)-1LL;
    v32[2] = (SyncEngineStatusUtils *)-1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))a1->lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      v32);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_40:
      if ( v32[0] )
        CoTaskMemFree(v32[0]);
      goto LABEL_42;
    }
    v26 = 0LL;
    pv = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v28 = 0;
    v10 = v25;
    v11 = *(__int64 (__fastcall **)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *))(*(_QWORD *)v25 + 32LL);
    v30 = -1LL;
    v31 = -1LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    ppv = &v28;
    SyncTransferStatusFromIndexer = v11(v10, v32[0], &v26, &pv);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      v27 = 0;
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 168LL))(v26, &v27);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v27 & 4) != 0 )
        {
          v12 = 0LL;
          *(_QWORD *)v23 = 0LL;
          v24 = STS_NONE;
          if ( (v28 & 2) != 0 )
          {
            if ( (a3 && (unsigned int)(a3 - 4) > 2
               || (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                     (_DWORD)a1,
                                                     a3,
                                                     (_DWORD)a4,
                                                     (unsigned int)v23,
                                                     (__int64)&v24),
                   v12 = *(_QWORD *)v23,
                   a3))
              && (unsigned int)(a3 - 2) > 1
              || *a4 )
            {
              v13 = 1;
              if ( SyncTransferStatusFromIndexer < 0 )
                goto LABEL_36;
            }
            else
            {
              v23[0] = STS_NONE;
              v21 = 0;
              SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                v32[0],
                                                v22,
                                                (struct ISyncTransferStatus *)&v21,
                                                v23,
                                                ppv);
              if ( SyncTransferStatusFromIndexer < 0 )
                goto LABEL_36;
              v13 = 1;
              if ( (v21 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v21 & 0x40) != 0 )
              {
                *a4 = 3;
              }
            }
          }
          else
          {
            v21 = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v32[0],
                                              v22,
                                              (struct ISyncTransferStatus *)&v21,
                                              &v24,
                                              &v28);
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_36;
            v13 = 0;
            v12 = v21;
            if ( (v21 & 0x10) != 0 )
              *a4 = 5;
            else
              *a4 = ((v21 & 0xF) != 0) + 1;
          }
          if ( (unsigned int)(*a4 - 4) <= 2 && a5 )
          {
            *(_QWORD *)v23 = 0LL;
            v14 = v26;
            v15 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v26 + 112LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
            SyncTransferStatusFromIndexer = v15(v14, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v23);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v16 = 0LL;
              if ( !v13 )
                v16 = (unsigned int)IsFolderNotStreamItem(a1) + 1;
              SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v23 + 64LL))(
                                                *(_QWORD *)v23,
                                                v16,
                                                (unsigned int)v24,
                                                v12,
                                                a5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
          }
          goto LABEL_36;
        }
        SyncTransferStatusFromIndexer = -2147024846;
      }
    }
LABEL_36:
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v30 = 0LL;
    v31 = 0LL;
    v17 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_40;
  }
LABEL_42:
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)SyncTransferStatusFromIndexer;
}
