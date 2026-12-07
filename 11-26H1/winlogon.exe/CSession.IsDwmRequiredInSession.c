/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@QEAA_NXZ
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !IsAgentSession(this) )
  {
    return *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HeadlessTerminal>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HeadlessTerminal>::GetImpl'::`2'::impl)
    && (v3 = 0, (unsigned __int8)WinStationGetSpecialSessionFlags(0xFFFFFFFFLL, (__int64)&v3))
    && (v3 & 0x80u) == 0 )
  {
    return *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  }
  else
  {
    return 0LL;
  }
}
