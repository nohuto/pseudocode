/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WluiGetLockScreenIdleTimeout
 *     WPP_SF_d
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // edi
  int v7; // ebx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    if ( !a3 )
    {
      goto LABEL_13;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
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
  if ( (unsigned __int8)WinStationGetConnectionProperty(
                          0xFFFFFFFFLL,
                          (__int64)&PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                          (__int64)&v9) )
  {
    if ( *(_WORD *)v9 == 1 )
    {
      LockScreenIdleTimeout = *(_DWORD *)(v9 + 8);
    }
    WinStationFreePropertyValue();
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x40u,
      (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}
