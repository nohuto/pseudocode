/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000ECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F42C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000FC34 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800102B8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x180011DD4 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     GetUnaliasedIDList @ 0x180011DFC (GetUnaliasedIDList.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_jd @ 0x18042A178 (Template_jd.c)
 *     Template_jz @ 0x180589E78 (Template_jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // r14d
  char *v9; // r13
  __int64 v10; // rsi
  unsigned int v11; // edi
  bool IsAnyProviderEnabled; // al
  __int64 v13; // rcx
  char IsLocked; // r12
  _QWORD *v15; // rax
  ITEMIDLIST *v16; // rdi
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  LPITEMIDLIST *v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  void *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r9
  int LastError; // eax
  void *ppv; // [rsp+30h] [rbp-41h] BYREF
  struct ISyncStatusCacheEntry *v29; // [rsp+38h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-29h] BYREF
  __int64 v32; // [rsp+50h] [rbp-21h]
  __int64 v33; // [rsp+58h] [rbp-19h]
  struct _GUID v34; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v35[8]; // [rsp+70h] [rbp-1h] BYREF
  HANDLE hMutex; // [rsp+78h] [rbp+7h]

  UnaliasedIDList = GetUnaliasedIDList(a2, &pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v29 = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
    v9 = (char *)this - 8;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        pidl,
                        a4,
                        a5,
                        (enum PSC_STATE *)&ppv,
                        &v29);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( (_DWORD)ppv )
        goto LABEL_8;
      v10 = *((_QWORD *)v9 + 15);
      if ( !v10 )
        v10 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v29 + 144LL))(
             v29,
             v10) )
      {
LABEL_8:
        *(_QWORD *)&v34.Data1 = 0LL;
        *(_QWORD *)v34.Data4 = 0LL;
        v11 = 3;
        LODWORD(ppv) = 3;
        if ( v29 )
        {
          v34 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, _BYTE *))(*(_QWORD *)v29 + 120LL))(
                                   v29,
                                   v35);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v34,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&ppv);
          v11 = (unsigned int)ppv;
        }
        else
        {
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   0LL,
                                   0LL);
        }
        if ( IsAnyProviderEnabled )
        {
          UnaliasedIDList = -2147023436;
          Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 152, v35, 500LL);
          IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v35);
          if ( IsLocked )
          {
            if ( *((_QWORD *)this + 16) )
              goto LABEL_18;
            v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v15 )
            {
              *v15 = 0LL;
              v15[1] = 0LL;
              v15[2] = 0LL;
              v15[3] = 0LL;
            }
            *((_QWORD *)this + 16) = v15;
            if ( v15 )
            {
LABEL_18:
              if ( pidl )
                v16 = ILClone(pidl);
              else
                v16 = 0LL;
              if ( v16 )
              {
                v17 = (_QWORD *)*((_QWORD *)this + 16);
                UnaliasedIDList = 0;
                v18 = v17[1];
                if ( v18 != v17[3]
                  || (UnaliasedIDList = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                          *((_QWORD *)this + 16),
                                          v18 + 1),
                      UnaliasedIDList >= 0) )
                {
                  v19 = (LPITEMIDLIST *)(*v17 + 8 * v17[1]++);
                  if ( v19 )
                  {
                    *v19 = 0LL;
                    *v19 = ILClone(v16);
                  }
                }
                v20 = *((_QWORD *)v9 + 16);
                v21 = *((_QWORD *)this + 16);
                if ( !v20 )
                  v20 = 128LL;
                if ( *(_QWORD *)(v21 + 8) > v20 )
                {
                  if ( *(_QWORD *)(v21 + 8) )
                  {
                    Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(
                      *(Windows::Shell::SyncStatus::CIdListPtr **)v21,
                      v18);
                    if ( *(_QWORD *)(v21 + 8) != 1LL )
                      memmove(*(void **)v21, (const void *)(*(_QWORD *)v21 + 8LL), 8 * (*(_QWORD *)(v21 + 8) - 1LL));
                    --*(_QWORD *)(v21 + 8);
                    UnaliasedIDList = 0;
                  }
                  else
                  {
                    UnaliasedIDList = -2147316575;
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
              CoTaskMemFree(v16);
              if ( UnaliasedIDList >= 0 )
              {
                UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
                  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                  {
                    v22 = ppv;
                    v31 = 0LL;
                    v32 = 0LL;
                    v33 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                    v32 = -1LL;
                    v33 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v22 + 40LL))(
                      v22,
                      2147844096LL,
                      &v31);
                    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
                    {
                      v25 = &pvParam;
                      if ( v31 )
                        v25 = v31;
                      Template_jz(v24, v23, &v34, v25);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                  }
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
          }
          if ( IsLocked && !ReleaseMutex(hMutex) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            RaiseException(LastError, 1u, 0, 0LL);
            __debugbreak();
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
        {
          Template_jd(v13, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v34, v11);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
  }
  return (unsigned int)UnaliasedIDList;
}
