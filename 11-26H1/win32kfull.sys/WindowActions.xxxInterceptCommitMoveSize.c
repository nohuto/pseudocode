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
  char v5; // di
  char v6; // r15
  char v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  int v10; // eax
  const struct tagWND *v11; // rcx
  __int64 v12; // rdx
  BOOL v13; // ebx
  int v14; // r14d
  char v15; // r12
  char v16; // r15
  void *v17; // r9
  const char *v18; // rax
  struct tagWND *v19; // rcx
  int v20; // eax
  bool v21; // zf
  enum _WINDOW_PLACEMENT_STATE placementState; // ebx
  char v23; // r15
  unsigned int *v24; // rdx
  char v25; // r14
  const char *WindowActionStateString; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  LONG v30; // eax
  LONG v31; // r13d
  int v32; // r12d
  int v33; // r13d
  char v34; // r15
  char v35; // r14
  __int64 v36; // rax
  _QWORD *v37; // r15
  RECT v38; // xmm0
  char v39; // r15
  char v40; // r14
  __int64 v41; // rax
  __int64 v42; // rdx
  char v43; // bl
  __int64 v44; // rax
  __int64 v45; // r14
  __int32 modifiers; // r8d
  char v47; // si
  char v48; // bl
  __int64 v49; // rax
  char v50; // si
  __int64 v51; // rax
  __int64 v52; // [rsp+48h] [rbp-C0h]
  __int64 v53; // [rsp+50h] [rbp-B8h]
  __int64 v54; // [rsp+58h] [rbp-B0h]
  __int64 v55; // [rsp+60h] [rbp-A8h]
  int v56; // [rsp+60h] [rbp-A8h]
  __int64 v57; // [rsp+68h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-98h]
  LONG v59; // [rsp+78h] [rbp-90h]
  LONG v60; // [rsp+7Ch] [rbp-8Ch]
  _QWORD *v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-78h]
  int v64; // [rsp+A0h] [rbp-68h]
  BOOL v65; // [rsp+A4h] [rbp-64h]
  int v66; // [rsp+A8h] [rbp-60h]
  __int128 v67; // [rsp+B0h] [rbp-58h]
  struct _WINDOW_ACTION v68; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 2);
  v61 = v2;
  memset_0(&v68, 0, sizeof(v68));
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v8 = *v2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x59u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v8);
  }
  v10 = *((_DWORD *)this + 94);
  v11 = (const struct tagWND *)*((_QWORD *)this + 2);
  v68.kinds |= 0x400u;
  v63 = 0LL;
  v62 = 0LL;
  v65 = 0;
  v64 = v10;
  if ( IsShellParticipatesInSizing(v11, v4) && (*((_DWORD *)this + 95) & 2) != 0 )
  {
    v13 = ((*((_DWORD *)this + 50) >> 15) & 1) == 0;
    v65 = v13;
    v14 = 8;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v16 = 0;
    }
    if ( v15 || v16 )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70528);
      v18 = "AWSR_CANCELED";
      if ( !v13 )
      {
        v18 = "AWSR_SIZED";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
        5u,
        4u,
        0x5Au,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v18);
    }
    v2 = v61;
  }
  else
  {
    v14 = v62;
  }
  v19 = (struct tagWND *)*((_QWORD *)this + 2);
  v20 = 1;
  v21 = *((_DWORD *)this + 44) == 9;
  placementState = WPS_ARRANGED;
  LODWORD(v62) = v14 | 4;
  if ( v21 )
  {
    v20 = 3;
  }
  v66 = v20;
  if ( SaveSystemOperationData(v19, (const struct AdvancedWindowPos::SystemOperationData *)&v62) )
  {
    v68.kinds |= 0x30u;
    if ( (*((_DWORD *)this + 50) & 0x10000000) == 0 )
    {
      placementState = !*((_DWORD *)this + 62) && (*(_BYTE *)(v2[5] + 30LL) & 1) != 0;
    }
    v68.placementState = placementState;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    v24 = &WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( v23 || v25 )
    {
      WindowActionStateString = GetWindowActionStateString(placementState);
      v29 = W32GetUserSessionState(v28, v27);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v23,
        v25,
        *(void **)(v29 + 70528),
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        WindowActionStateString);
      placementState = v68.placementState;
      v24 = &WPP_RECORDER_INITIALIZED;
    }
    v30 = *((_DWORD *)this + 8);
    v60 = v30;
    v31 = _mm_cvtsi128_si32(*(__m128i *)((char *)this + 24));
    v67 = *(_OWORD *)((char *)this + 24);
    v59 = v31;
    if ( placementState )
    {
      if ( placementState == WPS_MAXIMIZED )
      {
        SetMonitorMovePoint(&v68, *((const struct tagMONITOR **)this + 30));
        placementState = v68.placementState;
        goto LABEL_61;
      }
      if ( placementState != WPS_ARRANGED )
      {
        goto LABEL_61;
      }
    }
    v32 = DWORD1(v67);
    v68.kinds |= 6u;
    v68.size.cx = v30 - v31;
    v68.position.x = v31;
    v33 = HIDWORD(v67);
    v68.position.y = DWORD1(v67);
    v68.size.cy = HIDWORD(v67) - DWORD1(v67);
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v35 = 0;
    }
    if ( v34 || v35 )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      v56 = v33;
      v31 = v59;
      LODWORD(v52) = v59;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 70528),
        5u,
        4u,
        0x5Cu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v52,
        v32,
        v60,
        v56,
        v68.size.cx,
        v68.size.cy);
      placementState = v68.placementState;
    }
    else
    {
      v31 = v59;
    }
LABEL_61:
    if ( placementState )
    {
      v38 = *(RECT *)((char *)this + 152);
      v68.kinds |= 0x40u;
      v68.normalRect = v38;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v39 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v40 = 0;
      }
      if ( v39 || v40 )
      {
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        LODWORD(v58) = v68.normalRect.bottom - v68.normalRect.top;
        LODWORD(v57) = v68.normalRect.right - v68.normalRect.left;
        LODWORD(v55) = v68.normalRect.bottom;
        LODWORD(v54) = v68.normalRect.right;
        LODWORD(v53) = v68.normalRect.top;
        LODWORD(v52) = v68.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 70528),
          5u,
          4u,
          0x5Du,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v52,
          v53,
          v54,
          v55,
          v57,
          v58);
      }
      if ( !KeepCheckpointLeftRightAligned(this) )
      {
        v37 = v61;
        v68.kinds |= 0x100u;
        v45 = MonitorFromRect((__int64)&v68.normalRect, 2u, *(_DWORD *)(v61[5] + 288LL));
        modifiers = v68.modifiers | 0x200;
        v68.modifiers |= 0x200u;
        v68.dpi = *(unsigned __int16 *)(*(_QWORD *)(v45 + 40) + 60LL);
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
          v49 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          LODWORD(v52) = v68.dpi;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            *(void **)(v49 + 70528),
            5u,
            4u,
            0x5Fu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v52);
          modifiers = v68.modifiers;
        }
        v68.modifiers = modifiers | 0x100;
        v68.workArea = *(RECT *)(*(_QWORD *)(v45 + 40) + 44LL);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v50 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( v50 || v5 )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          LODWORD(v58) = v68.workArea.bottom - v68.workArea.top;
          LODWORD(v57) = v68.workArea.right - v68.workArea.left;
          LODWORD(v55) = v68.workArea.bottom;
          LODWORD(v54) = v68.workArea.right;
          LODWORD(v53) = v68.workArea.top;
          LODWORD(v52) = v68.workArea.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v50,
            v5,
            *(void **)(v51 + 70528),
            5u,
            4u,
            0x60u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v52,
            v53,
            v54,
            v55,
            v57,
            v58);
        }
        goto LABEL_64;
      }
      v68.normalRect.right = v60;
      v68.normalRect.left = v31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v43 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = 0;
      }
      if ( v43 || v5 )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v5,
          *(void **)(v44 + 70528),
          5u,
          4u,
          0x5Eu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
    else
    {
      v68.modifiers |= 0x400u;
      v68.pointOnMonitor = *(POINT *)(*(_QWORD *)(*((_QWORD *)this + 27) + 40LL) + 44LL);
    }
    v37 = v61;
LABEL_64:
    xxxSendMessage(v37, 838LL, 0LL, &v68);
  }
}
