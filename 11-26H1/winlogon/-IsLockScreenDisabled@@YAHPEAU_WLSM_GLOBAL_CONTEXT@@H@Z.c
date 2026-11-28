/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140012B20 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140098D58 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int v4; // edi
  CMachine *v5; // rcx
  CMachine *v6; // rcx
  CMachine *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( GetSystemMetrics(67) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 108LL;
    goto LABEL_16;
  }
  v4 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
  if ( RtlGetActiveConsoleId() != v4 )
  {
    if ( !a2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 109LL;
      goto LABEL_16;
    }
    if ( !(unsigned int)ShouldAllowLockScreenOverRemoteSessionForCurrentUser(a1) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 110LL;
      goto LABEL_16;
    }
  }
  v10 = 0;
  if ( !CMachine::RegQueryDWORD(
          v5,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
          L"Enabled",
          0,
          &v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 111LL;
    goto LABEL_16;
  }
  v10 = 0;
  if ( !CMachine::RegQueryDWORD(
          v6,
          L"Software\\Policies\\Microsoft\\Windows\\Personalization",
          L"NoLockScreen",
          0,
          &v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 112LL;
LABEL_16:
    WPP_SF_(*((_QWORD *)v8 + 2), v9, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  return 0LL;
}
