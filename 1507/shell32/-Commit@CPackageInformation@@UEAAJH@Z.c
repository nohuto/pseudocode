/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00
 * Callers:
 *     <none>
 * Callees:
 *     RemoveDirectoryTree @ 0x1800145C4 (RemoveDirectoryTree.c)
 *     ?GetPackageStateByName@CPackageInstallStateStoreEnum@@UEAAJPEBGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x18001EA50 (-GetPackageStateByName@CPackageInstallStateStoreEnum@@UEAAJPEBGPEAW4PACKAGE_INSTALLATION_STATE@@.c)
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180027A10 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180027A50 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x18002858C (-_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x180028730 (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z @ 0x1800287AC (-_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180028800 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x180028FA4 (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1800290A0 (-_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18002A840 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18002A870 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 *     ?UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x18002A8A0 (-UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ADE8 (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18002B248 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackageInstallStateStoreEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFD1C (-InternalRelease@-$ComPtr@UIPackageInstallStateStoreEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1800BFF00 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C20D4 (-InternalRelease@-$ComPtr@UIPackageInstallStateStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CPackageInformation::Commit(CPackageInformation *this, BOOL a2)
{
  unsigned int v3; // r12d
  HRESULT Instance; // r15d
  unsigned int v5; // ebx
  __int64 v6; // rdi
  void (__fastcall *v7)(_QWORD, _QWORD, __int64); // rsi
  int v8; // ecx
  int v9; // ecx
  int (*v10)(CCachedFolderPath *__hidden, int *); // rdi
  __int64 (__fastcall *v11)(CPackageInstallStateStoreEnum *__hidden); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(CPackageInstallStateStoreEnum *, const unsigned __int16 *, enum PACKAGE_INSTALLATION_STATE *); // rdi
  int v14; // r13d
  __int64 (__fastcall *v15)(CPackageInstallStateStore *, const unsigned __int16 *, const unsigned __int16 *); // rdi
  int v16; // eax
  __int64 v17; // rcx
  CCachedFolderPath *v18; // rdi
  __int64 (__fastcall *v19)(CCachedFolderPath *__hidden, int); // rsi
  unsigned int v21; // esi
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(CPackageInstallStateStore *, const unsigned __int16 *, const unsigned __int16 *); // rdi
  __int64 (__fastcall *v27)(CPackageInstallStateStore *, const unsigned __int16 *, int); // rdi
  unsigned int v28; // esi
  HRESULT v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r8d
  int v32; // eax
  unsigned int v33; // r9d
  int v34; // r8d
  HRESULT v35; // r9d
  int v36; // r10d
  __int64 v37; // rcx
  __int64 v38; // r9
  int v39; // esi
  __int64 (__fastcall *v40)(CApplicationTileInformation *); // rdi
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rdi
  int v44; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v47; // [rsp+40h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-28h] BYREF
  __int64 v49; // [rsp+50h] [rbp-20h]
  __int64 v50; // [rsp+58h] [rbp-18h]
  struct IPropertyStore *v51; // [rsp+60h] [rbp-10h] BYREF

  SecuritySet[0] = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &TileManagement_PackageInfo_Commit_Start, *((_QWORD *)this + 8));
  v3 = 0;
  Instance = 0;
  if ( (int)CPackageInformation::_EnsurePackageTilesFolder(this) >= 0 )
  {
    if ( !*((_BYTE *)this + 150) || (v5 = 1, !*((_DWORD *)this + 10)) )
      v5 = 0;
    v6 = *((_QWORD *)this + 19);
    v7 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 40LL);
    if ( (char *)v7 == (char *)CCachedFolderPath::ConditionalSuspendChangeNotifications )
      CCachedFolderPath::ConditionalSuspendChangeNotifications(v6, v5, 1LL);
    else
      v7(*((_QWORD *)this + 19), v5, 1LL);
  }
  v8 = *((_DWORD *)this + 34);
  if ( (unsigned int)(v8 + 1) <= 1 || v8 == 2 )
  {
    CPackageInformation::_GetLockscreenRegisteredApps(this);
    v21 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      do
      {
        v22 = *((_QWORD *)this + 4);
        ppszPath = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v23 = *(_QWORD *)(v22 + 8LL * v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
        v49 = -1LL;
        v50 = -1LL;
        if ( (*(int (__fastcall **)(__int64, PWSTR *))(*(_QWORD *)v23 + 72LL))(v23, &ppszPath) >= 0 )
        {
          v24 = *((_QWORD *)this + 4);
          v47 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                      v24 + 8LL * v21,
                      &v47) >= 0 )
          {
            v25 = v47;
            v51 = 0LL;
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v51);
            if ( (*(int (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v25 + 24LL))(v25, &v51) >= 0 )
              CPackageInformation::_SetPropertyStoreForApp(this, ppszPath, v51, 0);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v51);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v47);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
        ++v21;
      }
      while ( v21 < *((_DWORD *)this + 10) );
      v3 = 0;
    }
  }
  v9 = *((_DWORD *)this + 34);
  if ( (unsigned int)(v9 + 1) <= 1 )
  {
    if ( !v9 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease(SecuritySet);
      if ( CoCreateInstance(
             &CLSID_PackageInstallStateStore,
             0LL,
             1u,
             &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
             (LPVOID *)SecuritySet) >= 0 )
      {
        v26 = *(__int64 (__fastcall **)(CPackageInstallStateStore *, const unsigned __int16 *, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 40LL);
        if ( v26 == CPackageInstallStateStore::ClearInstallState )
          CPackageInstallStateStore::ClearInstallState(
            *(CPackageInstallStateStore **)SecuritySet,
            0LL,
            *((const unsigned __int16 **)this + 8));
        else
          v26(*(CPackageInstallStateStore **)SecuritySet, 0LL, *((const unsigned __int16 **)this + 8));
        if ( *((_DWORD *)this + 35) == 2 )
        {
          v27 = *(__int64 (__fastcall **)(CPackageInstallStateStore *, const unsigned __int16 *, int))(**(_QWORD **)SecuritySet + 56LL);
          if ( v27 == CPackageInstallStateStore::EndUninstall )
            CPackageInstallStateStore::EndUninstall(
              *(CPackageInstallStateStore **)SecuritySet,
              *((const unsigned __int16 **)this + 8),
              1);
          else
            v27(*(CPackageInstallStateStore **)SecuritySet, *((const unsigned __int16 **)this + 8), 1);
        }
      }
      Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease(SecuritySet);
    }
    v28 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      do
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v28) + 120LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v28));
        if ( Instance >= 0 )
          Instance = v29;
        ++v28;
      }
      while ( v28 < *((_DWORD *)this + 10) );
      if ( *((_DWORD *)this + 10) )
      {
        *((_BYTE *)this + 149) = 1;
        CPackageInformation::_ShowOrUpdateSecondaryTiles(this, 0);
        CPackageInformation::_UpdateLockscreenRegistration(this, 0);
      }
    }
    if ( Instance >= 0 )
      CPackageInformation::_CommitApplicationViewNodeUninstall(this);
    if ( !*((_DWORD *)this + 34) && (int)CPackageInformation::_EnsurePackageTilesFolder(this) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, BOOL *))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19), SecuritySet);
      v32 = RemoveDirectoryTree(*(Common **)SecuritySet, v30, v31);
      if ( v32 > 0 )
        v33 = (unsigned __int16)v32 | 0x80070000;
      else
        v33 = v32;
      if ( (unsigned int)IsErrorNotFoundHResult(v33) )
        v35 = 0;
      if ( Instance >= 0 )
        Instance = v35;
      if ( v34 > 0 )
        v34 = v36 | (unsigned __int16)v34;
      if ( !(unsigned int)IsErrorNotFoundHResult(v34) && (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        Template_zq(v37, &TileManagement_PackageInfo_Remove_Folder, *((_QWORD *)this + 8), v38);
      ppszPath = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
      v49 = -1LL;
      v50 = -1LL;
      if ( SHGetKnownFolderPath(&FOLDERID_RoamedTileImages, 0x4000u, 0LL, &ppszPath) >= 0 )
        DeleteFilesWithPrefix(*((const unsigned __int16 **)this + 8), ppszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
    }
  }
  else
  {
    if ( (int)CPackageInformation::_EnsurePackageTilesFolder(this) >= 0 )
    {
      v10 = *(int (**)(CCachedFolderPath *__hidden, int *))(**((_QWORD **)this + 19) + 64LL);
      if ( v10 == CCachedFolderPath::UnhideFolder )
        CCachedFolderPath::UnhideFolder(*((CCachedFolderPath **)this + 19), 0LL);
      else
        ((void (__fastcall *)(_QWORD, _QWORD))v10)(*((_QWORD *)this + 19), 0LL);
    }
    LODWORD(v47) = 0;
    if ( *((_DWORD *)this + 35) == 2 )
    {
      *(_QWORD *)ppv = 0LL;
      Microsoft::WRL::ComPtr<IPackageInstallStateStoreEnum>::InternalRelease(ppv);
      if ( CoCreateInstance(
             &CLSID_PackageInstallStateStoreEnum,
             0LL,
             1u,
             &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c,
             (LPVOID *)ppv) >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CPackageInstallStateStoreEnum *__hidden))(**(_QWORD **)ppv + 24LL);
        v12 = v11 == CPackageInstallStateStoreEnum::Load
            ? CPackageInstallStateStoreEnum::Load(*(CPackageInstallStateStoreEnum **)ppv)
            : v11(*(CPackageInstallStateStoreEnum **)ppv);
        if ( v12 >= 0 )
        {
          v13 = *(__int64 (__fastcall **)(CPackageInstallStateStoreEnum *, const unsigned __int16 *, enum PACKAGE_INSTALLATION_STATE *))(**(_QWORD **)ppv + 32LL);
          if ( v13 == CPackageInstallStateStoreEnum::GetPackageStateByName )
            CPackageInstallStateStoreEnum::GetPackageStateByName(
              *(CPackageInstallStateStoreEnum **)ppv,
              *((const unsigned __int16 **)this + 8),
              (enum PACKAGE_INSTALLATION_STATE *)&v47);
          else
            v13(
              *(CPackageInstallStateStoreEnum **)ppv,
              *((const unsigned __int16 **)this + 8),
              (enum PACKAGE_INSTALLATION_STATE *)&v47);
        }
      }
      Microsoft::WRL::ComPtr<IPackageInstallStateStoreEnum>::InternalRelease(ppv);
    }
    v14 = 0;
    LODWORD(v51) = 0;
    ppv[0] = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 10) )
        break;
      v39 = 0;
      if ( SecuritySet[0] )
      {
        v42 = *((_QWORD *)this + 4);
        ppszPath = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v43 = *(_QWORD *)(v42 + 8LL * v3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
        v49 = -1LL;
        v50 = -1LL;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)v43 + 96LL))(v43, 0LL, &ppszPath);
        if ( Instance >= 0 )
        {
          if ( CompareStringOrdinal(ppszPath, -1, L"NoUIEntryPoints", -1, 1) == 2 )
          {
            v39 = 1;
          }
          else if ( CompareStringOrdinal(ppszPath, -1, L"NoUIEntryPoints-DesignMode", -1, 1) == 2 )
          {
            v39 = 2;
          }
          if ( v3 && (_DWORD)v51 != v39 )
            Instance = -2147024809;
          LODWORD(v51) = v39;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
      }
      if ( Instance >= 0 && !v39 )
      {
        v40 = *(__int64 (__fastcall **)(CApplicationTileInformation *))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v3)
                                                                      + 120LL);
        if ( v40 == CApplicationTileInformation::Commit )
          v41 = CApplicationTileInformation::Commit(*(CApplicationTileInformation **)(*((_QWORD *)this + 4) + 8LL * v3));
        else
          v41 = v40(*(CApplicationTileInformation **)(*((_QWORD *)this + 4) + 8LL * v3));
        Instance = v41;
        if ( v41 < 0 )
        {
          if ( *((_DWORD *)this + 35) == 1 )
          {
            ppv[0] = v41;
            Instance = 0;
          }
        }
        else
        {
          ++v14;
        }
      }
      ++v3;
    }
    while ( Instance >= 0 );
    if ( Instance >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease(SecuritySet);
      Instance = CoCreateInstance(
                   &CLSID_PackageInstallStateStore,
                   0LL,
                   1u,
                   &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        if ( (_DWORD)v47 == 5 )
        {
          v44 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(
                  *(_QWORD *)SecuritySet,
                  0LL,
                  *((_QWORD *)this + 8),
                  0LL);
          LODWORD(v47) = 0;
          *((_BYTE *)this + 148) = v44 >= 0;
        }
        else if ( *((_DWORD *)this + 35) == 2 )
        {
          v15 = *(__int64 (__fastcall **)(CPackageInstallStateStore *, const unsigned __int16 *, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 40LL);
          if ( v15 == CPackageInstallStateStore::ClearInstallState )
            v16 = CPackageInstallStateStore::ClearInstallState(
                    *(CPackageInstallStateStore **)SecuritySet,
                    0LL,
                    *((const unsigned __int16 **)this + 8));
          else
            v16 = v15(*(CPackageInstallStateStore **)SecuritySet, 0LL, *((const unsigned __int16 **)this + 8));
          *((_BYTE *)this + 148) = v16 >= 0;
        }
      }
      Microsoft::WRL::ComPtr<IPackageInstallStateStore>::InternalRelease(SecuritySet);
    }
    if ( *((_DWORD *)this + 35) == 1 )
    {
      Instance = ppv[0];
    }
    else
    {
      if ( Instance < 0 )
        goto LABEL_39;
      if ( v14 && (!(_DWORD)v47 || (_DWORD)v47 == 6) )
      {
        *((_BYTE *)this + 149) = 1;
        CPackageInformation::_ShowOrUpdateSecondaryTiles(this, 0);
        CPackageInformation::_UpdateLockscreenRegistration(this, 0);
      }
    }
    if ( Instance >= 0 )
      Instance = CPackageInformation::_CommitApplicationViewNodeInstall(this);
  }
LABEL_39:
  if ( (int)CPackageInformation::_EnsurePackageTilesFolder(this) >= 0 )
  {
    v18 = (CCachedFolderPath *)*((_QWORD *)this + 19);
    v19 = *(__int64 (__fastcall **)(CCachedFolderPath *__hidden, int))(*(_QWORD *)v18 + 48LL);
    if ( v19 == CCachedFolderPath::ResumeNotificationsAndFireUpdateDir )
      CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(v18, *((_DWORD *)this + 35) == 1);
    else
      v19(*((CCachedFolderPath **)this + 19), *((_DWORD *)this + 35) == 1);
  }
  if ( Instance < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v17, &TileManagement_PackageInfo_Commit_Stop, (unsigned int)Instance);
  return (unsigned int)Instance;
}
