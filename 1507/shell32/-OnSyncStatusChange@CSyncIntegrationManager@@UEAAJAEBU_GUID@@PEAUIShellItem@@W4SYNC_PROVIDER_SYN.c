/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180010B10 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     sub_180011E9C @ 0x180011E9C (sub_180011E9C.c)
 *     sub_1800121D8 @ 0x1800121D8 (sub_1800121D8.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001CAD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     sub_180589DF8 @ 0x180589DF8 (sub_180589DF8.c)
 *     Template_jzqqzzz @ 0x180589F10 (Template_jzqqzzz.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // r14
  int v8; // r12d
  __int64 v9; // r13
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rax
  unsigned int v13; // r12d
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v15; // rbx
  unsigned __int64 v16; // r12
  _QWORD *v17; // r15
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  const ITEMIDLIST *v20; // rax
  _QWORD *v21; // rsi
  _QWORD *v22; // r15
  int LastError; // eax
  char v25[4]; // [rsp+58h] [rbp-71h] BYREF
  int v26; // [rsp+5Ch] [rbp-6Dh] BYREF
  struct ISyncStatusCacheEntry *v27; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-61h] BYREF
  __int64 v29; // [rsp+70h] [rbp-59h] BYREF
  HANDLE hMutex; // [rsp+78h] [rbp-51h]
  __int64 v31; // [rsp+80h] [rbp-49h]
  const WCHAR *v32; // [rsp+88h] [rbp-41h] BYREF
  __int64 v33; // [rsp+90h] [rbp-39h]
  __int64 v34; // [rsp+98h] [rbp-31h]
  __int64 v35; // [rsp+A0h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-21h] BYREF
  const WCHAR *v37; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-1h]
  __int64 v39; // [rsp+D0h] [rbp+7h]

  v5 = 0LL;
  v8 = a2;
  v9 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v29 = 0LL;
    hMutex = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    hMutex = (HANDLE)-1LL;
    v31 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, &v29) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29),
          hMutex = (HANDLE)-1LL,
          v31 = -1LL,
          (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, 2147647488LL, &v29) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      v33 = -1LL;
      v34 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
      v38 = -1LL;
      v39 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v37);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v10 = &pvParam;
        v11 = &pvParam;
        if ( v37 )
          v11 = v37;
        v12 = &pvParam;
        if ( v32 )
          v12 = v32;
        if ( *(_QWORD *)&pvar.vt )
          v10 = *(const WCHAR **)&pvar.vt;
        Template_jzqqzzz((_DWORD)v11, (_DWORD)v10, v8, v29, a4, v26, (__int64)v10, (__int64)v12, (__int64)v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  }
  v26 = sub_180011E9C(a3, &pv, v25);
  v13 = v26;
  if ( v26 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v27);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(v9 - 8),
                   (const struct _ITEMIDLIST *)pv,
                   &v27);
    v15 = v27;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v27 + 96LL))(v27, a2, a5);
    if ( v25[0] && (a4 & 3) != 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v16 = 0LL;
      v35 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(v9 + 152, &v29, 500LL);
      v25[0] = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v29);
      if ( v25[0] )
      {
        v17 = *(_QWORD **)(v9 + 80);
        v18 = *(_QWORD *)(v9 + 88);
        if ( v17 != &v17[v18] )
        {
          v19 = &v17[v18];
          do
          {
            v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 152LL))(*v17);
            if ( (unsigned __int8)sub_180589DF8((LPCITEMIDLIST)pv, v20) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v17 + 96LL))(*v17, a2, a5);
              else
                sub_1800121D8(&v32, v17);
            }
            ++v17;
          }
          while ( v17 != v19 );
          v16 = v33;
          v15 = v27;
          v9 = a1;
        }
        pvar.vt = 0;
        if ( v15 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
                 v15,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v21 = *(_QWORD **)(v9 + 80);
            v22 = &v21[*(_QWORD *)(v9 + 88)];
            if ( v21 != v22 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v21 + 136LL))(*v21, pv)
                  && (*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v21 + 160LL))(*v21, pv) )
                {
                  sub_1800121D8(&v32, v21);
                }
                ++v21;
              }
              while ( v21 != v22 );
              v16 = v33;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( v25[0] && !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          __debugbreak();
        }
      }
      if ( v16 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v32[4 * v5] + 104LL))(*(_QWORD *)&v32[4 * v5]);
          ++v5;
        }
        while ( v5 < v16 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v32);
      v13 = v26;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v27);
  }
  return v13;
}
