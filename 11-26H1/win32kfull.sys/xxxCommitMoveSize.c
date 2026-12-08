/*
 * XREFs of ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?MarkActionForMoveSizeShellNotifications@@YAXPEAUMOVESIZEDATA@@PEAVCWindowAction@AdvancedWindowPos@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall xxxCommitMoveSize(struct MOVESIZEDATA *a1)
{
  __int64 v1; // rdx
  const struct tagWND *v3; // r14
  char v4; // r13
  char v5; // bl
  char v6; // si
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  int v10; // edx
  __m128i v11; // xmm1
  int v12; // r8d
  __int32 v13; // r13d
  int v14; // ebx
  int v15; // r8d
  __int64 v16; // rdx
  char v17; // r15
  char v18; // bl
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rbx
  char v22; // [rsp+50h] [rbp-B0h]
  __m128i v23; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v24[10]; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+98h] [rbp-68h]
  __m128i v26; // [rsp+9Ch] [rbp-64h]
  char v27[40]; // [rsp+128h] [rbp+28h] BYREF

  v1 = *((unsigned int *)a1 + 50);
  v3 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v4 = 1;
  if ( (v1 & 0x80u) == 0LL || (*(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL) & 1) == 0 )
  {
    LODWORD(v1) = v1 | 0x1000000;
    *((_DWORD *)a1 + 50) = v1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)v3;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v22,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x39u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v8);
    }
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v24, 1);
    v10 = v24[0];
    v11 = *(__m128i *)((char *)a1 + 24);
    v12 = *((_DWORD *)a1 + 50);
    v13 = *((_DWORD *)a1 + 8);
    v24[0] |= 0x10u;
    v14 = _mm_cvtsi128_si32(v11);
    v23 = v11;
    v15 = v12 & 0x10000000;
    if ( v15 || *((_DWORD *)a1 + 62) || (*(_BYTE *)(*((_QWORD *)v3 + 5) + 30LL) & 1) == 0 )
    {
      v20 = v10 | 0x30;
      v25 = 3;
      if ( !v15 )
      {
        v25 = 0;
      }
      v24[3] = v14;
      v24[4] = v23.m128i_i32[1];
      v24[5] = v13 - v14;
      v24[0] = v20 | 6;
      v24[6] = v23.m128i_i32[3] - v23.m128i_i32[1];
      if ( !v15 )
      {
        AdvancedWindowPos::CWindowAction::SetMonitor(
          (AdvancedWindowPos::CWindowAction *)v24,
          *((struct tagMONITOR **)a1 + 27),
          0,
          v3);
LABEL_39:
        MarkActionForMoveSizeShellNotifications(a1, (struct AdvancedWindowPos::CWindowAction *)v24);
        AdvancedWindowPos::xxxApplyWindowAction((__int64)v3, (__int64)v24, 9);
        CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v27);
        return;
      }
    }
    else
    {
      v25 = 1;
      v24[0] = v10 | 0x30;
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)v24,
        *((struct tagMONITOR **)a1 + 30),
        1,
        v3);
    }
    v23 = *(__m128i *)((char *)a1 + 152);
    if ( KeepCheckpointLeftRightAligned(a1) )
    {
      v23.m128i_i32[0] = v14;
      v23.m128i_i32[2] = v13;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70528),
          5u,
          1u,
          0x3Au,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else
    {
      v21 = *((_QWORD *)a1 + 27);
      if ( MonitorFromRect((__int64)&v23, 2u, *(_DWORD *)(*((_QWORD *)v3 + 5) + 288LL)) != v21 )
      {
        v24[0] |= 0x80u;
      }
    }
    v24[0] |= 0x40u;
    v26 = v23;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v7 + 70528),
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
}
