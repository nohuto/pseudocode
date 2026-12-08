/*
 * XREFs of ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

void __fastcall AdvancedWindowPos::xxxVerticalMaximize(struct tagRECT *retstr, struct tagWND *a2)
{
  __int64 v3; // r8
  struct tagRECT *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __m128i *MonitorWorkRectForWindow; // rax
  __m128i v8; // xmm0
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  const struct CMonitorTopology::MonitorData *v17; // rax
  struct tagRECT *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // bl
  char v22; // si
  __int64 UserSessionState; // rax
  __m128i v24; // [rsp+68h] [rbp-A0h] BYREF
  __m128i BugCheckParameter3; // [rsp+78h] [rbp-90h] BYREF
  CMonitorTopology *v26[4]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v27; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v28[46]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v29[40]; // [rsp+170h] [rbp+68h] BYREF

  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v28, 1);
    v3 = *(_QWORD *)&retstr[2].right;
    v28[0] |= 0x30u;
    v28[10] = 3;
    v4 = WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)(v3 + 88), 0LL);
    v5 = *(_QWORD *)(*(_QWORD *)&retstr[2].right + 256LL);
    v24 = *(__m128i *)v4;
    v6 = ValidateHmonitor(v5);
    MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&BugCheckParameter3, v6, (const struct tagWND *)retstr);
    v8 = _mm_srli_si128(*MonitorWorkRectForWindow, 8);
    v24.m128i_i32[1] = HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]);
    v24.m128i_i32[3] = v8.m128i_i32[1];
    AdvancedWindowPos::CWindowAction::SetFrameBounds(
      (AdvancedWindowPos::CWindowAction *)v28,
      (const struct tagRECT *)&v24);
    v28[0] |= 0x80u;
    AdvancedWindowPos::xxxApplyWindowAction((__int64)retstr, (__int64)v28, 5);
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v29);
  }
  else
  {
    v9 = *(_QWORD *)&retstr[2].right;
    v27 = *(__m128i *)(v9 + 88);
    v11 = MonitorFromRect((__int64)&v27, 0, *(_DWORD *)(v9 + 288));
    if ( v11 )
    {
      v15 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v15, v11, BugCheckParameter3.m128i_i64);
      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
        (CThreadLockedCurrentMonitorTopologyPtr *)v26,
        v16);
      v24 = v27;
      v17 = CMonitorTopology::MonitorDataFromRect(v26[0], (const struct tagWND *)retstr, (struct tagRECT *)&v24);
      v27 = *anonymous_namespace_::xxxNormalizeRect(&v24, (const struct tagWND *)retstr, &v27, v11, (__int64)v17, 21);
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v26);
      Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3);
      v18 = WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)&v27, 0LL);
      v19 = *(_QWORD *)&retstr[2].right;
      v27 = *(__m128i *)v18;
      LogicalToPhysicalDPIRect((__int64)&v27, (__int64)&v27, *(unsigned int *)(v19 + 288), 0LL);
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(UserSessionState + 70528),
          4u,
          4u,
          0x2Cu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v27.m128i_i32[0],
          v27.m128i_i32[1],
          v27.m128i_i32[2],
          v27.m128i_i32[3]);
      }
      WindowArrangement::xxxSetSnapArrangementPos((__int64)retstr, (__int64)&v27, 0, 0);
    }
    else
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 70528),
          3u,
          4u,
          0x2Bu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v27.m128i_i32[0],
          v27.m128i_i32[1],
          v27.m128i_i32[2],
          v27.m128i_i32[3]);
      }
    }
  }
}
