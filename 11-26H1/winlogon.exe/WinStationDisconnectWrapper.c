/*
 * XREFs of ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_d
 */

unsigned __int8 __fastcall WinStationDisconnectWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  char v6; // bl
  DWORD LastError; // eax
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  if ( !IsWinStationConnectAndLockDesktopPresent() )
  {
    return 1;
  }
  RecordBlackboxInfo(L"WinStationDisconnect", 1, a1);
  LOBYTE(v5) = 1;
  v6 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, v5);
  RecordBlackboxInfo(L"WinStationDisconnect", 0, a1);
  if ( !v6 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x53u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        LastError);
    }
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, 2u, 0x80000FA7, 4u, &v9, 0);
  }
  return v6;
}
