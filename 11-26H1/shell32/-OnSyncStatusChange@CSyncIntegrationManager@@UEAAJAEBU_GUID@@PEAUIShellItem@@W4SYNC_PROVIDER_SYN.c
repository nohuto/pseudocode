/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180065770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x180064284 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     IPropertyStore_GetUInt32 @ 0x1800656DC (IPropertyStore_GetUInt32.c)
 *     IPropertyStore_GetString @ 0x180065C88 (IPropertyStore_GetString.c)
 *     _GetIdListForShellItem @ 0x180065D10 (_GetIdListForShellItem.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180066F90 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     _AddEntryToArray @ 0x1800679B8 (_AddEntryToArray.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18017085C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180191A4C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _DoesChangeAffectItem @ 0x18058AA20 (_DoesChangeAffectItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const wchar_t *v15; // r8
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  int IdListForShellItem; // [rsp+54h] [rbp-6Dh] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-69h] BYREF
  LPVOID v20; // [rsp+60h] [rbp-61h] BYREF
  HANDLE hMutex; // [rsp+68h] [rbp-59h]
  __int64 v22; // [rsp+70h] [rbp-51h]
  struct ISyncStatusCacheEntry *v23; // [rsp+78h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-41h] BYREF
  __int64 v25; // [rsp+88h] [rbp-39h]
  __int64 v26; // [rsp+90h] [rbp-31h]
  PROPVARIANT pvar; // [rsp+A0h] [rbp-21h] BYREF
  LPVOID v28; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-1h]
  __int64 v30; // [rsp+C8h] [rbp+7h]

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
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar),
          pvar.hVal.QuadPart = -1LL,
          pvar.bstrblobVal.pData = (BYTE *)-1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, PROPVARIANT *))GetDisplayName)(a3, 2147647488LL, &pvar) >= 0) )
    {
      IdListForShellItem = 0;
      pv = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v20 = 0LL;
      hMutex = 0LL;
      v22 = 0LL;
      IPropertyStore_GetUInt32(a5, (__int64)&PKEY_Sync_ItemState, (ULONG *)&IdListForShellItem);
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v25 = -1LL;
      v26 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pv);
      if ( v28 )
      {
        CoTaskMemFree(v28);
        v28 = 0LL;
      }
      v29 = -1LL;
      v30 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v28);
      if ( v20 )
      {
        CoTaskMemFree(v20);
        v20 = 0LL;
      }
      hMutex = (HANDLE)-1LL;
      v22 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v20);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v15 = &pszStart;
        v16 = &pszStart;
        v17 = &pszStart;
        if ( v20 )
          v16 = (const wchar_t *)v20;
        if ( v28 )
          v17 = (const wchar_t *)v28;
        if ( pv )
          v15 = (const wchar_t *)pv;
        McTemplateU0jzqqzzz_EventWriteTransfer(
          (__int64)v17,
          (__int64)v16,
          a2,
          *(const wchar_t **)&pvar.vt,
          a4,
          IdListForShellItem,
          v15,
          v17,
          v16);
      }
      if ( v20 )
      {
        CoTaskMemFree(v20);
        v20 = 0LL;
      }
      hMutex = 0LL;
      v22 = 0LL;
      if ( v28 )
      {
        CoTaskMemFree(v28);
        v28 = 0LL;
      }
      v29 = 0LL;
      v30 = 0LL;
      if ( pv )
        CoTaskMemFree(pv);
    }
    if ( *(_QWORD *)&pvar.vt )
      CoTaskMemFree(*(LPVOID *)&pvar.vt);
  }
  pidl = 0LL;
  IdListForShellItem = GetIdListForShellItem(a3, &pidl);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v23);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                   &v23);
    v12 = v23;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64 *))(*(_QWORD *)v23 + 96LL))(v23, a2, a5);
    ILFree(pidl);
    if ( v12 )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v10;
}
