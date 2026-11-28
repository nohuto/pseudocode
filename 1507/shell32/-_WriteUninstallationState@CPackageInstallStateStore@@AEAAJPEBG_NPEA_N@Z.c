/*
 * XREFs of ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180027828
 * Callers:
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180027960 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803C9B10 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteUninstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        bool *a4)
{
  signed int v7; // ebx
  LSTATUS v8; // eax
  int DWORDW; // eax
  HKEY v10; // rcx
  HANDLE v11; // rcx
  bool v13; // sf
  LSTATUS v14; // eax
  HKEY phkResult; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-D8h] BYREF
  void **v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  HANDLE hMutex; // [rsp+240h] [rbp+140h]
  char v20; // [rsp+248h] [rbp+148h]

  *a4 = 0;
  hMutex = 0LL;
  v20 = 0;
  v18 = 0;
  v17 = &CPerUserGlobalMutex::`vftable';
  v7 = CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v17,
         L"PkgUninstallationStateStore",
         0LL,
         0xFFFFFFFF);
  if ( v7 < 0 )
    goto LABEL_9;
  phkResult = 0LL;
  v8 = RegOpenCurrentUser(0x20019u, &phkResult);
  v7 = v8;
  if ( v8 > 0 )
    v7 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    DWORDW = SHRegGetDWORDW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
               a2,
               v16);
    if ( a3 )
    {
      if ( DWORDW < 0 )
        goto LABEL_7;
      v14 = SHDeleteValueW(
              phkResult,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
              a2);
      v7 = v14;
      if ( v14 > 0 )
        v7 = (unsigned __int16)v14 | 0x80070000;
      v13 = v7 < 0;
LABEL_19:
      if ( !v13 )
        *a4 = 1;
      goto LABEL_7;
    }
    if ( DWORDW < 0 )
    {
      v7 = SHRegSetDWORDW(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
             a2,
             1LL);
      v13 = v7 < 0;
      goto LABEL_19;
    }
  }
LABEL_7:
  v10 = phkResult;
  phkResult = 0LL;
  if ( v10 )
    RegCloseKey(v10);
LABEL_9:
  v11 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v11 = hMutex;
      v20 = 0;
    }
    CloseHandle(v11);
  }
  return (unsigned int)v7;
}
