/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18016C740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x18016CCF0 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     IPropertyStore_SetString @ 0x1801EAEB4 (IPropertyStore_SetString.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1802789DC (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18038FD6C (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180390690 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180390A90 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803910AC (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x180394670 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // ebx
  CPackageInstallStateStore *v8; // rcx
  bool v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  void *v13; // rcx
  unsigned int v14; // esi
  _QWORD *v15; // r15
  __int64 v16; // rbx
  unsigned int v17; // r12d
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  void *v21; // rdx
  __int64 v22; // rdx
  unsigned __int8 IsInstallingType; // al
  __int64 v24; // r8
  __int64 v25; // r10
  __int64 v26; // rdx
  int v27; // eax
  unsigned int i; // edi
  __int64 v29; // rcx
  __int64 v30; // rdx
  bool v32[8]; // [rsp+48h] [rbp-91h] BYREF
  void *v33; // [rsp+50h] [rbp-89h] BYREF
  __int64 v34; // [rsp+58h] [rbp-81h]
  __int64 v35; // [rsp+60h] [rbp-79h]
  unsigned __int16 *v36; // [rsp+68h] [rbp-71h] BYREF
  __int64 v37; // [rsp+70h] [rbp-69h]
  __int64 v38; // [rsp+78h] [rbp-61h]
  PROPERTYKEY v39; // [rsp+88h] [rbp-51h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-31h]
  LPVOID ppv; // [rsp+B0h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-21h] BYREF
  void *v43; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-11h]
  __int64 v45; // [rsp+D0h] [rbp-9h]

  v40 = a4;
  TemporaryFolderForPackage = 0;
  v9 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 == 2 || a2 == 3 && HasLauncherAlreadyInitialized() && v9 )
    return (unsigned int)TemporaryFolderForPackage;
  v32[0] = 0;
  CPackageInstallStateStore::_WriteUninstallationState(v8, a3, 1, v32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v10, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
  if ( a2 == 1 )
  {
    v11 = 6LL;
  }
  else if ( a2 == 3 )
  {
    v11 = 7LL;
  }
  else
  {
    v12 = 1;
    if ( a2 == 6 )
      v12 = 3;
    v11 = v12;
  }
  TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v10, a3, v11, 0LL, 0, 0, 0);
  if ( TemporaryFolderForPackage >= 0 )
  {
    if ( a2 == 1 )
      goto LABEL_47;
    v14 = a5;
    if ( a5 && !v9 )
    {
      pv = 0LL;
      ppv = 0LL;
      TemporaryFolderForPackage = ULongLongMult(a5, 8uLL, (unsigned __int64 *)&ppv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v13, 1, (SIZE_T)ppv, &pv);
        if ( TemporaryFolderForPackage >= 0 )
        {
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
          v37 = -1LL;
          v38 = -1LL;
          TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v36);
          v15 = pv;
          if ( TemporaryFolderForPackage >= 0 )
          {
            v16 = 0LL;
            v17 = a5;
            v18 = v40;
            do
            {
              pv = 0LL;
              v15[v16] = *(_QWORD *)(v18 + 8 * v16);
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(&pv) >= 0
                && (int)SHCopyPropertyStore((struct IPropertyStore *)pv, *(struct IPropertyStore **)(v18 + 8 * v16)) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(v19, pv, v36, a2) >= 0 )
              {
                v15[v16] = pv;
                v43 = 0LL;
                v44 = 0LL;
                v45 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v43);
                v44 = -1LL;
                v45 = -1LL;
                v39 = PKEY_ItemNameDisplay;
                v20 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&pv, &v39, &v43);
                v21 = 0LL;
                if ( v20 < 0
                  || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v43) )
                {
                  v33 = v21;
                  v34 = (__int64)v21;
                  v35 = (__int64)v21;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                  v34 = -1LL;
                  v35 = -1LL;
                  v39.fmtid = (GUID)PKEY_Tile_LongDisplayName;
                  v39.pid = 11;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&pv, &v39, &v33) >= 0 )
                    IPropertyStore_SetString(v15[v16], &PKEY_ItemNameDisplay, v33);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v43);
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[v16] + 8LL))(v15[v16]);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&pv);
              ++v16;
              --v17;
            }
            while ( v17 );
            v14 = a5;
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            TemporaryFolderForPackage = CoCreateInstance(
                                          &CLSID_PackageInformation,
                                          0LL,
                                          1u,
                                          &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                          &ppv);
            if ( TemporaryFolderForPackage >= 0 )
            {
              IsInstallingType = CPackageInstallStateStore::s_IsInstallingType(a2, v22, *(_QWORD *)ppv);
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD *, _QWORD, _DWORD))(v24 + 40))(
                                            v25,
                                            a3,
                                            v15,
                                            a5,
                                            IsInstallingType);
              if ( a2 != 3 )
              {
                if ( !a2 || (v26 = 0LL, a2 == 5) )
                  v26 = 1LL;
                (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v26);
              }
              v27 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = v27;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          for ( i = 0; i < v14; ++i )
          {
            v29 = v15[i];
            if ( v29 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          CoTaskMemFree(v15);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
        }
      }
      goto LABEL_55;
    }
    if ( a2 != 3 )
    {
LABEL_47:
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      TemporaryFolderForPackage = CoCreateInstance(
                                    &CLSID_PackageInformation,
                                    0LL,
                                    1u,
                                    &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                    &ppv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                                      ppv,
                                      a3,
                                      3LL);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( !a2 || (v30 = 0LL, a2 == 5) )
            v30 = 1LL;
          TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v30);
          if ( TemporaryFolderForPackage >= 0 )
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
LABEL_55:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)v13,
      &TileManagement_PackageInfo_InstallTile_Commit_Stop,
      (unsigned int)TemporaryFolderForPackage);
  return (unsigned int)TemporaryFolderForPackage;
}
