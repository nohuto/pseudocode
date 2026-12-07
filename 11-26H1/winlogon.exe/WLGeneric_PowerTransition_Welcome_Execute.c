/*
 * XREFs of ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_PowerTransition_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  char IsEnabled; // al
  CSession *v4; // rcx
  BOOL IsBoundToConsole; // eax
  void *v6; // rdx
  __int64 v7; // r8
  char v8; // r9

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  WlDisplayPowerMessageStatus(
    (struct _WLSM_GLOBAL_CONTEXT *)v2,
    *((enum POWER_ACTION *)a1 + 12),
    *((enum _SYSTEM_POWER_STATE *)a1 + 13),
    0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::GetImpl'::`2'::impl);
  v4 = *(CSession **)(v2 + 16);
  if ( IsEnabled )
  {
    if ( CSession::IsBoundToConsole(v4) )
    {
      return WlStateMachineSetSignal(0, 0LL);
    }
    IsBoundToConsole = IsAgentSession(*(struct CSession **)(v2 + 16));
  }
  else
  {
    IsBoundToConsole = CSession::IsBoundToConsole(v4);
  }
  if ( !IsBoundToConsole )
  {
    WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v6, v7, v8);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
