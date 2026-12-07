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

void __fastcall xxxCommitMoveSize(struct MOVESIZEDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  const struct tagWND *v6; // r14
  char v7; // r13
  char v8; // bl
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  int v13; // edx
  __m128i v14; // xmm1
  int v15; // r8d
  __int32 v16; // r13d
  int v17; // ebx
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // r15
  char v23; // bl
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rbx
  char v27; // [rsp+50h] [rbp-B0h]
  __m128i v28; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v29[10]; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+98h] [rbp-68h]
  __m128i v31; // [rsp+9Ch] [rbp-64h]
  char v32[40]; // [rsp+128h] [rbp+28h] BYREF

  v4 = *((unsigned int *)a1 + 50);
  v6 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v7 = 1;
  if ( (v4 & 0x80u) == 0LL || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 1) == 0 )
  {
    LODWORD(v4) = v4 | 0x1000000;
    *((_DWORD *)a1 + 50) = v4;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)v6;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v27,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x39u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v11);
    }
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v29, 1);
    v13 = v29[0];
    v14 = *(__m128i *)((char *)a1 + 24);
    v15 = *((_DWORD *)a1 + 50);
    v16 = *((_DWORD *)a1 + 8);
    v29[0] |= 0x10u;
    v17 = _mm_cvtsi128_si32(v14);
    v28 = v14;
    v18 = v15 & 0x10000000;
    if ( v18 || *((_DWORD *)a1 + 62) || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 30LL) & 1) == 0 )
    {
      v25 = v13 | 0x30;
      v30 = 3;
      if ( !v18 )
      {
        v30 = 0;
      }
      v29[3] = v17;
      v29[4] = v28.m128i_i32[1];
      v29[5] = v16 - v17;
      v29[0] = v25 | 6;
      v29[6] = v28.m128i_i32[3] - v28.m128i_i32[1];
      if ( !v18 )
      {
        AdvancedWindowPos::CWindowAction::SetMonitor(
          (AdvancedWindowPos::CWindowAction *)v29,
          *((struct tagMONITOR **)a1 + 27),
          0,
          v6);
LABEL_39:
        MarkActionForMoveSizeShellNotifications(a1, (struct AdvancedWindowPos::CWindowAction *)v29);
        AdvancedWindowPos::xxxApplyWindowAction((__int64)v6, (__int64)v29, 9);
        CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v32);
        return;
      }
    }
    else
    {
      v30 = 1;
      v29[0] = v13 | 0x30;
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)v29,
        *((struct tagMONITOR **)a1 + 30),
        1,
        v6);
    }
    v28 = *(__m128i *)((char *)a1 + 152);
    if ( KeepCheckpointLeftRightAligned(a1) )
    {
      v28.m128i_i32[0] = v17;
      v28.m128i_i32[2] = v16;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v22 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v23 = 0;
      }
      if ( v22 || v23 )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          5u,
          1u,
          0x3Au,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else
    {
      v26 = *((_QWORD *)a1 + 27);
      if ( MonitorFromRect((__int64)&v28, 2u, *(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL)) != v26 )
      {
        v29[0] |= 0x80u;
      }
    }
    v29[0] |= 0x40u;
    v31 = v28;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v4, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 70528),
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
}
