/*
 * XREFs of ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_PowerTransition_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  enum POWER_ACTION v2; // edi
  enum _SYSTEM_POWER_STATE v3; // esi
  char IsEnabled; // al
  CSession *v5; // rcx
  BOOL IsBoundToConsole; // eax
  void *v7; // rdx
  __int64 v8; // r8
  char v9; // r9

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
  }
  WlDisplayPowerMessageStatus((struct _WLSM_GLOBAL_CONTEXT *)v1, v2, v3, 0);
  WlAccessibilitySwitchDesktop(v1, 0, 0, 0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::GetImpl'::`2'::impl);
  v5 = *(CSession **)(v1 + 16);
  if ( IsEnabled )
  {
    if ( CSession::IsBoundToConsole(v5) )
    {
      goto LABEL_11;
    }
    IsBoundToConsole = IsAgentSession(*(struct CSession **)(v1 + 16));
  }
  else
  {
    IsBoundToConsole = CSession::IsBoundToConsole(v5);
  }
  if ( !IsBoundToConsole )
  {
    WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v1, v7, v8, v9);
  }
LABEL_11:
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 524LL) = 1;
  return WlStateMachineSetSignal(0, 0LL);
}
