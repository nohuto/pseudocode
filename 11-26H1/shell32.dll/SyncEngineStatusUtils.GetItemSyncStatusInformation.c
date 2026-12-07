/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (__fastcall *v11)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *, int *); // rbx
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  int v20; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-49h]
  SYNC_TRANSFER_STATUS v22[2]; // [rsp+40h] [rbp-41h] BYREF
  enum SYNC_TRANSFER_STATUS v23; // [rsp+48h] [rbp-39h] BYREF
  void *ppv; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  int v26; // [rsp+60h] [rbp-21h] BYREF
  int v27; // [rsp+64h] [rbp-1Dh] BYREF
  LPVOID pv; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  __int64 v30; // [rsp+78h] [rbp-9h]
  SyncEngineStatusUtils *v31[3]; // [rsp+80h] [rbp-1h] BYREF

  v21 = a2;
  *a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ppv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  }
  SyncTransferStatusFromIndexer = v8;
  if ( v8 >= 0 )
  {
    v31[0] = 0LL;
    v31[1] = (SyncEngineStatusUtils *)-1LL;
    v31[2] = (SyncEngineStatusUtils *)-1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, signed __int64, SyncEngineStatusUtils **))a1->lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      v31);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_40:
      if ( v31[0] )
      {
        CoTaskMemFree(v31[0]);
      }
      goto LABEL_42;
    }
    v25 = 0LL;
    pv = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v27 = 0;
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *, int *))(*(_QWORD *)ppv + 32LL);
    v29 = -1LL;
    v30 = -1LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    SyncTransferStatusFromIndexer = v11(v10, v31[0], &v25, &pv, &v27);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      v26 = 0;
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 168LL))(v25, &v26);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v26 & 4) != 0 )
        {
          v12 = 0LL;
          *(_QWORD *)v22 = 0LL;
          v23 = STS_NONE;
          if ( (v27 & 2) != 0 )
          {
            if ( (a3 && (unsigned int)(a3 - 4) > 2
               || (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                     a1,
                                                     a3,
                                                     a4,
                                                     v22,
                                                     (int *)&v23),
                   v12 = *(_QWORD *)v22,
                   a3))
              && (unsigned int)(a3 - 2) > 1
              || *a4 )
            {
              v13 = 1;
              if ( SyncTransferStatusFromIndexer < 0 )
              {
                goto LABEL_36;
              }
            }
            else
            {
              v22[0] = STS_NONE;
              v20 = 0;
              SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                v31[0],
                                                v21,
                                                (struct ISyncTransferStatus *)&v20,
                                                v22);
              if ( SyncTransferStatusFromIndexer < 0 )
              {
                goto LABEL_36;
              }
              v13 = 1;
              if ( (v20 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v20 & 0x40) != 0 )
              {
                *a4 = 3;
              }
            }
          }
          else
          {
            v20 = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v31[0],
                                              v21,
                                              (struct ISyncTransferStatus *)&v20,
                                              &v23);
            if ( SyncTransferStatusFromIndexer < 0 )
            {
              goto LABEL_36;
            }
            v13 = 0;
            v12 = v20;
            if ( (v20 & 0x10) != 0 )
            {
              *a4 = 5;
            }
            else
            {
              *a4 = ((v20 & 0xF) != 0) + 1;
            }
          }
          if ( (unsigned int)(*a4 - 4) <= 2 && a5 )
          {
            *(_QWORD *)v22 = 0LL;
            v14 = v25;
            v15 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v25 + 112LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
            SyncTransferStatusFromIndexer = v15(v14, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v22);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v16 = 0LL;
              if ( !v13 )
              {
                v16 = (unsigned int)IsFolderNotStreamItem(a1) + 1;
              }
              SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v22 + 64LL))(
                                                *(_QWORD *)v22,
                                                v16,
                                                (unsigned int)v23,
                                                v12,
                                                a5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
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
    v29 = 0LL;
    v30 = 0LL;
    v17 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_40;
  }
LABEL_42:
  v18 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)SyncTransferStatusFromIndexer;
}
