/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _AddEntryToArray
 *     _DoesChangeAffectItem
 *     _GetIdListForShellItem
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 *     IPropertyStore_GetUInt32
 *     McTemplateU0jzqqzzz_EventWriteTransfer
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 *a5)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v10; // ebx
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rdi
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  __int64 (__fastcall ****v16)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v17)(_QWORD, GUID *, __int64 *); // r12
  const ITEMIDLIST *v18; // rax
  unsigned __int64 i; // rbx
  __int64 (__fastcall ****v20)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v21; // rax
  __int64 (__fastcall ****v22)(_QWORD, GUID *, __int64 *); // r14
  signed int LastError; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const wchar_t *v25; // r8
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  const ITEMIDLIST *v28; // rax
  bool v29; // [rsp+50h] [rbp-71h] BYREF
  int IdListForShellItem; // [rsp+54h] [rbp-6Dh] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-69h] BYREF
  LPVOID v32; // [rsp+60h] [rbp-61h] BYREF
  HANDLE hMutex; // [rsp+68h] [rbp-59h]
  __int64 v34; // [rsp+70h] [rbp-51h]
  struct ISyncStatusCacheEntry *v35; // [rsp+78h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-41h] BYREF
  __int64 v37; // [rsp+88h] [rbp-39h]
  __int64 v38; // [rsp+90h] [rbp-31h]
  __int64 v39; // [rsp+98h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+A0h] [rbp-21h] BYREF
  LPVOID v41; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-1h]
  __int64 v43; // [rsp+C8h] [rbp+7h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    lpVtbl = a3->lpVtbl;
    *(_QWORD *)&pvar.vt = 0LL;
    pvar.hVal.QuadPart = -1LL;
    pvar.bstrblobVal.pData = (BYTE *)-1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PROPVARIANT *))lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &pvar) >= 0
      || (GetDisplayName = a3->lpVtbl->GetDisplayName,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar),
          pvar.hVal.QuadPart = -1LL,
          pvar.bstrblobVal.pData = (BYTE *)-1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, PROPVARIANT *))GetDisplayName)(a3, 2147647488LL, &pvar) >= 0) )
    {
      IdListForShellItem = 0;
      pv = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v32 = 0LL;
      hMutex = 0LL;
      v34 = 0LL;
      IPropertyStore_GetUInt32((struct IPropertyStore *)a5, (__int64)&PKEY_Sync_ItemState, (ULONG *)&IdListForShellItem);
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v37 = -1LL;
      v38 = -1LL;
      IPropertyStore_GetString((struct IPropertyStore *)a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pv);
      if ( v41 )
      {
        CoTaskMemFree(v41);
        v41 = 0LL;
      }
      v42 = -1LL;
      v43 = -1LL;
      IPropertyStore_GetString((struct IPropertyStore *)a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v41);
      if ( v32 )
      {
        CoTaskMemFree(v32);
        v32 = 0LL;
      }
      hMutex = (HANDLE)-1LL;
      v34 = -1LL;
      IPropertyStore_GetString((struct IPropertyStore *)a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v32);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v25 = &pszStart;
        v26 = &pszStart;
        v27 = &pszStart;
        if ( v32 )
        {
          v26 = (const wchar_t *)v32;
        }
        if ( v41 )
        {
          v27 = (const wchar_t *)v41;
        }
        if ( pv )
        {
          v25 = (const wchar_t *)pv;
        }
        McTemplateU0jzqqzzz_EventWriteTransfer(
          (__int64)v27,
          (__int64)v26,
          a2,
          *(const wchar_t **)&pvar.vt,
          a4,
          IdListForShellItem,
          v25,
          v27,
          v26);
      }
      if ( v32 )
      {
        CoTaskMemFree(v32);
        v32 = 0LL;
      }
      hMutex = 0LL;
      v34 = 0LL;
      if ( v41 )
      {
        CoTaskMemFree(v41);
        v41 = 0LL;
      }
      v42 = 0LL;
      v43 = 0LL;
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    if ( *(_QWORD *)&pvar.vt )
    {
      CoTaskMemFree(*(LPVOID *)&pvar.vt);
    }
  }
  pidl = 0LL;
  v29 = 0;
  IdListForShellItem = GetIdListForShellItem(a3, &pidl, &v29);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                   &v35);
    v12 = v35;
    if ( !CacheEntry )
    {
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64 *))(*(_QWORD *)v35 + 96LL))(v35, a2, a5);
    }
    if ( v29 && (a4 & 3) != 0 )
    {
      pv = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v14 = 0LL;
      v39 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(a1 + 160, (__int64)&v32, 0x1F4u);
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v32) )
      {
        v15 = *(_QWORD *)(a1 + 96);
        if ( v15 * 8 )
        {
          v16 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 88);
          v17 = &v16[v15];
          if ( (a4 & 4) != 0 )
          {
            do
            {
              v18 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v16)[19])(*v16);
              if ( DoesChangeAffectItem(pidl, v18, a4) )
              {
                (**v16)[12](*v16, (GUID *)a2, a5);
              }
              ++v16;
            }
            while ( v16 != v17 );
            v12 = v35;
          }
          else
          {
            do
            {
              v28 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v16)[19])(*v16);
              if ( DoesChangeAffectItem(pidl, v28, a4) )
              {
                AddEntryToArray((__int64 *)&pv, v16);
              }
              ++v16;
            }
            while ( v16 != v17 );
            v14 = v37;
          }
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v20 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 88);
            v21 = *(_QWORD *)(a1 + 96);
            v22 = &v20[v21];
            if ( v21 * 8 )
            {
              do
              {
                if ( !((unsigned __int8 (__fastcall *)(_QWORD, LPITEMIDLIST))(**v20)[17])(*v20, pidl)
                  && ((unsigned __int8 (__fastcall *)(_QWORD, LPITEMIDLIST))(**v20)[20])(*v20, pidl) )
                {
                  AddEntryToArray((__int64 *)&pv, v20);
                }
                ++v20;
              }
              while ( v20 != v22 );
              v14 = v37;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( !ReleaseMutex(hMutex) )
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
      for ( i = 0LL; i < v14; ++i )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 104LL))(*((_QWORD *)pv + i));
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&pv);
      v10 = IdListForShellItem;
    }
    ILFree(pidl);
    if ( v12 )
    {
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return v10;
}
