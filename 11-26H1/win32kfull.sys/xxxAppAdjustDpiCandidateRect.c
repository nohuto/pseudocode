/*
 * XREFs of xxxAppAdjustDpiCandidateRect
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     NtUserUpdateLayeredWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     xxxSendMessage
 */

__int64 __fastcall xxxAppAdjustDpiCandidateRect(struct tagWND *a1, unsigned __int16 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // r13
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  char v13; // r15
  char v14; // bp
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // bp
  char v21; // bl
  __int64 v22; // rax
  __int64 v24; // [rsp+40h] [rbp-58h]
  __int64 v25; // [rsp+48h] [rbp-50h]
  int v26; // [rsp+60h] [rbp-38h] BYREF
  int v27; // [rsp+64h] [rbp-34h]

  v5 = a2;
  v8 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    v12 = a3[2] - *a3;
    v27 = a3[3] - a3[1];
    v26 = v12;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v15,
        v5,
        v26,
        v27);
    }
    if ( xxxSendMessage(a1, 740LL, v5, &v26) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v20 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      if ( v20 || v21 )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18, v19);
        LODWORD(v25) = v27;
        LODWORD(v24) = v26;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 70528),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
          v24,
          v25);
      }
      v8 = 1;
      a4[1] = a3[1];
      *a4 = *a3;
      a4[2] = v26 + *a3;
      a4[3] = v27 + a3[1];
    }
  }
  return v8;
}
