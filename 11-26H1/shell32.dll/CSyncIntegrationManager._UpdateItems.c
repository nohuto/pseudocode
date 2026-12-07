/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  CSyncIntegrationManager *v1; // r15
  HANDLE v2; // r12
  __int64 v3; // rbx
  DWORD v4; // eax
  char v5; // di
  LPCITEMIDLIST *v6; // rdi
  __int64 v7; // rsi
  _QWORD *v8; // r15
  __int64 v9; // r12
  HRESULT v10; // esi
  _QWORD *i; // r14
  __int64 v12; // rcx
  int v13; // eax
  void *v14; // rcx
  int v15; // esi
  GUID *v16; // rdx
  HRESULT v17; // esi
  signed int LastError; // eax
  void *v19; // [rsp+38h] [rbp-61h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  int v21; // [rsp+48h] [rbp-51h] BYREF
  DWORD v22; // [rsp+4Ch] [rbp-4Dh]
  char *v23; // [rsp+50h] [rbp-49h]
  _QWORD *v24; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h]
  __int64 v26; // [rsp+68h] [rbp-31h]
  __int64 v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  CSyncIntegrationManager *v29; // [rsp+80h] [rbp-19h]
  HANDLE v30; // [rsp+88h] [rbp-11h]
  __int128 v31; // [rsp+90h] [rbp-9h] BYREF

  v29 = this;
  v23 = (char *)this + 8;
  v1 = this;
  do
  {
    v30 = (HANDLE)*((_QWORD *)v1 + 22);
    v2 = v30;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v30, 0x1F4u, 0);
    v22 = v4;
    if ( v2 )
    {
      if ( (v4 & 0xFFFFFF7F) == 0 )
      {
        v3 = *((_QWORD *)v1 + 18);
        *((_QWORD *)v1 + 18) = 0LL;
        if ( v3 )
        {
          if ( *(_QWORD *)(v3 + 8) )
          {
            v5 = 1;
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            if ( (int)CSyncIntegrationManager::_GetProviderArray(v1, &v24) >= 0 && v25 )
            {
              v6 = *(LPCITEMIDLIST **)v3;
              v7 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
              v28 = v7;
              if ( v6 != (LPCITEMIDLIST *)v7 )
              {
                v8 = v24;
                v9 = v25;
                do
                {
                  if ( *v6 )
                  {
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                    {
                      v19 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                      v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
                      if ( v10 >= 0 )
                      {
                        for ( i = v8; i != &v8[v9]; ++i )
                        {
                          v12 = *i;
                          v31 = 0LL;
                          if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 24LL))(v12, &v31) >= 0 )
                          {
                            v13 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*i + 56LL))(
                                    *i,
                                    ppv,
                                    v19);
                            v14 = v19;
                            if ( v13 >= 0 )
                            {
                              v16 = (GUID *)&v31;
                              goto LABEL_32;
                            }
                            v21 = 0;
                            v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v21);
                            if ( v15 < 0 )
                            {
                              goto LABEL_30;
                            }
                            if ( v21 )
                            {
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                              v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
                              if ( v17 < 0 )
                              {
                                goto LABEL_30;
                              }
                            }
                          }
                        }
                        v14 = v19;
                        v16 = &GUID_NULL;
LABEL_32:
                        (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*(_QWORD *)v23 + 32LL))(
                          v23,
                          v16,
                          ppv,
                          0LL,
                          v14);
                      }
LABEL_30:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                      v7 = v28;
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  }
                  ++v6;
                }
                while ( v6 != (LPCITEMIDLIST *)v7 );
                v1 = v29;
                v2 = v30;
              }
              v5 = 1;
            }
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v24);
LABEL_23:
            CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'((LPVOID *)v3);
            v4 = v22;
            goto LABEL_5;
          }
        }
      }
    }
    v5 = 0;
    if ( v3 )
    {
      goto LABEL_23;
    }
LABEL_5:
    if ( v2 && (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
  }
  while ( v5 );
}
