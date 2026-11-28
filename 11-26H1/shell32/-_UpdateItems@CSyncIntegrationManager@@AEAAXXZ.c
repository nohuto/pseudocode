/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18006DFD8
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180065000 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180066D88 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18017B638 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  CSyncIntegrationManager *v1; // r15
  HANDLE v2; // r12
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  char v5; // di
  LPCITEMIDLIST *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r15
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
  int v19; // edx
  unsigned int v20; // r8d
  void *v21; // [rsp+38h] [rbp-61h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  int v23; // [rsp+48h] [rbp-51h] BYREF
  DWORD v24; // [rsp+4Ch] [rbp-4Dh]
  char *v25; // [rsp+50h] [rbp-49h]
  __int64 v26; // [rsp+58h] [rbp-41h] BYREF
  __int64 v27; // [rsp+60h] [rbp-39h]
  __int64 v28; // [rsp+68h] [rbp-31h]
  __int64 v29; // [rsp+70h] [rbp-29h]
  __int64 v30; // [rsp+78h] [rbp-21h]
  CSyncIntegrationManager *v31; // [rsp+80h] [rbp-19h]
  HANDLE v32; // [rsp+88h] [rbp-11h]
  __int128 v33; // [rsp+90h] [rbp-9h] BYREF

  v31 = this;
  v25 = (char *)this + 8;
  v1 = this;
  do
  {
    v32 = (HANDLE)*((_QWORD *)v1 + 22);
    v2 = v32;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v32, 0x1F4u, 0);
    v24 = v4;
    if ( v2 )
    {
      if ( (v4 & 0xFFFFFF7F) == 0 )
      {
        v3 = (LPCITEMIDLIST **)*((_QWORD *)v1 + 18);
        *((_QWORD *)v1 + 18) = 0LL;
        if ( v3 )
        {
          if ( v3[1] )
          {
            v5 = 1;
            v26 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            if ( (int)CSyncIntegrationManager::_GetProviderArray(v1, &v26) >= 0 && v27 )
            {
              v6 = *v3;
              v7 = (__int64)&(*v3)[(_QWORD)v3[1]];
              v30 = v7;
              if ( v6 != (LPCITEMIDLIST *)v7 )
              {
                v8 = v26;
                v9 = v27;
                do
                {
                  if ( *v6 )
                  {
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                    {
                      v21 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                      v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v21);
                      if ( v10 >= 0 )
                      {
                        for ( i = (_QWORD *)v8; i != (_QWORD *)(v8 + 8 * v9); ++i )
                        {
                          v12 = *i;
                          v33 = 0LL;
                          if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 24LL))(v12, &v33) >= 0 )
                          {
                            v13 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*i + 56LL))(
                                    *i,
                                    ppv,
                                    v21);
                            v14 = v21;
                            if ( v13 >= 0 )
                            {
                              v16 = (GUID *)&v33;
                              goto LABEL_32;
                            }
                            v23 = 0;
                            v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v21 + 24LL))(v21, &v23);
                            if ( v15 < 0 )
                              goto LABEL_30;
                            if ( v23 )
                            {
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                              v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v21);
                              if ( v17 < 0 )
                                goto LABEL_30;
                            }
                          }
                        }
                        v14 = v21;
                        v16 = &GUID_NULL;
LABEL_32:
                        (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*(_QWORD *)v25 + 32LL))(
                          v25,
                          v16,
                          ppv,
                          0LL,
                          v14);
                      }
LABEL_30:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                      v7 = v30;
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  }
                  ++v6;
                }
                while ( v6 != (LPCITEMIDLIST *)v7 );
                v1 = v31;
                v2 = v32;
              }
              v5 = 1;
            }
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v26);
LABEL_23:
            CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
            v4 = v24;
            goto LABEL_5;
          }
        }
      }
    }
    v5 = 0;
    if ( v3 )
      goto LABEL_23;
LABEL_5:
    if ( v2 && (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v19, v20);
      __debugbreak();
    }
  }
  while ( v5 );
}
