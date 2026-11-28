/*
 * XREFs of ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14002C3E4
 * Callers:
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074CF0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14008C368 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

_BOOL8 __fastcall CUser::IsTaskMgrDisabled(CUser *this)
{
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+58h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  DWORD Type; // [rsp+68h] [rbp+28h] BYREF

  hKey[0] = 0LL;
  Type = 0;
  cbData = 0;
  Data = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1LL;
  CUser::RegQueryDWORD(this, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableTaskMgr", 0, &Data);
  if ( Data )
    return 1LL;
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableTaskMgr",
    0,
    &Data);
  return Data != 0;
}
