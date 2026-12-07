/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WPP_SF_
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int v4; // edi
  CMachine *v5; // rcx
  CMachine *v6; // rcx
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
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
    v9 = 108;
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
      v9 = 109;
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
      v9 = 110;
      goto LABEL_16;
    }
  }
  v10 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v5,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
                        L"Enabled",
                        0,
                        (BYTE *)&v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 111;
    goto LABEL_16;
  }
  v10 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v6,
                        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        L"NoLockScreen",
                        0,
                        (BYTE *)&v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 112;
LABEL_16:
    WPP_SF_(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x71u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  return 0LL;
}
