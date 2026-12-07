/*
 * XREFs of ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetStateForNewRound@MoveSizeHaptic@@AEAAXXZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _GetTopLevelWindow
 *     _MonitorFromPoint
 *     GetCaptionHeight
 *     GetMonitorWorkRectForWindow
 *     GetPhysicalScreenRect
 *     GetScreenRectForWindow
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

void __fastcall xxxInitializeMoveSizeData(struct tagWND *a1, struct MOVESIZEDATA *a2, __int64 a3, __int64 a4)
{
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  const RECT *v19; // r14
  char v20; // r13
  __int64 v21; // rax
  char v22; // si
  char v23; // r13
  char v24; // di
  int WindowState; // eax
  const char *StateString; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 DesktopWindow; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  _DWORD **v38; // rcx
  __int64 DispInfo; // rax
  const RECT *v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  RECT v43; // xmm0
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 TopLevelWindow; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rsi
  RECT v51; // xmm0
  __int64 v52; // rbx
  int v53; // eax
  __int64 top; // r8
  __int64 left; // rdx
  unsigned int *v56; // rdx
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  BOOL v60; // eax
  char v61; // di
  char v62; // si
  __int64 v63; // rax
  char v64; // di
  char v65; // si
  __int64 v66; // rax
  WPP_TRACE_CONTROL_BLOCK *v67; // rcx
  char v68; // r14
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rcx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  int v76; // eax
  const struct tagWND *v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  char v80; // r14
  __int64 v81; // rax
  __int128 v82; // xmm0
  const struct tagWND *v83; // rdx
  WindowArrangement *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  char v87; // r14
  _BYTE *v88; // rcx
  bool v89; // al
  int v90; // ecx
  __int64 v91; // rdx
  WindowArrangement *v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rdx
  _BYTE *v96; // rcx
  bool v97; // al
  __int64 v98; // rdx
  __int64 v99; // rcx
  int v100; // eax
  __int64 v101; // rax
  __int64 v102; // r9
  __int64 Prop; // rdi
  int v104; // ecx
  unsigned int v105; // eax
  __int128 v106; // xmm0
  int v107; // r13d
  __int64 v108; // rdx
  __int64 v109; // r8
  __int64 v110; // r9
  int v111; // ecx
  unsigned int v112; // eax
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // r9
  char v116; // di
  char v117; // si
  __int64 v118; // rax
  int v119; // eax
  WPP_TRACE_CONTROL_BLOCK *v120; // rcx
  char v121; // si
  __int64 v122; // rax
  __int64 v123; // rax
  __int64 v124; // rdx
  unsigned int v125; // esi
  unsigned int v126; // edi
  __int64 v127; // r8
  __int64 v128; // r9
  char v129; // r14
  char v130; // si
  const char *v131; // r13
  void *v132; // r9
  const char *v133; // rax
  __int64 v134; // r9
  unsigned int v135; // eax
  __int64 v136; // rdx
  int v137; // eax
  char v138; // r14
  char v139; // si
  int v140; // edi
  void *v141; // r9
  const char *v142; // rax
  int v143; // eax
  int v144; // eax
  char v145; // r12
  char v146; // r14
  int v147; // edi
  int v148; // esi
  __int64 v149; // rax
  __int64 v150; // [rsp+20h] [rbp-99h]
  __int64 v151; // [rsp+28h] [rbp-91h]
  __int64 v152; // [rsp+30h] [rbp-89h]
  __int64 v153; // [rsp+38h] [rbp-81h]
  __int64 v154; // [rsp+40h] [rbp-79h]
  __int64 v155; // [rsp+48h] [rbp-71h]
  char v156; // [rsp+70h] [rbp-49h]
  int v157; // [rsp+74h] [rbp-45h]
  POINT pt; // [rsp+78h] [rbp-41h]
  int v159; // [rsp+80h] [rbp-39h]
  tagRECT rcDst; // [rsp+88h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-19h] BYREF
  RECT v162; // [rsp+B0h] [rbp-9h] BYREF

  v159 = a4;
  v157 = a3;
  v162 = 0LL;
  rcDst = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3, a4);
    HIDWORD(v154) = HIDWORD(v8);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
  v10 = PtiCurrent();
  if ( *((_QWORD *)v10 + 58) == *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056)
    || (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, v15, v16, v17) )
  {
    v18 = 16;
  }
  else
  {
    v18 = 0;
  }
  v19 = (const RECT *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) = v18 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v156 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, v17);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v20,
      v156,
      *(void **)(v21 + 70528),
      4u,
      1u,
      0x52u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    v19 = (const RECT *)((char *)a2 + 120);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v23 = 0;
    v22 = 0;
  }
  else
  {
    v22 = 1;
    v23 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v24 = 0;
  }
  if ( v22 || v24 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    v31 = W32GetUserSessionState(v28, v27, v29, v30);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v22,
      v24,
      *(void **)(v31 + 70528),
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v33 == DesktopWindow )
  {
    LOBYTE(v34) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL);
    if ( (v34 & 8) != 0
      || (v34 & 0x80u) != 0LL
      || (v38 = *(_DWORD ***)(W32GetUserSessionState(v34, v33, v35, v36) + 58104), **v38 > 1u) )
    {
      v40 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetScreenRectForWindow((__m128i *)&rcSrc2, a1);
      v43 = (RECT)*GetPhysicalScreenRect(&rcSrc2, v44, v45, v46);
    }
    else
    {
      DispInfo = GetDispInfo(v38, v37);
      v40 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, *(_QWORD *)(DispInfo + 96), a1);
      v43 = *(RECT *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v42, v41) + 96) + 40LL) + 44LL);
    }
    v162 = v43;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v33 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v48 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v48, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v40 = (const RECT *)((char *)a2 + 88);
    v162 = *(RECT *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v162, (__int64)&v162, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v49 = *((_QWORD *)a1 + 13);
  pt.y = SHIWORD(v159);
  pt.x = (__int16)v159;
  v50 = *(_QWORD *)(*(_QWORD *)(v49 + 40) + 168LL);
  if ( v50 )
  {
    v51 = *v19;
    v52 = (__int64)pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v51;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v49, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v53 = GreRectInRegion(v50, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (v53 != 0 ? 0 : 0x40);
    v57 = (WPP_TRACE_CONTROL_BLOCK *)(*((_DWORD *)a2 + 50) & 0xFFFEFFFF | ((unsigned int)GrePtInRegion(v50, left, top) != 0
                                                                         ? 0
                                                                         : 0x10000));
  }
  else
  {
    v52 = (__int64)pt;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (IntersectRect(&rcDst, v19, v40) ? 0 : 0x40);
    v60 = PtInRect(v40, pt);
    LODWORD(v58) = v58 & 0xFFFEFFFF;
    v57 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned int)v58 | (!v60 ? 0x10000 : 0));
  }
  *((_DWORD *)a2 + 50) = (_DWORD)v57;
  if ( ((unsigned __int8)v57 & 0x40) != 0 )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v61 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v61 = 0;
    }
    v56 = &WPP_RECORDER_INITIALIZED;
    v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v61,
        v62,
        *(void **)(v63 + 70528),
        3u,
        1u,
        0x54u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x10000) != 0 )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v64 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v64 = 0;
    }
    v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v56, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v64,
        v65,
        *(void **)(v66 + 70528),
        3u,
        1u,
        0x55u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x8000) != 0 )
  {
    v67 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v23 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v23 || v68 )
    {
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v56, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v23,
        v68,
        *(void **)(v69 + 70528),
        5u,
        1u,
        0x56u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v70 = W32GetUserSessionState(v67, v56, v58, v59);
    rcSrc2 = v162;
    CCursorClip::SetClip(*(_QWORD *)(v70 + 37408), (__int64)&rcSrc2);
    v23 = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v71 = *(_QWORD *)(W32GetUserSessionState(v57, v56, v58, v59) + 21040);
    v72 = *(_DWORD *)(v71 + 2124);
    *((_DWORD *)a2 + 28) = v72;
    *((_DWORD *)a2 + 26) = v72;
    v76 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v71, v73, v74, v75) + 21040) + 2128LL);
    *((_DWORD *)a2 + 29) = v76;
    *((_DWORD *)a2 + 27) = v76;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v23 = 1;
    }
    v77 = (const struct tagWND *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v80 = 0;
    }
    if ( v23 || v80 )
    {
      v81 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v78, v79);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v23,
        v80,
        *(void **)(v81 + 70528),
        5u,
        1u,
        0x57u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  v82 = *(_OWORD *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) &= 0xFF77FF7C;
  *((_DWORD *)a2 + 62) = 4;
  *(_OWORD *)((char *)a2 + 24) = v82;
  *(_OWORD *)((char *)a2 + 40) = v82;
  *(_OWORD *)((char *)a2 + 56) = v82;
  *(_OWORD *)((char *)a2 + 72) = v82;
  v87 = 0;
  if ( !WindowArrangement::SizeWithSnapAllowed(a1, v77, v78, v79)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v84, (__int64)v83, v85, v86)
    || (v88 = (_BYTE *)*((_QWORD *)a1 + 5), (v88[30] & 4) == 0)
    || (v88[24] & 0x40) != 0
    || (v88[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v89 = IsGhostWindowClass(a1, (__int64)v83, v85, v86), v90 = 256, v89) )
  {
    v90 = 0;
  }
  *((_DWORD *)a2 + 50) = v90 | *((_DWORD *)a2 + 50) & 0xFFFFFEFF;
  if ( !WindowArrangement::MoveWithArrangementAllowed(a1, v83, v85, v86)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v92, v91, v93, v94)
    || (v96 = (_BYTE *)*((_QWORD *)a1 + 5), (v96[30] & 4) == 0)
    || (v96[24] & 0x40) != 0
    || (v96[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v97 = IsGhostWindowClass(a1, v95, v93, v94), v98 = 1LL, v97) )
  {
    v98 = 0LL;
  }
  v99 = ((_DWORD)v98 << 9) | *((_DWORD *)a2 + 50) & 0xFFFFFDFF;
  *((_DWORD *)a2 + 50) = v99;
  if ( (!(_DWORD)v98 || (v99 & 0x100) == 0)
    && (IsArranged(a1)
     || WindowArrangement::IsSupported(a1, (const struct tagWND *)v98, v93, v94)
     && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v100 = *((_DWORD *)a2 + 50);
    if ( (v100 & 0x200) == 0 )
    {
      v100 |= 0x40200u;
      *((_DWORD *)a2 + 50) = v100;
    }
    if ( (v100 & 0x100) == 0 )
    {
      *((_DWORD *)a2 + 50) = v100 | 0x20100;
    }
  }
  v101 = W32GetUserSessionState(v99, v98, v93, v94);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v101 + 42518), 1LL, v102);
  if ( IsArranged(a1) || (v104 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v104 = 1024;
  }
  v105 = v104 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  *((_DWORD *)a2 + 50) = v105;
  if ( Prop && (v105 & 0x400) != 0 )
  {
    v106 = *(_OWORD *)(Prop + 20);
  }
  else
  {
    v106 = *(_OWORD *)((char *)a2 + 120);
  }
  *(_OWORD *)((char *)a2 + 152) = v106;
  if ( (v105 & 0x300) != 0 )
  {
    v107 = v157;
    if ( (v105 & 0x400) == 0 || (v111 = 128, v157 != 9) )
    {
      v111 = 0;
    }
    v112 = v111 | v105 & 0xFFFFFF7F;
    *((_DWORD *)a2 + 50) = v112;
    if ( !Prop )
    {
      if ( (v112 & 0x400) != 0 )
      {
        rcDst.left = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6210);
      }
      if ( !CHECKPOINT::Restore(*((struct tagWND **)a2 + 2), (const struct tagRECT *)((char *)a2 + 120)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v116 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v116 = 0;
        }
        v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v116 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v118 = W32GetUserSessionState(WPP_GLOBAL_Control, v113, v114, v115);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v116,
            v117,
            *(void **)(v118 + 70528),
            2u,
            1u,
            0x58u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
        }
      }
    }
    HitTargetAndMonitorFromPoint(v157, v52, (*((_DWORD *)a2 + 50) >> 11) & 7, (__int64 *)a2 + 30, (_DWORD *)a2 + 62);
    if ( IsArranged(a1) )
    {
      v119 = *((_DWORD *)a2 + 50);
      *((_DWORD *)a2 + 62) = 0;
      if ( (v119 & 0x3800) == 0 && v157 == 9 )
      {
        *((_DWORD *)a2 + 50) = v119 & 0xFFFFC7FF | 0x2000;
      }
    }
  }
  else
  {
    v107 = v157;
    *((_QWORD *)a2 + 30) = MonitorFromPoint(v52, 2u, 0);
  }
  v120 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v87 = 1;
  }
  v121 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v87 || v121 )
  {
    v122 = W32GetUserSessionState(WPP_GLOBAL_Control, v108, v109, v110);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v87,
      v121,
      *(void **)(v122 + 70528),
      5u,
      1u,
      0x59u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
  *((_DWORD *)a2 + 50) &= ~0x8000000u;
  if ( v107 )
  {
    if ( v107 != 10 )
    {
      goto LABEL_164;
    }
    v107 = 9;
    v157 = 9;
  }
  v123 = W32GetUserSessionState(v120, v108, v109, v110);
  zzzSetCursor(*(struct tagCURSOR **)(v123 + 28016), v124);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = (__int16)v159;
  *((_DWORD *)a2 + 48) = SHIWORD(v159);
  v125 = (*((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8)) / 2;
  pt.x = v125;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v107 != 9 )
  {
    pt.y = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
  }
  else
  {
    pt.y = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
  }
  v52 = (__int64)pt;
  zzzInternalSetCursorPos(v125, HIDWORD(*(unsigned __int64 *)&pt), 1LL, 0LL);
  xxxMS_FlushWigglies();
  v120 = (WPP_TRACE_CONTROL_BLOCK *)*((unsigned int *)a2 + 50);
  if ( ((unsigned __int16)v120 & 0x100) == 0 )
  {
    *((_DWORD *)a2 + 62) = 4;
  }
  LODWORD(v120) = (unsigned int)v120 & 0xFFFFFF7F;
  *((_DWORD *)a2 + 50) = (_DWORD)v120;
LABEL_164:
  v126 = ((*(_DWORD *)(W32GetUserSessionState(v120, v108, v109, v110) + 68144) & 0x100000) != 0 ? 0x20 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFDF;
  *((_DWORD *)a2 + 50) = v126;
  v129 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v130 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v130 = 0;
  }
  v131 = "yes";
  if ( v129 || v130 )
  {
    v132 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v127, v128) + 70528);
    v133 = "yes";
    if ( (v126 & 0x20) == 0 )
    {
      v133 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v129,
      v130,
      v132,
      5u,
      1u,
      0x5Au,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v133);
  }
  *((_QWORD *)a2 + 28) = *((_QWORD *)a2 + 30);
  *((_DWORD *)a2 + 58) = *((_DWORD *)a2 + 62);
  *((_QWORD *)a2 + 27) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v136 = *((_DWORD *)a2 + 50) & 0xDFFFFFFF | (IsArranged(a1) << 29);
  v135 = v136;
  LODWORD(v136) = v136 & 0xEFFFFFFF;
  v137 = (v136 ^ (v135 >> 1) & 0x10000000) & 0xFFDFBFFF;
  *((_DWORD *)a2 + 50) = v137;
  if ( (v137 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = v137 & 0xFFFFFCFF;
    if ( IsArranged(a1) )
    {
      *((_DWORD *)a2 + 50) |= 0x60300u;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v138 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v138 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v139 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v139 = 0;
  }
  if ( v138 || v139 )
  {
    v140 = *((_DWORD *)a2 + 50);
    v141 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v136, 0LL, v134) + 70528);
    v142 = "yes";
    if ( (v140 & 0x200) == 0 )
    {
      v142 = "no";
    }
    if ( (v140 & 0x100) == 0 )
    {
      v131 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(WPP_GLOBAL_Control->Logger, v138, v139, v141, v150, v151, v152, v153, v131, v142);
  }
  *((_DWORD *)a2 + 45) = dword_14036EBF8[v157];
  *((_DWORD *)a2 + 46) = dword_14036EB58[v157];
  v143 = dword_14036EB98[v157];
  if ( v143 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v143 + 30) - pt.x;
  }
  v144 = dword_14036EBC8[v157];
  if ( v144 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v144 + 30) - pt.y;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v145 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v145 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v146 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v146 = 0;
  }
  if ( v145 || v146 )
  {
    v147 = *((_DWORD *)a2 + 43);
    v148 = *((_DWORD *)a2 + 42);
    v149 = W32GetUserSessionState(WPP_GLOBAL_Control, v136, 0LL, 0x140000000uLL);
    LODWORD(v155) = v147;
    LODWORD(v154) = v148;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v145,
      v146,
      *(void **)(v149 + 70528),
      5u,
      1u,
      0x5Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v154,
      v155);
  }
  *(_QWORD *)((char *)a2 + 252) = v52;
  *((_DWORD *)a2 + 44) = v157;
  *(_OWORD *)((char *)a2 + 356) = 0LL;
  *((_DWORD *)a2 + 74) |= 0xFu;
  *((_DWORD *)a2 + 88) = 0;
  *((_QWORD *)a2 + 47) = 0LL;
  *((_WORD *)a2 + 186) = 0;
  *((_BYTE *)a2 + 392) = 0;
  *((_DWORD *)a2 + 100) = 0;
  *((_QWORD *)a2 + 51) = 0LL;
  *((_QWORD *)a2 + 36) = a2;
  MoveSizeReadAndClearMouseMoveBoundHitFlags();
  MoveSizeHaptic::ResetStateForNewRound((struct MOVESIZEDATA *)((char *)a2 + 288));
}
