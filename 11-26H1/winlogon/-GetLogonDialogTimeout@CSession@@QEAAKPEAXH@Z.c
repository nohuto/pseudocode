/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140012B20
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14003FDA0 (WluiGetLockScreenIdleTimeout.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // edi
  int v7; // ebx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    if ( !a3 )
      goto LABEL_13;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && this
      && *((_DWORD *)this + 37) == 4 )
    {
      LockScreenIdleTimeout = 120000;
      goto LABEL_18;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_13;
  }
  v7 = *((_DWORD *)this + 22);
  if ( RtlGetActiveConsoleId() == v7 )
  {
LABEL_13:
    if ( IsSASRequired(a2) )
    {
      LockScreenIdleTimeout = 120000;
    }
    else if ( (unsigned int)IsLockScreenDisabled(a2, a3 == 0) )
    {
      LockScreenIdleTimeout = -1;
    }
    else
    {
      LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
    }
    goto LABEL_18;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT, &v9) )
  {
    if ( *(_WORD *)v9 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v9 + 8);
    WinStationFreePropertyValue();
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      64LL,
      &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}
