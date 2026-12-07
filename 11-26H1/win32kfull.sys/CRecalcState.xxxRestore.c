/*
 * XREFs of ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall CRecalcState::xxxRestore(CRecalcState *this, struct tagWND *a2, struct CRecalcContext *a3)
{
  char v3; // bl
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bp
  char v11; // r12
  char v12; // r15
  __int64 v13; // rdi
  int v14; // ebx
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  int WindowState; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *StateString; // rax
  void *v24; // r9
  __int64 v25; // r8
  __int128 v26; // xmm1
  __int64 v27; // rdx
  struct tagRECT v28; // [rsp+50h] [rbp-48h] BYREF
  __int128 v29; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 61) || (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x40) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1179);
  }
  if ( *((struct tagTHREADINFO **)a2 + 2) != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1180);
  }
  if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1181);
  }
  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1182);
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    v13 = *(_QWORD *)a2;
    v14 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x25u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v13,
      v14);
    v3 = 0;
  }
  WindowState = AdvancedWindowPos::GetWindowState(a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v16 = WPP_GLOBAL_Control->Flags[0];
    if ( (v16 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v3 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v3 || v10 )
  {
    v20 = W32GetUserSessionState(v16, WPP_GLOBAL_Control, v18, v19);
    StateString = AdvancedWindowPos::GetStateString(WindowState, v21, v22, *(_QWORD *)(v20 + 70528));
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v3,
      v10,
      v24,
      5u,
      7u,
      0x26u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      StateString);
  }
  v25 = *((unsigned int *)this + 6);
  v26 = *(_OWORD *)((char *)this + 28);
  v27 = *((_QWORD *)this + 9);
  v28 = *(struct tagRECT *)((char *)this + 44);
  v29 = v26;
  if ( AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v27, v25, (__int64)&v29, &v28, 331, (int *)a3 + 1) )
  {
    *(_DWORD *)a3 = 7;
    *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
  }
}
