/*
 * XREFs of ?ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ
 */

_BOOL8 __fastcall CSession::ShouldForceLogoffAgentSessionOnDisconnect(CSession *this)
{
  char IsEnabled; // al
  int v3; // edx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::GetImpl'::`2'::impl);
  v3 = *((_DWORD *)this + 37);
  if ( !IsEnabled )
  {
    return v3 == 4;
  }
  return v3 == 4 && *((_DWORD *)this + 40);
}
