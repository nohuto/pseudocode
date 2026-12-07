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
  __int64 v10; // r8
  __int64 v11; // r9
  char HasFullscreenState; // al
  char v13; // bl
  char v14; // al
  const char *v15; // r12
  int v16; // ebp
  int v17; // r15d
  int v18; // r13d
  int v19; // r14d
  int WindowState; // eax
  const char *StateString; // rsi
  unsigned __int8 ThreadId; // al
  __int64 v23; // rdi
  char v24; // bl
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 UserSessionState; // rax
  __int64 v31; // [rsp+20h] [rbp-E8h]
  __int64 v32; // [rsp+28h] [rbp-E0h]
  __int64 v33; // [rsp+30h] [rbp-D8h]
  __int64 v34; // [rsp+38h] [rbp-D0h]
  int v35; // [rsp+A0h] [rbp-68h]
  struct tagRECT v36; // [rsp+B0h] [rbp-58h] BYREF
  char v39; // [rsp+120h] [rbp+18h]
  char v40; // [rsp+128h] [rbp+20h]

  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = &CRecalcState::`vftable';
  v4 = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = AdvancedWindowPos::GetWindowState(a2);
  *(_OWORD *)(v4 + 28) = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  v8 = (__int128)*CRecalcState::GetRestoreRect(&v36, a2);
  *(_BYTE *)(v4 + 60) = 0;
  *(_OWORD *)(v4 + 44) = v8;
  HasFullscreenState = AdvancedWindowPos::HasFullscreenState(a2, v9, v10, v11);
  *(_DWORD *)(v4 + 64) = a4;
  v13 = 1;
  v39 = 1;
  *(_BYTE *)(v4 + 61) = HasFullscreenState;
  *(_QWORD *)(v4 + 72) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  v36 = *(struct tagRECT *)(((*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 ? 0x10 : 0) + v4 + 28);
  *(_QWORD *)(v4 + 72) = CMonitorTopology::MonitorDataFromRect((CMonitorTopology *)a3, a2, &v36);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  v40 = v14;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v13 = 0;
    v39 = 0;
  }
  if ( v14 || v13 )
  {
    v15 = " (fullscreen)";
    v16 = *(_DWORD *)(a3 + 12);
    if ( !*(_BYTE *)(v4 + 61) )
    {
      v15 = " ";
    }
    v17 = *(_DWORD *)(v4 + 56);
    v18 = *(_DWORD *)(v4 + 44);
    v19 = *(_DWORD *)(v4 + 52);
    v35 = *(_DWORD *)(v4 + 48);
    WindowState = AdvancedWindowPos::GetWindowState(a2);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    ThreadId = (unsigned __int8)PsGetThreadId(**((PETHREAD **)a2 + 2));
    v23 = *(_QWORD *)a2;
    v24 = ThreadId;
    UserSessionState = W32GetUserSessionState(v26, v25, v27, v28);
    WPP_RECORDER_AND_TRACE_SF_qdsddddddds(
      WPP_GLOBAL_Control->Logger,
      v40,
      v39,
      *(void **)(UserSessionState + 70528),
      v31,
      v32,
      v33,
      v34,
      v23,
      v24,
      StateString,
      v18,
      v35,
      v19,
      v17,
      v19 - v18,
      v17 - v35,
      v16,
      v15);
    return a1;
  }
  return v4;
}
