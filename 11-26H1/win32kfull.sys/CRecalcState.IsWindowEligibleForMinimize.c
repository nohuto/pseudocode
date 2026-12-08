/*
 * XREFs of ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callees:
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcState::IsWindowEligibleForMinimize(CRecalcState *this, const struct tagWND *a2)
{
  __int64 v2; // rcx
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  void *v7; // r9
  char v8; // al
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  void *v12; // r9
  char v13; // di
  char v14; // si
  __int64 v15; // rbx
  void *v16; // r9
  __int64 v17; // rdx
  char v18; // di
  char v19; // si
  __int64 v20; // rbx
  void *v21; // r9

  v2 = *((_QWORD *)a2 + 5);
  if ( (*(_BYTE *)(v2 + 30) & 2) == 0 )
  {
    v4 = 1;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      v6 = *(_QWORD *)a2;
      v7 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        v7,
        5u,
        7u,
        0x2Au,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v6);
    }
    return 0;
  }
  v8 = *(_BYTE *)(v2 + 31);
  if ( (v8 & 8) != 0 )
  {
    v9 = 1;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v10 || v9 )
    {
      v11 = *(_QWORD *)a2;
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v9,
        v12,
        5u,
        7u,
        0x2Bu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v11);
    }
    return 0;
  }
  if ( (v8 & 0x10) == 0 )
  {
    v13 = 1;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v13 = 0;
    }
    if ( v14 || v13 )
    {
      v15 = *(_QWORD *)a2;
      v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v13,
        v16,
        5u,
        7u,
        0x2Cu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v15);
    }
    return 0;
  }
  if ( IsForegroundWindow(a2, (__int64)a2) )
  {
    v18 = 1;
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = 0;
    }
    if ( v19 || v18 )
    {
      v20 = *(_QWORD *)a2;
      v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v19,
        v18,
        v21,
        5u,
        7u,
        0x2Du,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v20);
    }
    return 0;
  }
  return 1;
}
