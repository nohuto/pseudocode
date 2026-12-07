/*
 * XREFs of ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 * Callers:
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 */

_BOOL8 __fastcall CUser::IsTaskMgrDisabled(HKEY *this)
{
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+58h] [rbp+18h] BYREF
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
  {
    return 1LL;
  }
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
  {
    return 1LL;
  }
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableTaskMgr",
    0,
    (BYTE *)&Data);
  if ( Data )
  {
    return 1LL;
  }
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableTaskMgr",
    0,
    (BYTE *)&Data);
  return Data != 0;
}
