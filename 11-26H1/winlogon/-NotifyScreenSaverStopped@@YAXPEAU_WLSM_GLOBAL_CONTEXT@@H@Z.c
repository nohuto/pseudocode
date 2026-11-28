/*
 * XREFs of ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041B30
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065740 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

void __fastcall NotifyScreenSaverStopped(CUser **a1, unsigned int a2)
{
  int v4; // eax
  CUser *v5; // rbp
  int v6; // eax
  CUser *v7; // rcx

  if ( a2 && (v4 = CUser::ImpersonateUser(a1[4], 0)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
    }
  }
  else
  {
    v5 = *a1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*a1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v5 + 16));
    if ( !*((_QWORD *)v5 + 24) )
      SetLastError(0);
    v6 = InternalNotifyExecute(*((_QWORD *)v5 + 24), a2 != 0 ? 7 : 11, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, a2, v6);
      }
    }
    if ( a2 )
      CUser::StopImpersonating(v7);
  }
}
