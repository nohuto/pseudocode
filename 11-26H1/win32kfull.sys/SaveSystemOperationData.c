/*
 * XREFs of ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 * Callers:
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?SaveData@CInterceptWindowProp@@QEAA_NAEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall SaveSystemOperationData(struct tagWND *a1, const struct AdvancedWindowPos::SystemOperationData *a2)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  struct CInterceptWindowProp *v8; // rax
  __int64 v9; // rdx
  char v10; // di
  char v11; // si
  __int64 v12; // rbx
  void *v13; // r9
  __int64 v14; // rdx
  char v15; // di
  char v16; // si
  __int64 v17; // rbx
  void *v18; // r9

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x14u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v6);
  }
  v8 = CInterceptWindowProp::GetOrCreate(a1);
  if ( v8 )
  {
    if ( *((_DWORD *)v8 + 12) >= 0xAu )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = *(_QWORD *)a1;
        v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          v13,
          3u,
          4u,
          0x15u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v12);
      }
      return 1;
    }
    if ( CInterceptWindowProp::SaveData(v8, a2) )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_QWORD *)a1;
        v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          v18,
          4u,
          4u,
          0x16u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v17);
      }
      return 1;
    }
  }
  return 0;
}
