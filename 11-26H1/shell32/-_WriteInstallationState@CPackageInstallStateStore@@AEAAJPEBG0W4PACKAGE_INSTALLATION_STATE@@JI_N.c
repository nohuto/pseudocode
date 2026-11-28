/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1800EB93C
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x18038F7E0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x18038F860 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x18038FB00 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800EBE40 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800EC05C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     McTemplateU0zzq_EtwEventWriteTransfer @ 0x18015CC0C (McTemplateU0zzq_EtwEventWriteTransfer.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x180232DCC (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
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
  char v11; // r14
  HKEY v12; // rcx
  signed int v13; // ebx
  char v14; // r15
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  int ValueW; // eax
  DWORD v18; // esi
  LSTATUS v19; // eax
  bool v20; // sf
  int v21; // eax
  HKEY v22; // rcx
  HANDLE v23; // rcx
  LSTATUS v25; // eax
  bool v26; // sf
  DWORD v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  int v30; // edx
  int v31; // ecx
  void *v32; // rdi
  LSTATUS v33; // eax
  struct _SECURITY_ATTRIBUTES *lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  LPVOID pv[3]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD v37; // [rsp+70h] [rbp-90h] BYREF
  int pvData; // [rsp+78h] [rbp-88h] BYREF
  HKEY hkey; // [rsp+80h] [rbp-80h] BYREF
  HKEY phkResult; // [rsp+88h] [rbp-78h] BYREF
  void **v41; // [rsp+90h] [rbp-70h] BYREF
  __int16 v42; // [rsp+98h] [rbp-68h]
  HANDLE hMutex; // [rsp+2A0h] [rbp+1A0h]
  char v44; // [rsp+2A8h] [rbp+1A8h]

  v11 = 0;
  hMutex = 0LL;
  v44 = 0;
  v42 = 0;
  v41 = &CPerUserGlobalMutex::`vftable';
  v13 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v41,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v13 < 0 )
  {
LABEL_46:
    memset(pv, 0, sizeof(pv));
    v28 = CPackageInstallStateStore::_ResourceIDForInstallState(v12, a4, a8);
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            pv,
            &_ImageBase,
            v28);
    v32 = pv[0];
    if ( v29 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0zzq_EtwEventWriteTransfer(v31, v30, (_DWORD)a3, pv[0], v13);
    if ( v32 )
      CoTaskMemFree(v32);
    goto LABEL_29;
  }
  v14 = 0;
  phkResult = 0LL;
  if ( a2 )
    v15 = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, &phkResult);
  else
    v15 = RegOpenCurrentUser(0x20019u, &phkResult);
  v13 = v15;
  if ( v15 > 0 )
    v13 = (unsigned __int16)v15 | 0x80070000;
  if ( v13 >= 0 )
  {
    hkey = 0LL;
    v16 = RegCreateKeyExW(
            phkResult,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            0LL);
    v13 = v16;
    if ( v16 > 0 )
      v13 = (unsigned __int16)v16 | 0x80070000;
    if ( v13 < 0 )
      goto LABEL_23;
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey, a3, L"InstallState", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v18 = 1;
    if ( a4 )
    {
      if ( ValueW < 0 || a4 != pvData && (!a7 || pvData == 1) )
      {
        v13 = SHRegSetDWORD(hkey, a3, L"InstallState", a4);
        v14 = 1;
        if ( v13 < 0 )
          goto LABEL_23;
      }
      pcbData = 0;
      v37 = 4;
      v25 = RegGetValueW(hkey, L"InstallProgress", a3, 0x10u, 0LL, &pcbData, &v37);
      v26 = v25 < 0;
      if ( v25 > 0 )
        v26 = 1;
      if ( v26 )
      {
        v27 = 0;
        pcbData = 0;
      }
      else
      {
        v27 = pcbData;
      }
      if ( a6 == v27 || a4 == 2 || pvData == 2 )
        goto LABEL_14;
      v13 = SHRegSetDWORD(hkey, a3, L"InstallProgress", a6);
      v11 = 1;
    }
    else
    {
      if ( ValueW < 0 )
      {
LABEL_14:
        if ( a5 >= 0 || (v13 = SHRegSetDWORD(hkey, a3, L"ErrorDetail", a5), v13 >= 0) )
        {
          if ( v14 || v11 )
          {
            pcbData = 0;
            v37 = 4;
            v19 = RegGetValueW(
                    phkResult,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                    L"PackageListVersion",
                    0x10u,
                    0LL,
                    &pcbData,
                    &v37);
            v20 = v19 < 0;
            if ( v19 > 0 )
              v20 = 1;
            if ( !v20 && pcbData != -1 )
              v18 = pcbData + 1;
            pcbData = v18;
            v37 = v18;
            v21 = _RegSetKeyValueWithSDDL(
                    phkResult,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                    L"PackageListVersion",
                    4u,
                    &v37,
                    4u,
                    lpSecurityAttributes);
            v13 = v21;
            if ( v21 > 0 )
              v13 = (unsigned __int16)v21 | 0x80070000;
          }
          else
          {
            v13 = 1;
          }
        }
        goto LABEL_23;
      }
      v14 = 1;
      v33 = SHDeleteKeyW(hkey, a3);
      v13 = v33;
      if ( v33 > 0 )
        v13 = (unsigned __int16)v33 | 0x80070000;
    }
    if ( v13 >= 0 )
      goto LABEL_14;
LABEL_23:
    v22 = hkey;
    hkey = 0LL;
    if ( v22 )
      RegCloseKey(v22);
  }
  v12 = phkResult;
  phkResult = 0LL;
  if ( v12 )
    RegCloseKey(v12);
  if ( v13 < 0 || v14 )
    goto LABEL_46;
LABEL_29:
  v23 = hMutex;
  if ( hMutex )
  {
    if ( v44 )
    {
      ReleaseMutex(hMutex);
      v44 = 0;
      v23 = hMutex;
    }
    CloseHandle(v23);
  }
  return (unsigned int)v13;
}
