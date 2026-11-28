/*
 * XREFs of ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002C580
 * Callers:
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140037ED0 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140038B8C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079960 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14008C368 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

_BOOL8 __fastcall CUser::IsLockWorkstationDisabled(CUser *this)
{
  _BOOL8 result; // rax
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  unsigned int Data; // [rsp+58h] [rbp+10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 0;
  Data = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"DisableLockWorkstation", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
  }
  result = 1;
  if ( !Data )
  {
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableLockWorkstation",
      0,
      &Data);
    if ( !Data )
      return 0;
  }
  return result;
}
