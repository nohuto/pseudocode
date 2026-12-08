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
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3)
{
  char v5; // di
  char v6; // r15
  char v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  int right; // ecx
  __int64 v11; // rcx
  WINDOW_PLACEMENT_STATE placementState; // r8d
  WPP_TRACE_CONTROL_BLOCK *v13; // rdx
  char v14; // r15
  char v15; // r14
  const wchar_t *v16; // rbx
  __int64 v17; // rax
  LONG bottom; // eax
  char v19; // r14
  char v20; // bl
  __int64 v21; // rax
  HWND v22; // rax
  char v23; // r14
  char v24; // bl
  __int64 v25; // rax
  LONG *v26; // rcx
  LONG v27; // ecx
  LONG top; // edx
  LONG v29; // eax
  LONG v30; // eax
  char v31; // r15
  char v32; // r14
  __int64 v33; // rax
  char v34; // r14
  char v35; // bl
  __int64 v36; // rax
  LONG v37; // eax
  RECT v38; // xmm0
  char v39; // r15
  char v40; // r14
  __int64 v41; // rax
  const struct tagMONITOR *v42; // rax
  RECT *p_normalRect; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // [rsp+40h] [rbp-79h]
  struct _WINDOW_ACTION v49; // [rsp+70h] [rbp-49h] BYREF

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
    v8 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x36u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v8);
  }
  memset_0(&v49.modifiers, 0, 0x5CuLL);
  right = a2->right;
  v49.kinds = WAK_PLACEMENT_STATE;
  placementState = (unsigned int)MaxStateFromAwpState(right);
  v49.placementState = placementState;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v11 = WPP_GLOBAL_Control->Flags[0], (v11 & 8) == 0)
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    if ( placementState == WPS_MAXIMIZED )
    {
      v16 = L"WPS_MAXIMIZED";
    }
    else
    {
      v16 = L"WPS_MINIMIZED";
      if ( placementState != WPS_MINIMIZED )
      {
        v16 = L"WPS_NORMAL";
      }
    }
    v17 = W32GetUserSessionState(v11, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v17 + 70528),
      5u,
      4u,
      0x37u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      (const char *)v16);
    placementState = v49.placementState;
  }
  bottom = a2->bottom;
  if ( (bottom & 1) != 0 )
  {
    if ( (bottom & 2) == 0 )
    {
      v22 = *(HWND *)&a2->left;
      v49.kinds |= 8u;
      v49.insertAfter = v22;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v23 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v24 = 0;
      }
      if ( v23 || v24 )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 70528),
          5u,
          4u,
          0x39u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v49.insertAfter);
        goto LABEL_47;
      }
    }
  }
  else
  {
    v49.kinds |= 0x10u;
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
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        5u,
        4u,
        0x38u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
LABEL_47:
      placementState = v49.placementState;
    }
  }
  if ( placementState )
  {
    v37 = a2->bottom;
    if ( (v37 & 8) != 0 )
    {
      v38 = a2[1];
      v49.kinds |= 0x40u;
      v49.normalRect = v38;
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
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        LODWORD(v48) = v49.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 70528),
          5u,
          4u,
          0x3Cu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v48,
          v49.normalRect.top,
          v49.normalRect.right,
          v49.normalRect.bottom,
          v49.normalRect.right - v49.normalRect.left,
          v49.normalRect.bottom - v49.normalRect.top);
      }
    }
    else if ( (v37 & 4) != 0 )
    {
      v42 = (const struct tagMONITOR *)MonitorFromRect((__int64)&a2[1], 2u, 0x12u);
      SetMonitorMovePoint(&v49, v42);
    }
  }
  else if ( !IsRectEmptyInl(a2 + 1) )
  {
    v27 = *v26;
    top = a2[1].top;
    v29 = a2[1].right;
    v49.kinds |= 6u;
    v49.size.cx = v29 - v27;
    v30 = a2[1].bottom - top;
    v49.position.x = v27;
    v49.size.cy = v30;
    v49.position.y = top;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v32 = 0;
    }
    if ( v31 || v32 )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v48) = v49.position.x;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 70528),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v48,
        v49.position.y,
        v49.size.cx + v49.position.x,
        v49.size.cy + v49.position.y,
        v49.size.cx,
        v49.size.cy);
    }
    if ( (a2->bottom & 0x100) == 0 )
    {
      v49.modifiers |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v34 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v35 = 0;
      }
      if ( v34 || v35 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 70528),
          5u,
          4u,
          0x3Bu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
  }
  if ( (v49.kinds & 2) != 0 )
  {
    p_normalRect = (RECT *)&a2[1];
  }
  else
  {
    if ( (v49.kinds & 0x40) == 0 )
    {
      goto LABEL_99;
    }
    p_normalRect = &v49.normalRect;
  }
  v44 = MonitorFromRect((__int64)p_normalRect, 0, 0x12u);
  if ( v44 )
  {
    v49.modifiers |= 0x200u;
    v49.dpi = *(unsigned __int16 *)(*(_QWORD *)(v44 + 40) + 60LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v46 || v5 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v45);
      LODWORD(v48) = v49.dpi;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v46,
        v5,
        *(void **)(v47 + 70528),
        5u,
        4u,
        0x3Du,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v48);
    }
  }
LABEL_99:
  if ( (a2->bottom & 0x10) != 0 )
  {
    if ( !SaveShellRequestedOperationData(this, (__int128 *)&a2[1].left, a2->right, a2[2].left) )
    {
      return;
    }
    v49.kinds |= 0x400u;
  }
  xxxSendMessage(this, 838LL, 0LL, &v49);
}
