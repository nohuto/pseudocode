/*
 * XREFs of ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 *     ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_GetCurrentInstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CPackageInstallStateStore *v4; // rcx
  LSTATUS v5; // eax
  bool v6; // sf
  HKEY v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // ebx
  HANDLE v10; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  void **v16; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v17; // [rsp+68h] [rbp-98h]
  HANDLE hMutex; // [rsp+270h] [rbp+170h]
  char v19; // [rsp+278h] [rbp+178h]

  pvData = 0;
  hMutex = 0LL;
  v19 = 0;
  v17 = 0;
  v16 = &CPerUserGlobalMutex::`vftable';
  if ( CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v16,
         L"PkgInstallationStateStore",
         0LL,
         0xFFFFFFFF) >= 0 )
  {
    hKey = 0LL;
    if ( CPackageInstallStateStore::_OpenUserKey(v4, 0LL, &hKey) >= 0 )
    {
      hkey = 0LL;
      v5 = RegOpenKeyExW(
             hKey,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &hkey);
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        v6 = 1;
      }
      if ( !v6 )
      {
        pcbData = 4;
        RegGetValueW(hkey, a3, L"InstallState", 0x10u, 0LL, &pvData, &pcbData);
      }
      v7 = hkey;
      hkey = 0LL;
      if ( v7 )
      {
        RegCloseKey(v7);
      }
    }
    v8 = hKey;
    hKey = 0LL;
    if ( v8 )
    {
      RegCloseKey(v8);
    }
  }
  v9 = pvData;
  v10 = hMutex;
  if ( hMutex )
  {
    if ( v19 )
    {
      ReleaseMutex(hMutex);
      v19 = 0;
      v10 = hMutex;
    }
    CloseHandle(v10);
  }
  return v9;
}
