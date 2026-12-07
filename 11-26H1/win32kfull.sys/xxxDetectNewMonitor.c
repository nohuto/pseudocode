/*
 * XREFs of ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecomputeMouseOffset@MOVESIZEDATA@@QEAAXAEBUtagRECT@@AEBUtagPOINT@@@Z
 *     ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetInheritedMonitor
 *     GetMonitorRectForWindow
 *     TransformRectAroundPoint
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     xxxAppAdjustDpiCandidateRect
 */

__int64 __fastcall xxxDetectNewMonitor(struct MOVESIZEDATA *this, struct tagRECT *a2, __int64 a3, __int64 a4)
{
  __int64 InheritedMonitor; // rax
  RECT v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r11
  char v12; // r15
  __int64 v13; // rbx
  struct tagWND *v14; // rcx
  _DWORD *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  ULONG_PTR v19; // r11
  struct tagTHREADINFO *v20; // rax
  struct tagTHREADINFO *v21; // rax
  struct tagWND *v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  char v28; // si
  char v29; // bl
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  INT v37; // esi
  INT v38; // r8d
  __int64 v39; // rbx
  int v40; // eax
  ULONG_PTR v41; // rbx
  int v42; // eax
  INT v43; // esi
  INT v44; // r8d
  LONG v45; // ebx
  RECT *MonitorRectForWindow; // rax
  const struct tagWND *v47; // r8
  char v49; // si
  char v50; // bl
  __int64 UserSessionState; // rax
  __int64 v52; // rdx
  unsigned __int16 v53; // ax
  char v54; // si
  char v55; // bl
  __int64 v56; // rax
  __int64 v57; // r9
  LONG v58; // r15d
  LONG v59; // r12d
  __int64 v60; // rax
  __int64 v61; // r8
  int right; // ebx
  int bottom; // esi
  char v64; // r14
  char v65; // r13
  __int64 v66; // rax
  char v67; // al
  _DWORD *v68; // rax
  int v69; // r15d
  int v70; // r12d
  int v71; // r13d
  _DWORD *v72; // rcx
  int v73; // ebx
  int v74; // edi
  int v75; // esi
  int v76; // r14d
  __int64 v77; // rax
  char v78; // r12
  LONG top; // r14d
  LONG v80; // edi
  LONG left; // esi
  LONG v82; // ebx
  __int64 v83; // rax
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+40h] [rbp-C0h]
  __int64 v86; // [rsp+48h] [rbp-B8h]
  __int64 v87; // [rsp+50h] [rbp-B0h]
  __int64 v88; // [rsp+58h] [rbp-A8h]
  __int64 v89; // [rsp+60h] [rbp-A0h]
  __int64 v90; // [rsp+68h] [rbp-98h]
  char v91; // [rsp+80h] [rbp-80h]
  ULONG_PTR v92; // [rsp+88h] [rbp-78h] BYREF
  char v93; // [rsp+90h] [rbp-70h]
  __int64 v94; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v96; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v97; // [rsp+B8h] [rbp-48h] BYREF
  RECT v98; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT *v99; // [rsp+E0h] [rbp-20h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-10h] BYREF
  RECT v101; // [rsp+100h] [rbp+0h] BYREF

  v99 = a2;
  InheritedMonitor = GetInheritedMonitor(*((struct tagWND **)this + 2), (__int64)a2, a3, a4);
  v7 = *a2;
  v92 = InheritedMonitor;
  v94 = *((_QWORD *)this + 27);
  v8 = *((_QWORD *)this + 2);
  v101 = v7;
  v98 = v7;
  LogicalToPhysicalDPIRect(
    (__int64)&v101,
    (__int64)&v101,
    *(unsigned int *)(*(_QWORD *)(v8 + 40) + 288LL),
    (__int64)&v94);
  v11 = v92;
  v12 = 0;
  if ( !v92 )
  {
    v11 = MonitorFromRect((__int64)&v101, 0, 0x12u);
    v92 = v11;
  }
  v13 = v94;
  if ( v94 && v11 && v94 != v11 )
  {
    v14 = (struct tagWND *)*((_QWORD *)this + 2);
    rcSrc2 = 0LL;
    v15 = 0LL;
    if ( IsWindowBroadcastingDpiToChildrenX(v14) )
    {
      v17 = *(_QWORD *)(v13 + 40);
      if ( *(_WORD *)(v17 + 60) != *(_WORD *)(*(_QWORD *)(v19 + 40) + 60LL) )
      {
        v20 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v20, v13, (__int64 *)&v97);
        v21 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v21, v92, (__int64 *)BugCheckParameter3);
        v22 = (struct tagWND *)*((_QWORD *)this + 2);
        rcSrc2 = v101;
        v23 = xxxAppAdjustDpiCandidateRect(v22, *(_WORD *)(*(_QWORD *)(v92 + 40) + 60LL), &rcSrc2, &rcSrc2);
        v92 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v24);
        v26 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&v97, v25);
        v94 = v26;
        if ( !v92 || !v26 )
        {
          Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
          Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&v97);
          return 0LL;
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&v97);
        v19 = v92;
        v15 = (_DWORD *)((unsigned __int64)&rcSrc2 & -(__int64)(v23 != 0));
      }
    }
    v27 = *((_DWORD *)this + 44);
    if ( v27 == 9 || v27 == 10 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v49 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v50 = 0;
      }
      if ( v49 || v50 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(UserSessionState + 70528),
          5u,
          1u,
          0x19u,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
        v19 = v92;
      }
      v84 = *(_QWORD *)((char *)this + 260);
      v52 = *(_QWORD *)(v94 + 40);
      v53 = *(_WORD *)(*(_QWORD *)(v19 + 40) + 60LL);
      *(_OWORD *)BugCheckParameter3 = 0LL;
      TransformRectAroundPoint(&v101.left, *(_WORD *)(v52 + 60), v15, BugCheckParameter3, v53, v84);
      if ( IsNewMonitorRectMostOccupied(
             (RECT *)BugCheckParameter3,
             (RECT *)(*(_QWORD *)(v92 + 40) + 28LL),
             (RECT *)(*(_QWORD *)(v94 + 40) + 28LL)) )
      {
        rcSrc2 = *(RECT *)BugCheckParameter3;
        v96 = BugCheckParameter3[0];
        PhysicalToLogicalDPIPoint(
          (__int64)&v96,
          (__int64)&v96,
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 288LL),
          (__int64)&v92);
        v58 = v96;
        v59 = HIDWORD(v96);
        v97 = *(_QWORD *)((char *)this + 260);
        v60 = *((_QWORD *)this + 2);
        *(_QWORD *)&rcSrc2.left = v96;
        v61 = *(unsigned int *)(*(_QWORD *)(v60 + 40) + 288LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v60 + 40) + 288LL) & 0xF) == 2 )
        {
          bottom = rcSrc2.bottom;
          right = rcSrc2.right;
        }
        else
        {
          BugCheckParameter3[0] = v92;
          PhysicalToLogicalDPIPoint((__int64)&v97, (__int64)this + 260, v61, (__int64)BugCheckParameter3);
          v58 = v97 + *((_DWORD *)this + 42);
          v59 = HIDWORD(v97) + *((_DWORD *)this + 43);
          right = v98.right + v58 - v98.left;
          bottom = v98.bottom + v59 - v98.top;
          rcSrc2.bottom = bottom;
          rcSrc2.left = v58;
          rcSrc2.top = v59;
          rcSrc2.right = right;
        }
        *a2 = rcSrc2;
        v64 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v66 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v61, v57);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v64,
            v65,
            *(void **)(v66 + 70528),
            4u,
            1u,
            0x1Bu,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v58,
            v59,
            right,
            bottom,
            right - v58,
            bottom - v59);
        }
        v12 = 0;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          MOVESIZEDATA::RecomputeMouseOffset(this, v99, (const struct tagPOINT *)&v97, v10);
        }
        else if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
        {
          MOVESIZEDATA::RecomputeMouseOffsetOld(this, v99, v9, v10);
        }
        goto LABEL_76;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v54 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v55 = 0;
      }
      if ( v54 || v55 )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v54,
          v55,
          *(void **)(v56 + 70528),
          5u,
          1u,
          0x1Au,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v28 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v29 = 0;
      }
      if ( v28 || v29 )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 70528),
          5u,
          1u,
          0x1Cu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
      v31 = *((_QWORD *)this + 2);
      *(RECT *)BugCheckParameter3 = v101;
      PhysicalToLogicalDPIRect(
        (__int64)BugCheckParameter3,
        (__int64)BugCheckParameter3,
        *(unsigned int *)(*(_QWORD *)(v31 + 40) + 288LL),
        (__int64)&v92);
      v36 = W32GetUserSessionState(v33, v32, v34, v35);
      v37 = *((_DWORD *)this + 28);
      v38 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      v39 = *(_QWORD *)(v36 + 21040);
      v40 = *((_DWORD *)this + 26);
      if ( LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]) > v40 )
      {
        v40 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      }
      v41 = *(_QWORD *)(v39 + 4960);
      v97 = v41;
      if ( v40 < v37 )
      {
        v37 = v40;
      }
      if ( v37 != v38 )
      {
        LODWORD(BugCheckParameter3[0]) = v41 - EngMulDiv(v41 - v101.left, v37, v38);
        LODWORD(BugCheckParameter3[1]) = LODWORD(BugCheckParameter3[0]) + v37;
      }
      v42 = *((_DWORD *)this + 27);
      v43 = *((_DWORD *)this + 29);
      v44 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      if ( HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]) > v42 )
      {
        v42 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      }
      if ( v42 < v43 )
      {
        v43 = v42;
      }
      if ( v43 != v44 )
      {
        v45 = HIDWORD(v97);
        HIDWORD(BugCheckParameter3[0]) = v45 - EngMulDiv(HIDWORD(v97) - v101.top, v43, v44);
        HIDWORD(BugCheckParameter3[1]) = HIDWORD(BugCheckParameter3[0]) + v43;
      }
      MonitorRectForWindow = (RECT *)GetMonitorRectForWindow((__m128i *)&v98, v92, *((const struct tagWND **)this + 2));
      v47 = (const struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = *MonitorRectForWindow;
      v98 = (RECT)*GetMonitorRectForWindow((__m128i *)&v98, v94, v47);
      if ( IsNewMonitorRectMostOccupied((RECT *)BugCheckParameter3, &rcSrc2, &v98) )
      {
        *a2 = *(struct tagRECT *)BugCheckParameter3;
LABEL_76:
        v11 = v92;
        goto LABEL_77;
      }
    }
    v11 = v94;
    v92 = v94;
  }
LABEL_77:
  if ( v11 == *((_QWORD *)this + 27) || !v11 )
  {
    return 0LL;
  }
  *((_QWORD *)this + 27) = v11;
  if ( v94 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v67 = 0;
    }
    v91 = v67;
    v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v67 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v68 = *(_DWORD **)(v11 + 40);
      v69 = v68[10];
      v70 = v68[9];
      v71 = v68[8];
      LODWORD(v96) = v68[7];
      v72 = *(_DWORD **)(v94 + 40);
      v73 = v72[10];
      v74 = v72[9];
      v75 = v72[8];
      v76 = v72[7];
      v77 = W32GetUserSessionState(v72, &WPP_RECORDER_INITIALIZED, v9, v10);
      LODWORD(v90) = v71;
      LODWORD(v89) = v96;
      LODWORD(v88) = v73;
      LODWORD(v87) = v74;
      LODWORD(v86) = v75;
      LODWORD(v85) = v76;
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v91,
        v93,
        *(void **)(v77 + 70528),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v85,
        v86,
        v87,
        v88,
        v89,
        v90,
        v70,
        v69);
      v12 = 0;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v78 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 1;
  }
  if ( v78 || v12 )
  {
    top = v99->top;
    v80 = v99->bottom;
    left = v99->left;
    v82 = v99->right;
    v83 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
    LODWORD(v90) = v80 - top;
    LODWORD(v89) = v82 - left;
    LODWORD(v88) = v80;
    LODWORD(v87) = v82;
    LODWORD(v86) = top;
    LODWORD(v85) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v78,
      v12,
      *(void **)(v83 + 70528),
      5u,
      1u,
      0x1Eu,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v85,
      v86,
      v87,
      v88,
      v89,
      v90);
  }
  return 1LL;
}
