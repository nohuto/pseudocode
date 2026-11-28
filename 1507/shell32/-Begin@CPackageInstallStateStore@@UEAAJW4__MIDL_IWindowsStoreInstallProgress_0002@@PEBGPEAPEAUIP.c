/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803C9590
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180027960 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803C9F90 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CA6A8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CAFE0 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803CAFFC (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803D19E0 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     CopyPropertyStore @ 0x180507DFC (CopyPropertyStore.c)
 */

__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // r14d
  CPackageInstallStateStore *v8; // rcx
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  void *v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  _QWORD *v23; // rbx
  __int64 v24; // r8
  int IsInstallingType; // edi
  bool v26; // cl
  int v27; // eax
  _QWORD *v28; // rdi
  unsigned __int8 v29; // cl
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  PROPERTYKEY v36; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+80h] [rbp-80h]
  __int16 v39; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v40; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *ppv; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v44; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-38h]
  __int64 v46; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v47; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v50; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-8h]
  __int64 v52; // [rsp+100h] [rbp+0h]

  *(_QWORD *)v42 = a4;
  TemporaryFolderForPackage = 0;
  v9 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 != 2 && (a2 != 3 || !HasLauncherAlreadyInitialized() || !v9) )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v8, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v10, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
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
    v33 = 0;
    LOBYTE(v32) = 0;
    SecuritySet = 0;
    TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v10, a3, v11);
    if ( TemporaryFolderForPackage >= 0 )
    {
      if ( a2 == 1 || (v14 = a5) == 0 || v9 )
      {
        if ( a2 != 3 )
        {
          pv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &pv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)pv + 32LL))(
                                          pv,
                                          a3,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              if ( !a2 || (v29 = 0, a2 == 5) )
                v29 = 1;
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 96LL))(pv, v29);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 120LL))(pv, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
        }
      }
      else
      {
        pv = 0LL;
        v15 = a5;
        v34 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v13, 1, 8LL * a5, &pv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            v47 = 0LL;
            v48 = 0LL;
            v49 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
            v48 = -1LL;
            v49 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v47);
            if ( TemporaryFolderForPackage >= 0 )
            {
              v16 = pv;
              v17 = a5;
              v18 = *(_QWORD *)v42 - (_QWORD)pv;
              do
              {
                v19 = *(_QWORD *)((char *)v16 + v18);
                ppv = 0LL;
                *v16 = v19;
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)CopyPropertyStore(ppv, *(_QWORD *)((char *)v16 + v18)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v20, ppv, v47, a2, SecuritySet, v32, v33) >= 0 )
                {
                  *v16 = ppv;
                  v50 = 0LL;
                  v36 = PKEY_ItemNameDisplay;
                  v51 = 0LL;
                  v52 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
                  v51 = -1LL;
                  v52 = -1LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              (__int64 **)&ppv,
                              (__int128 *)&v36,
                              &v50) < 0
                    || !v50
                    || !*v50 )
                  {
                    v44 = 0LL;
                    v37 = PKEY_Tile_LongDisplayName;
                    v45 = 0LL;
                    v46 = 0LL;
                    v38 = 11;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
                    v45 = -1LL;
                    v46 = -1LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                (__int64 **)&ppv,
                                &v37,
                                &v44) >= 0 )
                    {
                      v21 = *v16;
                      v39 = 31;
                      v40 = v44;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v21 + 48LL))(
                        v21,
                        &PKEY_ItemNameDisplay,
                        &v39);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
                ++v16;
                --v17;
              }
              while ( v17 );
              v14 = a5;
              *(_QWORD *)v42 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v42);
              TemporaryFolderForPackage = CoCreateInstance(
                                            &CLSID_PackageInformation,
                                            0LL,
                                            1u,
                                            &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                            (LPVOID *)v42);
              if ( TemporaryFolderForPackage >= 0 )
              {
                v23 = *(_QWORD **)v42;
                IsInstallingType = (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType(
                                                      a2,
                                                      v22,
                                                      **(_QWORD **)v42);
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, LPVOID, _QWORD, int))(v24 + 40))(
                                              v23,
                                              a3,
                                              pv,
                                              a5,
                                              IsInstallingType);
                if ( a2 != 3 )
                {
                  v26 = !a2 || a2 == 5;
                  (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)v42 + 96LL))(*(_QWORD *)v42, v26);
                }
                v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v42 + 120LL))(*(_QWORD *)v42, 0LL);
                if ( TemporaryFolderForPackage >= 0 )
                  TemporaryFolderForPackage = v27;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v42);
              v15 = a5;
            }
            if ( v14 )
            {
              v28 = pv;
              do
              {
                if ( *v28 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 16LL))(*v28);
                  v15 = v34;
                }
                ++v28;
                v34 = --v15;
              }
              while ( v15 );
            }
            CoTaskMemFree(pv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
          }
        }
        else
        {
          TemporaryFolderForPackage = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)v13, &TileManagement_PackageInfo_InstallTile_Commit_Stop, TemporaryFolderForPackage);
  }
  return (unsigned int)TemporaryFolderForPackage;
}
