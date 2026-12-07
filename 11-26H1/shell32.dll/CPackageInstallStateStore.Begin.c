/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetString
 *     McTemplateU0q_EtwEventWriteTransfer
 *     McTemplateU0z_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // ebx
  CPackageInstallStateStore *v8; // rcx
  char v9; // r15
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // eax
  void *v13; // rcx
  unsigned int v14; // esi
  _QWORD *v15; // r15
  __int64 v16; // rbx
  unsigned int v17; // r12d
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  bool IsInstallingType; // al
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // rdx
  int v26; // eax
  unsigned int i; // edi
  __int64 v28; // rcx
  __int64 v29; // rdx
  bool v31[8]; // [rsp+48h] [rbp-91h] BYREF
  __int64 v32; // [rsp+50h] [rbp-89h] BYREF
  __int64 v33; // [rsp+58h] [rbp-81h]
  __int64 v34; // [rsp+60h] [rbp-79h]
  unsigned __int16 *v35; // [rsp+68h] [rbp-71h] BYREF
  __int64 v36; // [rsp+70h] [rbp-69h]
  __int64 v37; // [rsp+78h] [rbp-61h]
  PROPERTYKEY v38; // [rsp+88h] [rbp-51h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-31h]
  LPVOID ppv; // [rsp+B0h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-21h] BYREF
  void *v42; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-11h]
  __int64 v44; // [rsp+D0h] [rbp-9h]

  v39 = a4;
  TemporaryFolderForPackage = 0;
  v9 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 == 2 || a2 == 3 && HasLauncherAlreadyInitialized() && v9 )
  {
    return (unsigned int)TemporaryFolderForPackage;
  }
  v31[0] = 0;
  CPackageInstallStateStore::_WriteUninstallationState(v8, a3, 1, v31);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer(v10, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
  }
  if ( a2 == 1 )
  {
    v11 = 6;
  }
  else if ( a2 == 3 )
  {
    v11 = 7;
  }
  else
  {
    v12 = 1;
    if ( a2 == 6 )
    {
      v12 = 3;
    }
    v11 = v12;
  }
  TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v10, a3, v11, 0, 0, 0, 0);
  if ( TemporaryFolderForPackage >= 0 )
  {
    if ( a2 == 1 )
    {
      goto LABEL_47;
    }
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
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
          v36 = -1LL;
          v37 = -1LL;
          TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v35);
          v15 = pv;
          if ( TemporaryFolderForPackage >= 0 )
          {
            v16 = 0LL;
            v17 = a5;
            v18 = v39;
            do
            {
              pv = 0LL;
              v15[v16] = *(_QWORD *)(v18 + 8 * v16);
              if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(&pv) >= 0
                && (int)SHCopyPropertyStore((struct IPropertyStore *)pv, *(struct IPropertyStore **)(v18 + 8 * v16)) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(v19, (__int64)pv, v35, a2) >= 0 )
              {
                v15[v16] = pv;
                v42 = 0LL;
                v43 = 0LL;
                v44 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
                v43 = -1LL;
                v44 = -1LL;
                v38 = PKEY_ItemNameDisplay;
                v20 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &pv,
                        (__int128 *)&v38,
                        (unsigned __int16 **)&v42);
                v21 = 0LL;
                if ( v20 < 0
                  || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(
                       &v42,
                       0LL) )
                {
                  v32 = v21;
                  v33 = v21;
                  v34 = v21;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v32);
                  v33 = -1LL;
                  v34 = -1LL;
                  v38.fmtid = (GUID)PKEY_Tile_LongDisplayName;
                  v38.pid = 11;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &pv,
                              (__int128 *)&v38,
                              (unsigned __int16 **)&v32) >= 0 )
                  {
                    IPropertyStore_SetString((__int64 *)v15[v16], (__int64)&PKEY_ItemNameDisplay, v32);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v32);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[v16] + 8LL))(v15[v16]);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&pv);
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
              IsInstallingType = CPackageInstallStateStore::s_IsInstallingType(a2);
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD *, _QWORD, bool))(v23 + 40))(
                                            v24,
                                            a3,
                                            v15,
                                            a5,
                                            IsInstallingType);
              if ( a2 != 3 )
              {
                if ( !a2 || (v25 = 0LL, a2 == 5) )
                {
                  v25 = 1LL;
                }
                (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v25);
              }
              v26 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
              if ( TemporaryFolderForPackage >= 0 )
              {
                TemporaryFolderForPackage = v26;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          for ( i = 0; i < v14; ++i )
          {
            v28 = v15[i];
            if ( v28 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          CoTaskMemFree(v15);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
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
          if ( !a2 || (v29 = 0LL, a2 == 5) )
          {
            v29 = 1LL;
          }
          TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v29);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
LABEL_55:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)v13,
      &TileManagement_PackageInfo_InstallTile_Commit_Stop,
      (unsigned int)TemporaryFolderForPackage);
  }
  return (unsigned int)TemporaryFolderForPackage;
}
