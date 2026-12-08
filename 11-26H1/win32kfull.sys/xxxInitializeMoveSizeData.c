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

void __fastcall xxxInitializeMoveSizeData(struct tagWND *a1, struct MOVESIZEDATA *a2, int a3, int a4)
{
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  const RECT *v15; // r14
  char v16; // r13
  __int64 v17; // rax
  char v18; // si
  char v19; // r13
  char v20; // di
  int WindowState; // eax
  const char *StateString; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 DesktopWindow; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  _DWORD **v30; // rcx
  __int64 DispInfo; // rax
  const RECT *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  RECT v35; // xmm0
  __int64 v36; // rdx
  __int64 TopLevelWindow; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rsi
  RECT v41; // xmm0
  __int64 v42; // rbx
  int v43; // eax
  __int64 top; // r8
  __int64 left; // rdx
  unsigned int *v46; // rdx
  WPP_TRACE_CONTROL_BLOCK *v47; // rcx
  BOOL v48; // eax
  int v49; // r8d
  char v50; // di
  char v51; // si
  __int64 v52; // rax
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // r14
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rdx
  int v63; // eax
  const struct tagWND *v64; // rdx
  char v65; // r14
  __int64 v66; // rax
  __int128 v67; // xmm0
  const struct tagWND *v68; // rdx
  WindowArrangement *v69; // rcx
  char v70; // r14
  _BYTE *v71; // rcx
  bool v72; // al
  int v73; // ecx
  __int64 v74; // rdx
  WindowArrangement *v75; // rcx
  __int64 v76; // rdx
  _BYTE *v77; // rcx
  bool v78; // al
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rax
  __int64 Prop; // rdi
  int v84; // ecx
  unsigned int v85; // eax
  __int128 v86; // xmm0
  int v87; // r13d
  __int64 v88; // rdx
  int v89; // ecx
  unsigned int v90; // eax
  __int64 v91; // rdx
  char v92; // di
  char v93; // si
  __int64 v94; // rax
  int v95; // eax
  WPP_TRACE_CONTROL_BLOCK *v96; // rcx
  char v97; // si
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rdx
  unsigned int v101; // esi
  __int64 v102; // rdx
  __int64 v103; // rcx
  unsigned int v104; // edi
  char v105; // r14
  char v106; // si
  const char *v107; // r13
  void *v108; // r9
  const char *v109; // rax
  unsigned int v110; // eax
  __int64 v111; // rdx
  int v112; // eax
  char v113; // r14
  char v114; // si
  int v115; // edi
  void *v116; // r9
  const char *v117; // rax
  int v118; // eax
  int v119; // eax
  char v120; // r12
  char v121; // r14
  int v122; // edi
  int v123; // esi
  __int64 v124; // rax
  __int64 v125; // [rsp+20h] [rbp-99h]
  __int64 v126; // [rsp+28h] [rbp-91h]
  __int64 v127; // [rsp+30h] [rbp-89h]
  __int64 v128; // [rsp+38h] [rbp-81h]
  __int64 v129; // [rsp+40h] [rbp-79h]
  __int64 v130; // [rsp+48h] [rbp-71h]
  char v131; // [rsp+70h] [rbp-49h]
  POINT pt; // [rsp+78h] [rbp-41h]
  tagRECT rcDst; // [rsp+88h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-19h] BYREF
  RECT v137; // [rsp+B0h] [rbp-9h] BYREF

  v137 = 0LL;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    HIDWORD(v129) = HIDWORD(v8);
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
  if ( *((_QWORD *)v10 + 58) == *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20056)
    || (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, v13) )
  {
    v14 = 16;
  }
  else
  {
    v14 = 0;
  }
  v15 = (const RECT *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) = v14 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v131 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v131,
      *(void **)(v17 + 70528),
      4u,
      1u,
      0x52u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    v15 = (const RECT *)((char *)a2 + 120);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v19 = 0;
    v18 = 0;
  }
  else
  {
    v18 = 1;
    v19 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v20 = 0;
  }
  if ( v18 || v20 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    v25 = W32GetUserSessionState(v24, v23);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v18,
      v20,
      *(void **)(v25 + 70528),
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v27 == DesktopWindow )
  {
    LOBYTE(v28) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL);
    if ( (v28 & 8) != 0
      || (v28 & 0x80u) != 0LL
      || (v30 = *(_DWORD ***)(W32GetUserSessionState(v28, v27) + 58104), **v30 > 1u) )
    {
      v32 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetScreenRectForWindow((__m128i *)&rcSrc2, a1);
      v35 = (RECT)*GetPhysicalScreenRect(&rcSrc2, v36);
    }
    else
    {
      DispInfo = GetDispInfo(v30, v29);
      v32 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, *(_QWORD *)(DispInfo + 96), a1);
      v35 = *(RECT *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v34, v33) + 96) + 40LL) + 44LL);
    }
    v137 = v35;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v27 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v38 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v38, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v32 = (const RECT *)((char *)a2 + 88);
    v137 = *(RECT *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v137, (__int64)&v137, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v39 = *((_QWORD *)a1 + 13);
  pt.y = SHIWORD(a4);
  pt.x = (__int16)a4;
  v40 = *(_QWORD *)(*(_QWORD *)(v39 + 40) + 168LL);
  if ( v40 )
  {
    v41 = *v15;
    v42 = (__int64)pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v41;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v39, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v43 = GreRectInRegion(v40, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (v43 != 0 ? 0 : 0x40);
    v47 = (WPP_TRACE_CONTROL_BLOCK *)(*((_DWORD *)a2 + 50) & 0xFFFEFFFF | ((unsigned int)GrePtInRegion(v40, left, top) != 0
                                                                         ? 0
                                                                         : 0x10000));
  }
  else
  {
    v42 = (__int64)pt;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (IntersectRect(&rcDst, v15, v32) ? 0 : 0x40);
    v48 = PtInRect(v32, pt);
    v47 = (WPP_TRACE_CONTROL_BLOCK *)(v49 & 0xFFFEFFFF | (!v48 ? 0x10000 : 0));
  }
  *((_DWORD *)a2 + 50) = (_DWORD)v47;
  if ( ((unsigned __int8)v47 & 0x40) != 0 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v50 = 0;
    }
    v46 = &WPP_RECORDER_INITIALIZED;
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 70528),
        3u,
        1u,
        0x54u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x10000) != 0 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v53 = 0;
    }
    v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 70528),
        3u,
        1u,
        0x55u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x8000) != 0 )
  {
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v19 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v57 = 0;
    }
    if ( v19 || v57 )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v19,
        v57,
        *(void **)(v58 + 70528),
        5u,
        1u,
        0x56u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    v59 = W32GetUserSessionState(v56, v46);
    rcSrc2 = v137;
    CCursorClip::SetClip(*(_QWORD *)(v59 + 37408), (__int64)&rcSrc2);
    v19 = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v60 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 21040);
    v61 = *(_DWORD *)(v60 + 2124);
    *((_DWORD *)a2 + 28) = v61;
    *((_DWORD *)a2 + 26) = v61;
    v63 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v60, v62) + 21040) + 2128LL);
    *((_DWORD *)a2 + 29) = v63;
    *((_DWORD *)a2 + 27) = v63;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v19 = 1;
    }
    v64 = (const struct tagWND *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v65 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v65 = 0;
    }
    if ( v19 || v65 )
    {
      v66 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v65,
        *(void **)(v66 + 70528),
        5u,
        1u,
        0x57u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  v67 = *(_OWORD *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) &= 0xFF77FF7C;
  *((_DWORD *)a2 + 62) = 4;
  *(_OWORD *)((char *)a2 + 24) = v67;
  *(_OWORD *)((char *)a2 + 40) = v67;
  *(_OWORD *)((char *)a2 + 56) = v67;
  *(_OWORD *)((char *)a2 + 72) = v67;
  v70 = 0;
  if ( !WindowArrangement::SizeWithSnapAllowed(a1, v64)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v69, (__int64)v68)
    || (v71 = (_BYTE *)*((_QWORD *)a1 + 5), (v71[30] & 4) == 0)
    || (v71[24] & 0x40) != 0
    || (v71[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v72 = IsGhostWindowClass(a1, (__int64)v68), v73 = 256, v72) )
  {
    v73 = 0;
  }
  *((_DWORD *)a2 + 50) = v73 | *((_DWORD *)a2 + 50) & 0xFFFFFEFF;
  if ( !WindowArrangement::MoveWithArrangementAllowed(a1, v68)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v75, v74)
    || (v77 = (_BYTE *)*((_QWORD *)a1 + 5), (v77[30] & 4) == 0)
    || (v77[24] & 0x40) != 0
    || (v77[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v78 = IsGhostWindowClass(a1, v76), v79 = 1LL, v78) )
  {
    v79 = 0LL;
  }
  v80 = ((_DWORD)v79 << 9) | *((_DWORD *)a2 + 50) & 0xFFFFFDFF;
  *((_DWORD *)a2 + 50) = v80;
  if ( (!(_DWORD)v79 || (v80 & 0x100) == 0)
    && (IsArranged(a1)
     || WindowArrangement::IsSupported(a1, (const struct tagWND *)v79)
     && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v81 = *((_DWORD *)a2 + 50);
    if ( (v81 & 0x200) == 0 )
    {
      v81 |= 0x40200u;
      *((_DWORD *)a2 + 50) = v81;
    }
    if ( (v81 & 0x100) == 0 )
    {
      *((_DWORD *)a2 + 50) = v81 | 0x20100;
    }
  }
  v82 = W32GetUserSessionState(v80, v79);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v82 + 42518), 1u);
  if ( IsArranged(a1) || (v84 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v84 = 1024;
  }
  v85 = v84 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  *((_DWORD *)a2 + 50) = v85;
  if ( Prop && (v85 & 0x400) != 0 )
  {
    v86 = *(_OWORD *)(Prop + 20);
  }
  else
  {
    v86 = *(_OWORD *)((char *)a2 + 120);
  }
  *(_OWORD *)((char *)a2 + 152) = v86;
  if ( (v85 & 0x300) != 0 )
  {
    v87 = a3;
    if ( (v85 & 0x400) == 0 || (v89 = 128, a3 != 9) )
    {
      v89 = 0;
    }
    v90 = v89 | v85 & 0xFFFFFF7F;
    *((_DWORD *)a2 + 50) = v90;
    if ( !Prop )
    {
      if ( (v90 & 0x400) != 0 )
      {
        rcDst.left = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6210);
      }
      if ( !CHECKPOINT::Restore(*((struct tagWND **)a2 + 2), (const struct tagRECT *)((char *)a2 + 120)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v92 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v92 = 0;
        }
        v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v94 = W32GetUserSessionState(WPP_GLOBAL_Control, v91);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v92,
            v93,
            *(void **)(v94 + 70528),
            2u,
            1u,
            0x58u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
        }
      }
    }
    HitTargetAndMonitorFromPoint(a3, v42, (*((_DWORD *)a2 + 50) >> 11) & 7, (__int64 *)a2 + 30, (_DWORD *)a2 + 62);
    if ( IsArranged(a1) )
    {
      v95 = *((_DWORD *)a2 + 50);
      *((_DWORD *)a2 + 62) = 0;
      if ( (v95 & 0x3800) == 0 && a3 == 9 )
      {
        *((_DWORD *)a2 + 50) = v95 & 0xFFFFC7FF | 0x2000;
      }
    }
  }
  else
  {
    v87 = a3;
    *((_QWORD *)a2 + 30) = MonitorFromPoint(v42, 2u, 0);
  }
  v96 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v70 = 1;
  }
  v97 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v70 || v97 )
  {
    v98 = W32GetUserSessionState(WPP_GLOBAL_Control, v88);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v70,
      v97,
      *(void **)(v98 + 70528),
      5u,
      1u,
      0x59u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
  *((_DWORD *)a2 + 50) &= ~0x8000000u;
  if ( v87 )
  {
    if ( v87 != 10 )
    {
      goto LABEL_164;
    }
    v87 = 9;
    a3 = 9;
  }
  v99 = W32GetUserSessionState(v96, v88);
  zzzSetCursor(*(struct tagCURSOR **)(v99 + 28016), v100);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = (__int16)a4;
  *((_DWORD *)a2 + 48) = SHIWORD(a4);
  v101 = (*((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8)) / 2;
  pt.x = v101;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v87 != 9 )
  {
    pt.y = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
  }
  else
  {
    pt.y = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
  }
  v42 = (__int64)pt;
  zzzInternalSetCursorPos(v101, HIDWORD(*(unsigned __int64 *)&pt), 1, 0);
  xxxMS_FlushWigglies(v103, v102);
  v96 = (WPP_TRACE_CONTROL_BLOCK *)*((unsigned int *)a2 + 50);
  if ( ((unsigned __int16)v96 & 0x100) == 0 )
  {
    *((_DWORD *)a2 + 62) = 4;
  }
  LODWORD(v96) = (unsigned int)v96 & 0xFFFFFF7F;
  *((_DWORD *)a2 + 50) = (_DWORD)v96;
LABEL_164:
  v104 = ((*(_DWORD *)(W32GetUserSessionState(v96, v88) + 68144) & 0x100000) != 0 ? 0x20 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFDF;
  *((_DWORD *)a2 + 50) = v104;
  v105 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v106 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v106 = 0;
  }
  v107 = "yes";
  if ( v105 || v106 )
  {
    v108 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED) + 70528);
    v109 = "yes";
    if ( (v104 & 0x20) == 0 )
    {
      v109 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v105,
      v106,
      v108,
      5u,
      1u,
      0x5Au,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v109);
  }
  *((_QWORD *)a2 + 28) = *((_QWORD *)a2 + 30);
  *((_DWORD *)a2 + 58) = *((_DWORD *)a2 + 62);
  *((_QWORD *)a2 + 27) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v111 = *((_DWORD *)a2 + 50) & 0xDFFFFFFF | (IsArranged(a1) << 29);
  v110 = v111;
  LODWORD(v111) = v111 & 0xEFFFFFFF;
  v112 = (v111 ^ (v110 >> 1) & 0x10000000) & 0xFFDFBFFF;
  *((_DWORD *)a2 + 50) = v112;
  if ( (v112 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = v112 & 0xFFFFFCFF;
    if ( IsArranged(a1) )
    {
      *((_DWORD *)a2 + 50) |= 0x60300u;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v113 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v113 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v114 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v114 = 0;
  }
  if ( v113 || v114 )
  {
    v115 = *((_DWORD *)a2 + 50);
    v116 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v111) + 70528);
    v117 = "yes";
    if ( (v115 & 0x200) == 0 )
    {
      v117 = "no";
    }
    if ( (v115 & 0x100) == 0 )
    {
      v107 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(WPP_GLOBAL_Control->Logger, v113, v114, v116, v125, v126, v127, v128, v107, v117);
  }
  *((_DWORD *)a2 + 45) = dword_14036EBF8[a3];
  *((_DWORD *)a2 + 46) = dword_14036EB58[a3];
  v118 = dword_14036EB98[a3];
  if ( v118 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v118 + 30) - pt.x;
  }
  v119 = dword_14036EBC8[a3];
  if ( v119 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v119 + 30) - pt.y;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v120 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v120 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v121 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v121 = 0;
  }
  if ( v120 || v121 )
  {
    v122 = *((_DWORD *)a2 + 43);
    v123 = *((_DWORD *)a2 + 42);
    v124 = W32GetUserSessionState(WPP_GLOBAL_Control, v111);
    LODWORD(v130) = v122;
    LODWORD(v129) = v123;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v120,
      v121,
      *(void **)(v124 + 70528),
      5u,
      1u,
      0x5Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v129,
      v130);
  }
  *(_QWORD *)((char *)a2 + 252) = v42;
  *((_DWORD *)a2 + 44) = a3;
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
