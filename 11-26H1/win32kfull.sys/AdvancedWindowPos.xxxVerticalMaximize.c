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
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  const struct CMonitorTopology::MonitorData *v21; // rax
  struct tagRECT *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bl
  char v28; // si
  __int64 UserSessionState; // rax
  __m128i v30; // [rsp+68h] [rbp-A0h] BYREF
  __m128i BugCheckParameter3; // [rsp+78h] [rbp-90h] BYREF
  CMonitorTopology *v32[4]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v33; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v34[46]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v35[40]; // [rsp+170h] [rbp+68h] BYREF

  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v34, 1);
    v3 = *(_QWORD *)&retstr[2].right;
    v34[0] |= 0x30u;
    v34[10] = 3;
    v4 = WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)(v3 + 88), 0LL);
    v5 = *(_QWORD *)(*(_QWORD *)&retstr[2].right + 256LL);
    v30 = *(__m128i *)v4;
    v6 = ValidateHmonitor(v5);
    MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&BugCheckParameter3, v6, (const struct tagWND *)retstr);
    v8 = _mm_srli_si128(*MonitorWorkRectForWindow, 8);
    v30.m128i_i32[1] = HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]);
    v30.m128i_i32[3] = v8.m128i_i32[1];
    AdvancedWindowPos::CWindowAction::SetFrameBounds(
      (AdvancedWindowPos::CWindowAction *)v34,
      (const struct tagRECT *)&v30);
    v34[0] |= 0x80u;
    AdvancedWindowPos::xxxApplyWindowAction((__int64)retstr, (__int64)v34, 5);
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v35);
  }
  else
  {
    v9 = *(_QWORD *)&retstr[2].right;
    v33 = *(__m128i *)(v9 + 88);
    v11 = MonitorFromRect((__int64)&v33, 0, *(_DWORD *)(v9 + 288));
    if ( v11 )
    {
      v17 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v17, v11, BugCheckParameter3.m128i_i64);
      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
        (CThreadLockedCurrentMonitorTopologyPtr *)v32,
        v18,
        v19,
        v20);
      v30 = v33;
      v21 = CMonitorTopology::MonitorDataFromRect(v32[0], (const struct tagWND *)retstr, (struct tagRECT *)&v30);
      v33 = *anonymous_namespace_::xxxNormalizeRect(&v30, (const struct tagWND *)retstr, &v33, v11, (__int64)v21, 21);
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v32);
      Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3);
      v22 = WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)&v33, 0LL);
      v23 = *(_QWORD *)&retstr[2].right;
      v33 = *(__m128i *)v22;
      LogicalToPhysicalDPIRect((__int64)&v33, (__int64)&v33, *(unsigned int *)(v23 + 288), 0LL);
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25, v26);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(UserSessionState + 70528),
          4u,
          4u,
          0x2Cu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v33.m128i_i32[0],
          v33.m128i_i32[1],
          v33.m128i_i32[2],
          v33.m128i_i32[3]);
      }
      WindowArrangement::xxxSetSnapArrangementPos((__int64)retstr, (__int64)&v33, 0, 0);
    }
    else
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 70528),
          3u,
          4u,
          0x2Bu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v33.m128i_i32[0],
          v33.m128i_i32[1],
          v33.m128i_i32[2],
          v33.m128i_i32[3]);
      }
    }
  }
}
