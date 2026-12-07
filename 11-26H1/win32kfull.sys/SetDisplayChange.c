/*
 * XREFs of ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall SetDisplayChange(struct _WINDOW_ACTION *a1, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // di
  char v7; // bp
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rax

  a1->kinds |= 0x200u;
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3, a4) + 21040);
    v9 = *(_DWORD *)(v8 + 7500);
    UserSessionState = W32GetUserSessionState(v8, v10, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x1Fu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v9);
  }
  a1->monitorTopologyId = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v5, a3, a4) + 21040) + 7500LL);
}
