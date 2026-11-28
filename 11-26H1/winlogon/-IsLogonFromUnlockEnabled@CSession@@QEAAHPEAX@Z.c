/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x14000F3F0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 */

_BOOL8 __fastcall CSession::IsLogonFromUnlockEnabled(CSession *this, void *a2)
{
  CMachine *v3; // rcx
  int v4; // edi
  _BOOL8 result; // rax
  unsigned int v6[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  char v8; // [rsp+15Ah] [rbp-1Eh]

  v6[0] = 0;
  memset_0(&VersionInformation, 0, 0x11CuLL);
  CMachine::RegQueryDWORD(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0, v6);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = 0;
  if ( v6[0] )
  {
    if ( GetVersionExW(&VersionInformation) )
    {
      if ( v8 == 1 && *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) != 1 )
      {
        if ( (unsigned __int8)IsWinLogonExtPresent() )
        {
          if ( (unsigned int)IsUserManagerServiceAvailable() )
          {
            v4 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL);
            if ( RtlGetActiveConsoleId() == v4
              && !CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
              && !CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  return result;
}
