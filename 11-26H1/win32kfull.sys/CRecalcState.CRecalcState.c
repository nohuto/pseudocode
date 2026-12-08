/*
 * XREFs of ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qdsddddddds
 */

__int64 __fastcall CRecalcState::CRecalcState(__int64 a1, const struct tagWND *a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int128 v8; // xmm0
  const struct tagWND *v9; // rdx
  char HasFullscreenState; // al
  char v11; // bl
  char v12; // al
  const char *v13; // r12
  int v14; // ebp
  int v15; // r15d
  int v16; // r13d
  int v17; // r14d
  int WindowState; // eax
  const char *StateString; // rsi
  unsigned __int8 ThreadId; // al
  __int64 v21; // rdi
  char v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v27; // [rsp+20h] [rbp-E8h]
  __int64 v28; // [rsp+28h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  int v31; // [rsp+A0h] [rbp-68h]
  struct tagRECT v32; // [rsp+B0h] [rbp-58h] BYREF
  char v35; // [rsp+120h] [rbp+18h]
  char v36; // [rsp+128h] [rbp+20h]

  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = &CRecalcState::`vftable';
  v4 = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = AdvancedWindowPos::GetWindowState(a2);
  *(_OWORD *)(v4 + 28) = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  v8 = (__int128)*CRecalcState::GetRestoreRect(&v32, a2);
  *(_BYTE *)(v4 + 60) = 0;
  *(_OWORD *)(v4 + 44) = v8;
  HasFullscreenState = AdvancedWindowPos::HasFullscreenState(a2, v9);
  *(_DWORD *)(v4 + 64) = a4;
  v11 = 1;
  v35 = 1;
  *(_BYTE *)(v4 + 61) = HasFullscreenState;
  *(_QWORD *)(v4 + 72) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  v32 = *(struct tagRECT *)(((*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 ? 0x10 : 0) + v4 + 28);
  *(_QWORD *)(v4 + 72) = CMonitorTopology::MonitorDataFromRect((CMonitorTopology *)a3, a2, &v32);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v36 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
    v35 = 0;
  }
  if ( v12 || v11 )
  {
    v13 = " (fullscreen)";
    v14 = *(_DWORD *)(a3 + 12);
    if ( !*(_BYTE *)(v4 + 61) )
    {
      v13 = " ";
    }
    v15 = *(_DWORD *)(v4 + 56);
    v16 = *(_DWORD *)(v4 + 44);
    v17 = *(_DWORD *)(v4 + 52);
    v31 = *(_DWORD *)(v4 + 48);
    WindowState = AdvancedWindowPos::GetWindowState(a2);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    ThreadId = (unsigned __int8)PsGetThreadId(**((PETHREAD **)a2 + 2));
    v21 = *(_QWORD *)a2;
    v22 = ThreadId;
    UserSessionState = W32GetUserSessionState(v24, v23);
    WPP_RECORDER_AND_TRACE_SF_qdsddddddds(
      WPP_GLOBAL_Control->Logger,
      v36,
      v35,
      *(void **)(UserSessionState + 70528),
      v27,
      v28,
      v29,
      v30,
      v21,
      v22,
      StateString,
      v16,
      v31,
      v17,
      v15,
      v17 - v16,
      v15 - v31,
      v14,
      v13);
    return a1;
  }
  return v4;
}
