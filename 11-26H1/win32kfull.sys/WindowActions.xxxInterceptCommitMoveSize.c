/*
 * XREFs of ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptCommitMoveSize(WindowActions *this, struct MOVESIZEDATA *a2)
{
  _QWORD *v2; // r12
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // di
  char v8; // r15
  char v9; // r14
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  int v12; // eax
  const struct tagWND *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  BOOL v17; // ebx
  int v18; // r14d
  char v19; // r12
  char v20; // r15
  void *v21; // r9
  const char *v22; // rax
  struct tagWND *v23; // rcx
  int v24; // eax
  bool v25; // zf
  enum _WINDOW_PLACEMENT_STATE placementState; // ebx
  __int64 v27; // r9
  WPP_TRACE_CONTROL_BLOCK **v28; // r8
  char v29; // r15
  unsigned int *v30; // rdx
  char v31; // r14
  const char *WindowActionStateString; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  LONG v38; // eax
  LONG v39; // r13d
  int v40; // r12d
  int v41; // r13d
  char v42; // r15
  char v43; // r14
  __int64 v44; // rax
  _QWORD *v45; // r15
  RECT v46; // xmm0
  char v47; // r15
  char v48; // r14
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // bl
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // r14
  __int64 modifiers; // r8
  char v59; // si
  char v60; // bl
  __int64 v61; // rax
  __int64 v62; // r8
  char v63; // si
  __int64 v64; // rax
  __int64 v65; // [rsp+48h] [rbp-C0h]
  __int64 v66; // [rsp+50h] [rbp-B8h]
  __int64 v67; // [rsp+58h] [rbp-B0h]
  __int64 v68; // [rsp+60h] [rbp-A8h]
  int v69; // [rsp+60h] [rbp-A8h]
  __int64 v70; // [rsp+68h] [rbp-A0h]
  __int64 v71; // [rsp+70h] [rbp-98h]
  LONG v72; // [rsp+78h] [rbp-90h]
  LONG v73; // [rsp+7Ch] [rbp-8Ch]
  _QWORD *v74; // [rsp+80h] [rbp-88h]
  __int64 v75; // [rsp+88h] [rbp-80h] BYREF
  __int128 v76; // [rsp+90h] [rbp-78h]
  int v77; // [rsp+A0h] [rbp-68h]
  BOOL v78; // [rsp+A4h] [rbp-64h]
  int v79; // [rsp+A8h] [rbp-60h]
  __int128 v80; // [rsp+B0h] [rbp-58h]
  struct _WINDOW_ACTION v81; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 2);
  v74 = v2;
  memset_0(&v81, 0, sizeof(v81));
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *v2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x59u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v10);
  }
  v12 = *((_DWORD *)this + 94);
  v13 = (const struct tagWND *)*((_QWORD *)this + 2);
  v81.kinds |= 0x400u;
  v76 = 0LL;
  v75 = 0LL;
  v78 = 0;
  v77 = v12;
  if ( IsShellParticipatesInSizing(v13, v4) && (*((_DWORD *)this + 95) & 2) != 0 )
  {
    v17 = ((*((_DWORD *)this + 50) >> 15) & 1) == 0;
    v78 = v17;
    v18 = 8;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16) + 70528);
      v22 = "AWSR_CANCELED";
      if ( !v17 )
      {
        v22 = "AWSR_SIZED";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v21,
        5u,
        4u,
        0x5Au,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v22);
    }
    v2 = v74;
  }
  else
  {
    v18 = v75;
  }
  v23 = (struct tagWND *)*((_QWORD *)this + 2);
  v24 = 1;
  v25 = *((_DWORD *)this + 44) == 9;
  placementState = WPS_ARRANGED;
  LODWORD(v75) = v18 | 4;
  if ( v25 )
  {
    v24 = 3;
  }
  v79 = v24;
  if ( SaveSystemOperationData(v23, (const struct AdvancedWindowPos::SystemOperationData *)&v75, v15, v16) )
  {
    v81.kinds |= 0x30u;
    if ( (*((_DWORD *)this + 50) & 0x10000000) == 0 )
    {
      placementState = !*((_DWORD *)this + 62) && (*(_BYTE *)(v2[5] + 30LL) & 1) != 0;
    }
    v81.placementState = placementState;
    v28 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v29 = 0;
    }
    v30 = &WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v31 = 0;
    }
    if ( v29 || v31 )
    {
      WindowActionStateString = GetWindowActionStateString(placementState);
      v37 = W32GetUserSessionState(v34, v33, v35, v36);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v29,
        v31,
        *(void **)(v37 + 70528),
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        WindowActionStateString);
      placementState = v81.placementState;
      v30 = &WPP_RECORDER_INITIALIZED;
      v28 = &WPP_GLOBAL_Control;
    }
    v38 = *((_DWORD *)this + 8);
    v73 = v38;
    v39 = _mm_cvtsi128_si32(*(__m128i *)((char *)this + 24));
    v80 = *(_OWORD *)((char *)this + 24);
    v72 = v39;
    if ( placementState )
    {
      if ( placementState == WPS_MAXIMIZED )
      {
        SetMonitorMovePoint(&v81, *((const struct tagMONITOR **)this + 30), (__int64)&WPP_GLOBAL_Control, v27);
        placementState = v81.placementState;
        goto LABEL_61;
      }
      if ( placementState != WPS_ARRANGED )
      {
        goto LABEL_61;
      }
    }
    v40 = DWORD1(v80);
    v81.kinds |= 6u;
    v81.size.cx = v38 - v39;
    v81.position.x = v39;
    v41 = HIDWORD(v80);
    v81.position.y = DWORD1(v80);
    v81.size.cy = HIDWORD(v80) - DWORD1(v80);
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v43 = 0;
    }
    if ( v42 || v43 )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v27);
      v69 = v41;
      v39 = v72;
      LODWORD(v65) = v72;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        5u,
        4u,
        0x5Cu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v65,
        v40,
        v73,
        v69,
        v81.size.cx,
        v81.size.cy);
      placementState = v81.placementState;
    }
    else
    {
      v39 = v72;
    }
LABEL_61:
    if ( placementState )
    {
      v46 = *(RECT *)((char *)this + 152);
      v81.kinds |= 0x40u;
      v81.normalRect = v46;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v47 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v48 = 0;
      }
      if ( v47 || v48 )
      {
        v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v28, v27);
        LODWORD(v71) = v81.normalRect.bottom - v81.normalRect.top;
        LODWORD(v70) = v81.normalRect.right - v81.normalRect.left;
        LODWORD(v68) = v81.normalRect.bottom;
        LODWORD(v67) = v81.normalRect.right;
        LODWORD(v66) = v81.normalRect.top;
        LODWORD(v65) = v81.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v49 + 70528),
          5u,
          4u,
          0x5Du,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v65,
          v66,
          v67,
          v68,
          v70,
          v71);
      }
      if ( !KeepCheckpointLeftRightAligned(this) )
      {
        v45 = v74;
        v81.kinds |= 0x100u;
        v55 = MonitorFromRect((__int64)&v81.normalRect, 2u, *(_DWORD *)(v74[5] + 288LL));
        modifiers = (unsigned int)v81.modifiers;
        v57 = v55;
        LODWORD(modifiers) = v81.modifiers | 0x200;
        v81.modifiers |= 0x200u;
        v81.dpi = *(unsigned __int16 *)(*(_QWORD *)(v55 + 40) + 60LL);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v59 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v60 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v60 = 0;
        }
        if ( v59 || v60 )
        {
          v61 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, modifiers, v56);
          LODWORD(v65) = v81.dpi;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v59,
            v60,
            *(void **)(v61 + 70528),
            5u,
            4u,
            0x5Fu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v65);
          LODWORD(modifiers) = v81.modifiers;
        }
        v62 = (unsigned int)modifiers | 0x100;
        v81.modifiers = v62;
        v81.workArea = *(RECT *)(*(_QWORD *)(v57 + 40) + 44LL);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v63 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v63 || v7 )
        {
          v64 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v62, v56);
          LODWORD(v71) = v81.workArea.bottom - v81.workArea.top;
          LODWORD(v70) = v81.workArea.right - v81.workArea.left;
          LODWORD(v68) = v81.workArea.bottom;
          LODWORD(v67) = v81.workArea.right;
          LODWORD(v66) = v81.workArea.top;
          LODWORD(v65) = v81.workArea.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v63,
            v7,
            *(void **)(v64 + 70528),
            5u,
            4u,
            0x60u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v65,
            v66,
            v67,
            v68,
            v70,
            v71);
        }
        goto LABEL_64;
      }
      v81.normalRect.right = v73;
      v81.normalRect.left = v39;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v53 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v53 || v7 )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v50, v51, v52);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v53,
          v7,
          *(void **)(v54 + 70528),
          5u,
          4u,
          0x5Eu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
    else
    {
      v81.modifiers |= 0x400u;
      v81.pointOnMonitor = *(POINT *)(*(_QWORD *)(*((_QWORD *)this + 27) + 40LL) + 44LL);
    }
    v45 = v74;
LABEL_64:
    xxxSendMessage(v45, 838LL, 0LL, &v81);
  }
}
