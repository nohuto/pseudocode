/*
 * XREFs of ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BFE0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x14009A080 (-AllowSAS@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::GetMachinePolicy(CMachine *this, const WCHAR *a2, unsigned int a3)
{
  LSTATUS v6; // eax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h]
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  phkResult = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( !*((_QWORD *)this + 10) )
  {
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
           0,
           0x20019u,
           &phkResult);
    v9 = v6;
    if ( v6 )
      goto LABEL_9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, (signed __int64)phkResult, 0LL) )
      RegCloseKey(phkResult);
  }
  v6 = RegQueryValueExW(*((HKEY *)this + 10), a2, 0LL, &Type, Data, &cbData);
  v9 = v6;
  if ( !v6 && (cbData != 4 || Type != 4) )
  {
    v6 = 87;
    v9 = 87;
  }
LABEL_9:
  if ( !v6 )
    return *(unsigned int *)Data;
  return a3;
}
