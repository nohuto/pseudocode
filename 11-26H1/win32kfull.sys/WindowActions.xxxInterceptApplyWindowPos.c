/*
 * XREFs of ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptApplyWindowPos(
        WindowActions *this,
        const struct tagRECT *a2,
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3,
        __int64 a4)
{
  char v6; // di
  char v7; // r15
  char v8; // r14
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  int right; // ecx
  WINDOW_PLACEMENT_STATE v12; // eax
  __int64 v13; // rcx
  __int64 placementState; // r8
  WPP_TRACE_CONTROL_BLOCK *v15; // rdx
  WPP_TRACE_CONTROL_BLOCK **v16; // r9
  char v17; // r15
  char v18; // r14
  const wchar_t *v19; // rbx
  __int64 v20; // rax
  LONG bottom; // eax
  char v22; // r14
  char v23; // bl
  __int64 v24; // rax
  HWND v25; // rax
  char v26; // r14
  char v27; // bl
  __int64 v28; // rax
  LONG *v29; // rcx
  __int64 v30; // r9
  LONG v31; // ecx
  LONG top; // edx
  LONG v33; // eax
  LONG v34; // eax
  char v35; // r15
  char v36; // r14
  __int64 v37; // rax
  char v38; // r14
  char v39; // bl
  __int64 v40; // rax
  LONG v41; // eax
  RECT v42; // xmm0
  char v43; // r15
  char v44; // r14
  __int64 v45; // rax
  const struct tagMONITOR *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  RECT *p_normalRect; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  char v54; // bl
  __int64 v55; // rax
  __int64 v56; // [rsp+40h] [rbp-79h]
  struct _WINDOW_ACTION v57; // [rsp+70h] [rbp-49h] BYREF

  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v9 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x36u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v9);
  }
  memset_0(&v57.modifiers, 0, 0x5CuLL);
  right = a2->right;
  v57.kinds = WAK_PLACEMENT_STATE;
  v12 = (unsigned int)MaxStateFromAwpState(right);
  placementState = (unsigned int)v12;
  v57.placementState = v12;
  v15 = WPP_GLOBAL_Control;
  v16 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v13 = WPP_GLOBAL_Control->Flags[0], (v13 & 8) == 0)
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
    if ( v12 == WPS_MAXIMIZED )
    {
      v19 = L"WPS_MAXIMIZED";
    }
    else
    {
      v19 = L"WPS_MINIMIZED";
      if ( v12 != WPS_MINIMIZED )
      {
        v19 = L"WPS_NORMAL";
      }
    }
    v20 = W32GetUserSessionState(v13, WPP_GLOBAL_Control, (unsigned int)v12, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v20 + 70528),
      5u,
      4u,
      0x37u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      (const char *)v19);
    placementState = (unsigned int)v57.placementState;
    v16 = &WPP_GLOBAL_Control;
  }
  bottom = a2->bottom;
  if ( (bottom & 1) != 0 )
  {
    if ( (bottom & 2) == 0 )
    {
      v25 = *(HWND *)&a2->left;
      v57.kinds |= 8u;
      v57.insertAfter = v25;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v26 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v27 = 0;
      }
      if ( v26 || v27 )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, placementState, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70528),
          5u,
          4u,
          0x39u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v57.insertAfter);
        goto LABEL_47;
      }
    }
  }
  else
  {
    v57.kinds |= 0x10u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, placementState, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        5u,
        4u,
        0x38u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
LABEL_47:
      placementState = (unsigned int)v57.placementState;
    }
  }
  if ( (_DWORD)placementState )
  {
    v41 = a2->bottom;
    if ( (v41 & 8) != 0 )
    {
      v42 = a2[1];
      v57.kinds |= 0x40u;
      v57.normalRect = v42;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v43 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v44 = 0;
      }
      if ( v43 || v44 )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, placementState, v16);
        LODWORD(v56) = v57.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v45 + 70528),
          5u,
          4u,
          0x3Cu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v56,
          v57.normalRect.top,
          v57.normalRect.right,
          v57.normalRect.bottom,
          v57.normalRect.right - v57.normalRect.left,
          v57.normalRect.bottom - v57.normalRect.top);
      }
    }
    else if ( (v41 & 4) != 0 )
    {
      v46 = (const struct tagMONITOR *)MonitorFromRect((__int64)&a2[1], 2u, 0x12u);
      SetMonitorMovePoint(&v57, v46, v47, v48);
    }
  }
  else if ( !IsRectEmptyInl(a2 + 1) )
  {
    v31 = *v29;
    top = a2[1].top;
    v33 = a2[1].right;
    v57.kinds |= 6u;
    v57.size.cx = v33 - v31;
    v34 = a2[1].bottom - top;
    v57.position.x = v31;
    v57.size.cy = v34;
    v57.position.y = top;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v35 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v36 = 0;
    }
    if ( v35 || v36 )
    {
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v30);
      LODWORD(v56) = v57.position.x;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 70528),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v56,
        v57.position.y,
        v57.size.cx + v57.position.x,
        v57.size.cy + v57.position.y,
        v57.size.cx,
        v57.size.cy);
    }
    if ( (a2->bottom & 0x100) == 0 )
    {
      v57.modifiers |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v38 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v39 = 0;
      }
      if ( v38 || v39 )
      {
        v40 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v30);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v40 + 70528),
          5u,
          4u,
          0x3Bu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
  }
  if ( (v57.kinds & 2) != 0 )
  {
    p_normalRect = (RECT *)&a2[1];
  }
  else
  {
    if ( (v57.kinds & 0x40) == 0 )
    {
      goto LABEL_99;
    }
    p_normalRect = &v57.normalRect;
  }
  v50 = MonitorFromRect((__int64)p_normalRect, 0, 0x12u);
  if ( v50 )
  {
    v57.modifiers |= 0x200u;
    v57.dpi = *(unsigned __int16 *)(*(_QWORD *)(v50 + 40) + 60LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v54 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v54 || v6 )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52, v53);
      LODWORD(v56) = v57.dpi;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v54,
        v6,
        *(void **)(v55 + 70528),
        5u,
        4u,
        0x3Du,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v56);
    }
  }
LABEL_99:
  if ( (a2->bottom & 0x10) != 0 )
  {
    if ( !SaveShellRequestedOperationData(
            this,
            (__int128 *)&a2[1].left,
            (unsigned int)a2->right,
            (unsigned int)a2[2].left) )
    {
      return;
    }
    v57.kinds |= 0x400u;
  }
  xxxSendMessage(this, 838LL, 0LL, &v57);
}
