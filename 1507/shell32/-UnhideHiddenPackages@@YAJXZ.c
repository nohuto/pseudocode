/*
 * XREFs of ?UnhideHiddenPackages@@YAJXZ @ 0x1801267F4
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C20D4 (-InternalRelease@-$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPackageInstallStateStore@@QEAA@XZ @ 0x1800C2290 (--0CPackageInstallStateStore@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 UnhideHiddenPackages(void)
{
  CPackageInstallStateStore *v0; // rbx
  CPackageInstallStateStore *v1; // rax
  CPackageInstallStateStore *v2; // rax
  __int64 v3; // r12
  unsigned __int64 v4; // r14
  LSTATUS v5; // eax
  int v6; // esi
  LSTATUS v7; // eax
  HKEY v8; // rcx
  HANDLE v9; // rcx
  unsigned __int64 j; // r15
  HKEY v11; // rcx
  DWORD v13; // edi
  DWORD i; // edx
  unsigned __int64 v15; // r9
  int v16; // eax
  char *v17; // rcx
  CPackageInstallStateStore **v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  PHKEY v21; // [rsp+28h] [rbp-E0h]
  CPackageInstallStateStore *v22; // [rsp+48h] [rbp-C0h] BYREF
  CPackageInstallStateStore *v23; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcchValueName[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  void **v31; // [rsp+98h] [rbp-70h] BYREF
  __int16 v32; // [rsp+A0h] [rbp-68h]
  HANDLE hMutex; // [rsp+2A8h] [rbp+1A0h]
  char v34; // [rsp+2B0h] [rbp+1A8h]
  WCHAR pszValueName[72]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v0 = 0LL;
  v22 = 0LL;
  v1 = (CPackageInstallStateStore *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 )
  {
    v2 = CPackageInstallStateStore::CPackageInstallStateStore(v1);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v22, (__int64)v2);
    v0 = v22;
  }
  v23 = v0;
  if ( v0 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v3 = 0LL;
    v30 = 0LL;
    v4 = 0LL;
    phkResult = 0LL;
    v5 = RegOpenCurrentUser(0x20019u, &phkResult);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
    if ( v6 >= 0 )
    {
      hMutex = 0LL;
      v31 = &CPerUserGlobalMutex::`vftable';
      v34 = 0;
      v32 = 0;
      v6 = CPerUserGlobalMutex::InitializeAndLock(
             (CPerUserGlobalMutex *)&v31,
             L"PkgUninstallationStateStore",
             0LL,
             0xFFFFFFFF);
      if ( v6 >= 0 )
      {
        hKey = 0LL;
        v7 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
               0,
               0x20019u,
               &hKey);
        v6 = v7;
        if ( v7 > 0 )
          v6 = (unsigned __int16)v7 | 0x80070000;
        if ( v6 >= 0 )
        {
          v13 = 0;
          pcchValueName[0] = 65;
          for ( i = 0; !SHEnumValueW(hKey, i, pszValueName, pcchValueName, 0LL, 0LL, 0LL); i = v13 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( pszValueName[v15] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v20, v19, pszValueName, v15, (__int64)v21, (char **)&v22) >= 0 )
            {
              if ( v4 == v30
                && (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)&v27,
                            v4 + 1),
                    v4 = v28,
                    v3 = v27,
                    v16 < 0) )
              {
                v17 = (char *)v22;
              }
              else
              {
                v28 = ++v4;
                v18 = (CPackageInstallStateStore **)(v3 + 8 * (v4 - 1));
                if ( v18 )
                  *v18 = v22;
                v17 = 0LL;
                v22 = 0LL;
              }
              CoTaskMemFree(v17);
            }
            ++v13;
          }
        }
        else if ( v6 == -2147024894 )
        {
          v6 = 0;
        }
        v8 = hKey;
        hKey = 0LL;
        if ( v8 )
          RegCloseKey(v8);
      }
      v9 = hMutex;
      if ( hMutex )
      {
        if ( v34 )
        {
          ReleaseMutex(hMutex);
          v9 = hMutex;
          v34 = 0;
        }
        CloseHandle(v9);
      }
      if ( v6 >= 0 )
      {
        for ( j = 0LL; j < v4; ++j )
          (*(void (__fastcall **)(CPackageInstallStateStore *, _QWORD, _QWORD))(*(_QWORD *)v0 + 56LL))(
            v0,
            *(_QWORD *)(v3 + 8 * j),
            0LL);
      }
    }
    v11 = phkResult;
    phkResult = 0LL;
    if ( v11 )
      RegCloseKey(v11);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v27);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v27);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease(&v23);
  return (unsigned int)v6;
}
