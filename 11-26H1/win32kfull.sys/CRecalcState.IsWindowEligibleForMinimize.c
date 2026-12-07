/*
 * XREFs of ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callees:
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcState::IsWindowEligibleForMinimize(
        CRecalcState *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  void *v9; // r9
  char v10; // al
  char v11; // di
  char v12; // si
  __int64 v13; // rbx
  void *v14; // r9
  char v15; // di
  char v16; // si
  __int64 v17; // rbx
  void *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // di
  char v23; // si
  __int64 v24; // rbx
  void *v25; // r9

  v4 = *((_QWORD *)a2 + 5);
  if ( (*(_BYTE *)(v4 + 30) & 2) == 0 )
  {
    v6 = 1;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v7 || v6 )
    {
      v8 = *(_QWORD *)a2;
      v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v6,
        v9,
        5u,
        7u,
        0x2Au,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v8);
    }
    return 0;
  }
  v10 = *(_BYTE *)(v4 + 31);
  if ( (v10 & 8) != 0 )
  {
    v11 = 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v12 || v11 )
    {
      v13 = *(_QWORD *)a2;
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v11,
        v14,
        5u,
        7u,
        0x2Bu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v13);
    }
    return 0;
  }
  if ( (v10 & 0x10) == 0 )
  {
    v15 = 1;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v15 = 0;
    }
    if ( v16 || v15 )
    {
      v17 = *(_QWORD *)a2;
      v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v15,
        v18,
        5u,
        7u,
        0x2Cu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v17);
    }
    return 0;
  }
  if ( IsForegroundWindow(a2, (__int64)a2, a3, a4) )
  {
    v22 = 1;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v22 = 0;
    }
    if ( v23 || v22 )
    {
      v24 = *(_QWORD *)a2;
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v23,
        v22,
        v25,
        5u,
        7u,
        0x2Du,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v24);
    }
    return 0;
  }
  return 1;
}
