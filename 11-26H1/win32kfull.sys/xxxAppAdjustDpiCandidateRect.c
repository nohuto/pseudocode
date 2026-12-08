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

__int64 __fastcall xxxAppAdjustDpiCandidateRect(struct tagWND *a1, unsigned __int16 a2, RECT *a3, RECT *a4)
{
  unsigned __int64 v5; // r13
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // r10d
  char v11; // r15
  char v12; // bp
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  char v16; // bp
  char v17; // bl
  __int64 v18; // rax
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]
  void *v22; // [rsp+60h] [rbp-38h] BYREF

  v5 = a2;
  v8 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    v10 = a3->right - a3->left;
    HIDWORD(v22) = a3->bottom - a3->top;
    LODWORD(v22) = v10;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
      v13 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v13,
        v5,
        (_DWORD)v22,
        HIDWORD(v22));
    }
    if ( xxxSendMessage((_SLIST_HEADER **)a1, 740LL, v5, &v22) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        LODWORD(v21) = HIDWORD(v22);
        LODWORD(v20) = (_DWORD)v22;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 70528),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
          v20,
          v21);
      }
      v8 = 1;
      a4->top = a3->top;
      a4->left = a3->left;
      a4->right = (_DWORD)v22 + a3->left;
      a4->bottom = HIDWORD(v22) + a3->top;
    }
  }
  return v8;
}
