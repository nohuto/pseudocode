/*
 * XREFs of ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipThemesOnReconnect@@@details@wil@@QEAA_NXZ
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 *     ?SetSessionLocked@CSession@@QEAAXH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsThemesOnLogoffPresent
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_No_Unlock_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // esi
  int v3; // r14d
  void *NotifyConfig; // r15
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // rdx
  CSession *v11; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xA4u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v6 = CUser::ImpersonateUser(*(CUser **)(v1 + 32), 0);
    if ( v6 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xA6u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v6);
      }
    }
    else
    {
      v2 = 1;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipThemesOnReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SkipThemesOnReconnect>::GetImpl'::`2'::impl)
        && IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xA7u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xA8u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      v7 = InternalNotifyExecute((__int64)NotifyConfig, 9, 0LL, 0LL, 0LL, 0LL);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xA9u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v7);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v3 )
      {
        if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x4000) != 0 && v5->Level >= 5u )
        {
          WPP_SF_(v5->Logger, 0xAAu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        v8 = InternalNotifyExecute((__int64)NotifyConfig, 4, 0LL, 0LL, 0LL, 0LL);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xABu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v8);
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = 0;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xA5u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  if ( v2 )
  {
    CUser::StopImpersonating((CUser *)v5);
  }
  CSession::SetSessionLocked(*(CSession **)(v1 + 16), 1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 1);
  if ( v9 )
  {
    v11 = (CSession *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xACu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v9);
    }
  }
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0, 0LL);
}
