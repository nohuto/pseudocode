/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1800BFF00
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180434A2C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  _QWORD *v1; // rdi
  LSTATUS v3; // eax
  int v4; // ebx
  LSTATUS DWORDW; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  HKEY v8; // rcx
  HANDLE v9; // rcx
  HKEY v10; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  _OWORD *v16; // rdx
  HLOCAL hMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  void **v23; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v24; // [rsp+70h] [rbp-98h]
  HANDLE hMutex; // [rsp+278h] [rbp+170h]
  char v26; // [rsp+280h] [rbp+178h]
  WCHAR pszName[72]; // [rsp+288h] [rbp+180h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((char *)this + 16);
  phkResult = 0LL;
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    hMutex = 0LL;
    v23 = &CPerUserGlobalMutex::`vftable';
    v26 = 0;
    v24 = 0;
    v4 = CPerUserGlobalMutex::InitializeAndLock(
           (CPerUserGlobalMutex *)&v23,
           L"PkgInstallationStateStore",
           0LL,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      DWORDW = SHRegGetDWORDW(
                 phkResult,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 &v22);
      v4 = DWORDW;
      if ( DWORDW < 0 )
      {
        if ( DWORDW == -2147024894 )
          v4 = 0;
      }
      else
      {
        hkey = 0LL;
        v6 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        v4 = v6;
        if ( v6 > 0 )
          v4 = (unsigned __int16)v6 | 0x80070000;
        if ( v4 < 0 )
        {
          if ( v4 == -2147024894 )
            v4 = 0;
        }
        else
        {
          v7 = 0;
          pcchName = 65;
          do
          {
            if ( SHEnumKeyExW(hkey, v7, pszName, &pcchName) )
              break;
            v4 = SHRegGetDWORDW(hkey, pszName, L"InstallState", &v21);
            if ( v4 >= 0 )
            {
              hMem_8[0] = 0LL;
              LODWORD(hMem_8[1]) = 0;
              v14 = -1LL;
              do
                ++v14;
              while ( pszName[v14] );
              v4 = _AllocStringWorker<CTLocalAllocPolicy>(v13, v12, pszName, v14, 1LL, hMem_8);
              if ( v4 >= 0 )
              {
                v15 = v1[1];
                v4 = 0;
                LODWORD(hMem_8[1]) = v21;
                if ( v15 != v1[3]
                  || (v4 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                             v1,
                             v15 + 1),
                      v4 >= 0) )
                {
                  ++v1[1];
                  v16 = (_OWORD *)(16LL * v1[1] + *v1 - 16LL);
                  if ( v16 )
                    *v16 = *(_OWORD *)hMem_8;
                }
                if ( v4 < 0 )
                  LocalFree(hMem_8[0]);
              }
            }
            ++v7;
            pcchName = 65;
          }
          while ( v4 >= 0 );
          if ( v4 >= 0 )
            *((_DWORD *)this + 12) = v22;
        }
        v8 = hkey;
        hkey = 0LL;
        if ( v8 )
          RegCloseKey(v8);
      }
    }
    v9 = hMutex;
    if ( hMutex )
    {
      if ( v26 )
      {
        ReleaseMutex(hMutex);
        v9 = hMutex;
        v26 = 0;
      }
      CloseHandle(v9);
    }
  }
  v10 = phkResult;
  phkResult = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  return (unsigned int)v4;
}
