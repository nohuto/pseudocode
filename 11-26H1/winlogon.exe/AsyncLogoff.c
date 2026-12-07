/*
 * XREFs of ?AsyncLogoff@@YAKK@Z
 * Callers:
 *     ?AsyncLogoffCb@@YAXPEAXE@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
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
      {
        return LastError;
      }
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
      {
        return LastError;
      }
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
  return 1271;
}
