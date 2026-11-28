/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180027644
 * Callers:
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180027A50 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1803C9AE0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x1803C9E00 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 * Callees:
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180027610 (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     Template_zzq @ 0x180119180 (Template_zzq.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x1803CAE30 (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  int DWORDW; // eax
  HKEY v17; // rcx
  HANDLE v18; // rcx
  int v20; // eax
  int v21; // ecx
  LSTATUS v22; // eax
  __int64 v23; // r9
  unsigned int v24; // eax
  unsigned __int16 v25; // r8
  __int64 v26; // rcx
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v28[2]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-98h] BYREF
  void **v32; // [rsp+80h] [rbp-80h] BYREF
  __int16 v33; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v35; // [rsp+298h] [rbp+198h]

  hMutex = 0LL;
  v35 = 0;
  v33 = 0;
  v32 = &CPerUserGlobalMutex::`vftable';
  v11 = 0;
  v12 = 0;
  v14 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v32,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_44:
    memset(v31, 0, sizeof(v31));
    v24 = CPackageInstallStateStore::_ResourceIDForInstallState(v13, a4, a8);
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v24,
           v25,
           (const unsigned __int16 **)&hKey,
           v28)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v31,
                hKey,
                v28[0]) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    {
      Template_zzq(v26, &TileManagement_PackageInfo_InstallStateChange, a3, v31[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
    goto LABEL_20;
  }
  hKey = 0LL;
  v14 = CPackageInstallStateStore::_OpenUserKey((CPackageInstallStateStore *)v13, a2, &hKey);
  if ( v14 >= 0 )
  {
    hkey = 0LL;
    v15 = RegCreateKeyExW(
            hKey,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            0LL);
    v14 = v15;
    if ( v15 > 0 )
      v14 = (unsigned __int16)v15 | 0x80070000;
    if ( v14 < 0 )
      goto LABEL_14;
    DWORDW = SHRegGetDWORDW(hkey, a3, L"InstallState", v28);
    if ( a4 )
    {
      if ( DWORDW < 0 || a4 != *(_DWORD *)v28 && (!a7 || *(_DWORD *)v28 == 1) )
      {
        v11 = 1;
        v14 = SHRegSetDWORDW(hkey, a3, L"InstallState", a4);
      }
      if ( v14 < 0 )
        goto LABEL_14;
      v20 = SHRegGetDWORDW(hkey, L"InstallProgress", a3, &v27);
      v21 = v27;
      if ( v20 < 0 )
        v21 = 0;
      v27 = v21;
      if ( a6 != v21 && a4 != 2 && *(_DWORD *)v28 != 2 )
      {
        v12 = 1;
        v14 = SHRegSetDWORDW(hkey, a3, L"InstallProgress", a6);
      }
    }
    else if ( DWORDW >= 0 )
    {
      v11 = 1;
      v22 = SHDeleteKeyW(hkey, a3);
      v14 = v22;
      if ( v22 > 0 )
        v14 = (unsigned __int16)v22 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      if ( a5 < 0 )
        v14 = SHRegSetDWORDW(hkey, a3, L"ErrorDetail", (unsigned int)a5);
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( (int)SHRegGetDWORDW(
                      hKey,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                      L"PackageListVersion",
                      &v27) < 0
            || v27 == -1 )
          {
            v23 = 1LL;
            v27 = 1;
          }
          else
          {
            v23 = (unsigned int)++v27;
          }
          v14 = SHRegSetDWORDW(
                  hKey,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  v23);
        }
      }
    }
LABEL_14:
    v17 = hkey;
    hkey = 0LL;
    if ( v17 )
      RegCloseKey(v17);
  }
  v13 = hKey;
  hKey = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_44;
LABEL_20:
  v18 = hMutex;
  if ( hMutex )
  {
    if ( v35 )
    {
      ReleaseMutex(hMutex);
      v18 = hMutex;
      v35 = 0;
    }
    CloseHandle(v18);
  }
  return (unsigned int)v14;
}
