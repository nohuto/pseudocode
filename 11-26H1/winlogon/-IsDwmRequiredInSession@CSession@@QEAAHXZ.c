/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14008778C
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400906C0 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A8E0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@QEAA_NXZ @ 0x140088918 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@Q.c)
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z @ 0x1400982B4 (-IsAgentSession@@YAHPEAVCSession@@@Z.c)
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !(unsigned int)IsAgentSession(this) )
    return *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HeadlessTerminal>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HeadlessTerminal>::GetImpl'::`2'::impl)
    && (v3 = 0, (unsigned __int8)WinStationGetSpecialSessionFlags(0xFFFFFFFFLL, &v3))
    && (v3 & 0x80u) == 0 )
  {
    return *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  }
  else
  {
    return 0LL;
  }
}
