/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090
 * Callers:
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047000 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A720 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079960 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z @ 0x140051554 (--$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z.c)
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rax
  int v4; // ebx
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const wchar_t *v9; // r9
  int v10; // [rsp+40h] [rbp+8h] BYREF
  char InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v10 = a1;
  v2 = *((_QWORD *)a2 + 2);
  InputBuffer = 0;
  v4 = *(_DWORD *)(v2 + 88);
  if ( RtlGetActiveConsoleId() == v4 )
  {
    InputBuffer = a1;
    v5 = NtPowerInformation(SessionAllowExternalDmaDevices, &InputBuffer, 1u, 0LL, 0);
    v8 = (unsigned int)v5;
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
        v9 = L" present On Desktop ";
        if ( !a1 )
          v9 = L" not on Desktop";
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x97u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          (const char *)v9);
      }
      WinlogonProvider::NotifyKernelOnUserPresenceOnDesktopForDMAProtection<int &>(&v10, v6, v7, v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 149LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
}
