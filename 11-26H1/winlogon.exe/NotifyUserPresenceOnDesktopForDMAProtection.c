/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rax
  int v4; // ebx
  NTSTATUS v5; // r9d
  const wchar_t *v6; // r9
  int v7; // [rsp+40h] [rbp+8h] BYREF
  char InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  v2 = *((_QWORD *)a2 + 2);
  InputBuffer = 0;
  v4 = *(_DWORD *)(v2 + 88);
  if ( RtlGetActiveConsoleId() == v4 )
  {
    InputBuffer = a1;
    v5 = NtPowerInformation(SessionAllowExternalDmaDevices, &InputBuffer, 1u, 0LL, 0);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x96u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          v5);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v6 = L" present On Desktop ";
        if ( !a1 )
        {
          v6 = L" not on Desktop";
        }
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x97u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          (const char *)v6);
      }
      WinlogonProvider::NotifyKernelOnUserPresenceOnDesktopForDMAProtection<int &>(&v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x95u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
}
