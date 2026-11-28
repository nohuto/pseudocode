/*
 * XREFs of ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003772C (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037B9C (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BDD0 (-WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x14006C6D0 (-AsyncLogoffCb@@YAXPEAXE@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400743F0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14008DE1C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall AsyncLogoff(PVOID pv)
{
  DWORD LastError; // ebx
  int v2; // eax
  int v3; // edi
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // r9d

  LastError = 0;
  if ( !*((_DWORD *)qword_1400E08B0 + 105) || ((unsigned __int8)pv & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback(ShutdownWindowsWorkerThread, (PVOID)(unsigned int)pv, &g_TpEnvironment) )
        return LastError;
      LastError = GetLastError();
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v5 = 44;
      v6 = LastError;
    }
    else
    {
      v2 = TpSimpleTryPost(ShutdownWindowsWorkerThread, (PVOID)(unsigned int)pv, 0LL);
      v3 = v2;
      if ( v2 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v2);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v5 = 43;
      v6 = v3;
    }
    WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v6);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
  return 1271;
}
