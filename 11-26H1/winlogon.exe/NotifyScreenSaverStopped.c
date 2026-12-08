/*
 * XREFs of ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall NotifyScreenSaverStopped(CUser **a1, int a2)
{
  int v4; // eax
  CUser *v5; // rbp
  int v6; // eax
  CUser *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]

  if ( a2 && (v4 = CUser::ImpersonateUser(a1[4], 0)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
    }
  }
  else
  {
    v5 = *a1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*a1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v5 + 16));
    if ( !*((_QWORD *)v5 + 24) )
    {
      SetLastError(0);
    }
    v6 = InternalNotifyExecute(*((_QWORD *)v5 + 24), a2 != 0 ? 7 : 11, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
    {
      v7 = (CUser *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LODWORD(v8) = v6;
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, a2, v8);
      }
    }
    if ( a2 )
    {
      CUser::StopImpersonating(v7);
    }
  }
}
