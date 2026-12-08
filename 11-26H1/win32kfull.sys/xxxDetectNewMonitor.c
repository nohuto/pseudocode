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

__int64 __fastcall xxxDetectNewMonitor(struct MOVESIZEDATA *this, struct tagRECT *a2)
{
  __int64 InheritedMonitor; // rax
  RECT v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // r11
  char v8; // r15
  __int64 v9; // rbx
  struct tagWND *v10; // rcx
  _DWORD *v11; // r14
  __int64 v12; // rdx
  ULONG_PTR v13; // r11
  struct tagTHREADINFO *v14; // rax
  struct tagTHREADINFO *v15; // rax
  struct tagWND *v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  char v22; // si
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  INT v29; // esi
  INT v30; // r8d
  __int64 v31; // rbx
  int v32; // eax
  ULONG_PTR v33; // rbx
  int v34; // eax
  INT v35; // esi
  INT v36; // r8d
  LONG v37; // ebx
  RECT *MonitorRectForWindow; // rax
  const struct tagWND *v39; // r8
  char v41; // si
  char v42; // bl
  __int64 UserSessionState; // rax
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  char v46; // si
  char v47; // bl
  __int64 v48; // rax
  LONG v49; // r15d
  LONG v50; // r12d
  __int64 v51; // rax
  __int64 v52; // r8
  int right; // ebx
  int bottom; // esi
  char v55; // r14
  char v56; // r13
  __int64 v57; // rax
  char v58; // al
  _DWORD *v59; // rax
  int v60; // r15d
  int v61; // r12d
  int v62; // r13d
  _DWORD *v63; // rcx
  int v64; // ebx
  int v65; // edi
  int v66; // esi
  int v67; // r14d
  __int64 v68; // rax
  char v69; // r12
  LONG top; // r14d
  LONG v71; // edi
  LONG left; // esi
  LONG v73; // ebx
  __int64 v74; // rax
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+40h] [rbp-C0h]
  __int64 v77; // [rsp+48h] [rbp-B8h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h]
  __int64 v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  char v82; // [rsp+80h] [rbp-80h]
  ULONG_PTR v83; // [rsp+88h] [rbp-78h] BYREF
  char v84; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v87; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v88; // [rsp+B8h] [rbp-48h] BYREF
  RECT v89; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT *v90; // [rsp+E0h] [rbp-20h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-10h] BYREF
  RECT v92; // [rsp+100h] [rbp+0h] BYREF

  v90 = a2;
  InheritedMonitor = GetInheritedMonitor(*((struct tagWND **)this + 2));
  v5 = *a2;
  v83 = InheritedMonitor;
  v85 = *((_QWORD *)this + 27);
  v6 = *((_QWORD *)this + 2);
  v92 = v5;
  v89 = v5;
  LogicalToPhysicalDPIRect((__int64)&v92, (__int64)&v92, *(unsigned int *)(*(_QWORD *)(v6 + 40) + 288LL), (__int64)&v85);
  v7 = v83;
  v8 = 0;
  if ( !v83 )
  {
    v7 = MonitorFromRect((__int64)&v92, 0, 0x12u);
    v83 = v7;
  }
  v9 = v85;
  if ( v85 && v7 && v85 != v7 )
  {
    v10 = (struct tagWND *)*((_QWORD *)this + 2);
    rcSrc2 = 0LL;
    v11 = 0LL;
    if ( IsWindowBroadcastingDpiToChildrenX(v10)
      && *(_WORD *)(*(_QWORD *)(v9 + 40) + 60LL) != *(_WORD *)(*(_QWORD *)(v13 + 40) + 60LL) )
    {
      v14 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v14, v9, (__int64 *)&v88);
      v15 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v15, v83, (__int64 *)BugCheckParameter3);
      v16 = (struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = v92;
      v17 = xxxAppAdjustDpiCandidateRect(v16, *(_WORD *)(*(_QWORD *)(v83 + 40) + 60LL), &rcSrc2, &rcSrc2);
      v83 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v18);
      v20 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&v88, v19);
      v85 = v20;
      if ( !v83 || !v20 )
      {
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&v88);
        return 0LL;
      }
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&v88);
      v13 = v83;
      v11 = (_DWORD *)((unsigned __int64)&rcSrc2 & -(__int64)(v17 != 0));
    }
    v21 = *((_DWORD *)this + 44);
    if ( v21 == 9 || v21 == 10 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v41 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v42 = 0;
      }
      if ( v41 || v42 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(UserSessionState + 70528),
          5u,
          1u,
          0x19u,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
        v13 = v83;
      }
      v75 = *(_QWORD *)((char *)this + 260);
      v44 = *(_QWORD *)(v85 + 40);
      v45 = *(_WORD *)(*(_QWORD *)(v13 + 40) + 60LL);
      *(_OWORD *)BugCheckParameter3 = 0LL;
      TransformRectAroundPoint(&v92.left, *(_WORD *)(v44 + 60), v11, BugCheckParameter3, v45, v75);
      if ( IsNewMonitorRectMostOccupied(
             (RECT *)BugCheckParameter3,
             (RECT *)(*(_QWORD *)(v83 + 40) + 28LL),
             (RECT *)(*(_QWORD *)(v85 + 40) + 28LL)) )
      {
        rcSrc2 = *(RECT *)BugCheckParameter3;
        v87 = BugCheckParameter3[0];
        PhysicalToLogicalDPIPoint(
          (__int64)&v87,
          (__int64)&v87,
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 288LL),
          (__int64)&v83);
        v49 = v87;
        v50 = HIDWORD(v87);
        v88 = *(_QWORD *)((char *)this + 260);
        v51 = *((_QWORD *)this + 2);
        *(_QWORD *)&rcSrc2.left = v87;
        v52 = *(unsigned int *)(*(_QWORD *)(v51 + 40) + 288LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v51 + 40) + 288LL) & 0xF) == 2 )
        {
          bottom = rcSrc2.bottom;
          right = rcSrc2.right;
        }
        else
        {
          BugCheckParameter3[0] = v83;
          PhysicalToLogicalDPIPoint((__int64)&v88, (__int64)this + 260, v52, (__int64)BugCheckParameter3);
          v49 = v88 + *((_DWORD *)this + 42);
          v50 = HIDWORD(v88) + *((_DWORD *)this + 43);
          right = v89.right + v49 - v89.left;
          bottom = v89.bottom + v50 - v89.top;
          rcSrc2.bottom = bottom;
          rcSrc2.left = v49;
          rcSrc2.top = v50;
          rcSrc2.right = right;
        }
        *a2 = rcSrc2;
        v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v57 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v55,
            v56,
            *(void **)(v57 + 70528),
            4u,
            1u,
            0x1Bu,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v49,
            v50,
            right,
            bottom,
            right - v49,
            bottom - v50);
        }
        v8 = 0;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          MOVESIZEDATA::RecomputeMouseOffset(this, v90, (const struct tagPOINT *)&v88);
        }
        else if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
        {
          MOVESIZEDATA::RecomputeMouseOffsetOld(this, v90);
        }
        goto LABEL_76;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v46 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v47 = 0;
      }
      if ( v46 || v47 )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(v48 + 70528),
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
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          5u,
          1u,
          0x1Cu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
      v25 = *((_QWORD *)this + 2);
      *(RECT *)BugCheckParameter3 = v92;
      PhysicalToLogicalDPIRect(
        (__int64)BugCheckParameter3,
        (__int64)BugCheckParameter3,
        *(unsigned int *)(*(_QWORD *)(v25 + 40) + 288LL),
        (__int64)&v83);
      v28 = W32GetUserSessionState(v27, v26);
      v29 = *((_DWORD *)this + 28);
      v30 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      v31 = *(_QWORD *)(v28 + 21040);
      v32 = *((_DWORD *)this + 26);
      if ( LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]) > v32 )
      {
        v32 = LODWORD(BugCheckParameter3[1]) - LODWORD(BugCheckParameter3[0]);
      }
      v33 = *(_QWORD *)(v31 + 4960);
      v88 = v33;
      if ( v32 < v29 )
      {
        v29 = v32;
      }
      if ( v29 != v30 )
      {
        LODWORD(BugCheckParameter3[0]) = v33 - EngMulDiv(v33 - v92.left, v29, v30);
        LODWORD(BugCheckParameter3[1]) = LODWORD(BugCheckParameter3[0]) + v29;
      }
      v34 = *((_DWORD *)this + 27);
      v35 = *((_DWORD *)this + 29);
      v36 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      if ( HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]) > v34 )
      {
        v34 = HIDWORD(BugCheckParameter3[1]) - HIDWORD(BugCheckParameter3[0]);
      }
      if ( v34 < v35 )
      {
        v35 = v34;
      }
      if ( v35 != v36 )
      {
        v37 = HIDWORD(v88);
        HIDWORD(BugCheckParameter3[0]) = v37 - EngMulDiv(HIDWORD(v88) - v92.top, v35, v36);
        HIDWORD(BugCheckParameter3[1]) = HIDWORD(BugCheckParameter3[0]) + v35;
      }
      MonitorRectForWindow = (RECT *)GetMonitorRectForWindow((__m128i *)&v89, v83, *((const struct tagWND **)this + 2));
      v39 = (const struct tagWND *)*((_QWORD *)this + 2);
      rcSrc2 = *MonitorRectForWindow;
      v89 = (RECT)*GetMonitorRectForWindow((__m128i *)&v89, v85, v39);
      if ( IsNewMonitorRectMostOccupied((RECT *)BugCheckParameter3, &rcSrc2, &v89) )
      {
        *a2 = *(struct tagRECT *)BugCheckParameter3;
LABEL_76:
        v7 = v83;
        goto LABEL_77;
      }
    }
    v7 = v85;
    v83 = v85;
  }
LABEL_77:
  if ( v7 == *((_QWORD *)this + 27) || !v7 )
  {
    return 0LL;
  }
  *((_QWORD *)this + 27) = v7;
  if ( v85 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v58 = 0;
    }
    v82 = v58;
    v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = *(_DWORD **)(v7 + 40);
      v60 = v59[10];
      v61 = v59[9];
      v62 = v59[8];
      LODWORD(v87) = v59[7];
      v63 = *(_DWORD **)(v85 + 40);
      v64 = v63[10];
      v65 = v63[9];
      v66 = v63[8];
      v67 = v63[7];
      v68 = W32GetUserSessionState(v63, &WPP_RECORDER_INITIALIZED);
      LODWORD(v81) = v62;
      LODWORD(v80) = v87;
      LODWORD(v79) = v64;
      LODWORD(v78) = v65;
      LODWORD(v77) = v66;
      LODWORD(v76) = v67;
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v82,
        v84,
        *(void **)(v68 + 70528),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v76,
        v77,
        v78,
        v79,
        v80,
        v81,
        v61,
        v60);
      v8 = 0;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v69 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 1;
  }
  if ( v69 || v8 )
  {
    top = v90->top;
    v71 = v90->bottom;
    left = v90->left;
    v73 = v90->right;
    v74 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    LODWORD(v81) = v71 - top;
    LODWORD(v80) = v73 - left;
    LODWORD(v79) = v71;
    LODWORD(v78) = v73;
    LODWORD(v77) = top;
    LODWORD(v76) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v69,
      v8,
      *(void **)(v74 + 70528),
      5u,
      1u,
      0x1Eu,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v76,
      v77,
      v78,
      v79,
      v80,
      v81);
  }
  return 1LL;
}
