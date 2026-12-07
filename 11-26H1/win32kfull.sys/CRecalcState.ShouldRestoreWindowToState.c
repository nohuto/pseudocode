/*
 * XREFs of ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qssss
 */

char __fastcall CRecalcState::ShouldRestoreWindowToState(CRecalcState *this, const struct tagWND *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // r15
  const struct tagWND *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // r13
  int WindowState; // eax
  const struct tagWND *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 UserSessionState; // rax
  char v25; // bp
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // rdi
  int v29; // ebx
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]

  if ( !CRecalcState::ShouldStoreAfterProcessing(this, a2) )
  {
    return 0;
  }
  v6 = 1;
  if ( (unsigned int)CMonitorTopology::CompareToCurrent(*((_QWORD *)this + 2), 1LL, v4, v5) )
  {
    return 0;
  }
  v10 = *((_BYTE *)this + 61);
  if ( AdvancedWindowPos::HasFullscreenState(a2, v7, v8, v9) != v10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      AdvancedWindowPos::GetStateString(*((_DWORD *)this + 6));
      WindowState = AdvancedWindowPos::GetWindowState(a2);
      AdvancedWindowPos::GetStateString(WindowState);
      AdvancedWindowPos::HasFullscreenState(a2, v16, v17, v18);
      UserSessionState = W32GetUserSessionState(v20, v19, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_qssss(
        WPP_GLOBAL_Control->Logger,
        v6,
        v14,
        *(void **)(UserSessionState + 70528),
        v31,
        v32,
        v33,
        v34);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v26 = 0;
  }
  if ( v25 || v26 )
  {
    v27 = *((_QWORD *)this + 2);
    v28 = *(_QWORD *)a2;
    v29 = *(_DWORD *)(v27 + 12);
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v30 + 70528),
      5u,
      7u,
      0x1Fu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v28,
      v29);
  }
  return 1;
}
