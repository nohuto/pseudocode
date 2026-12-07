/*
 * XREFs of ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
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

char __fastcall WindowActions::xxxInterceptRestoreToPosAndState(
        struct tagWND *a1,
        __int64 a2,
        CMonitorTopology::MonitorData *a3,
        __int64 a4,
        struct tagRECT *a5,
        RECT *a6,
        char a7,
        int *a8)
{
  CMonitorTopology::MonitorData *v8; // rbx
  int v9; // edi
  char v10; // si
  char v11; // r15
  char v12; // r14
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  unsigned __int16 v15; // bx
  __int64 *v16; // rax
  char result; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  WPP_TRACE_CONTROL_BLOCK **v21; // r8
  __int64 v22; // r9
  char v23; // r14
  char v24; // di
  const char *WindowActionStateString; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  RECT v31; // xmm0
  char v32; // r15
  char v33; // r14
  __int64 v34; // rax
  const struct tagMONITOR *v35; // rax
  CMonitorTopology::MonitorData *v36; // r13
  __int64 modifiers; // rcx
  WPP_TRACE_CONTROL_BLOCK *v38; // rdx
  char v39; // r15
  char v40; // r14
  __int64 v41; // rax
  UINT v42; // eax
  char v43; // bl
  __int64 v44; // rax
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  RECT v48; // xmm0
  char v49; // r15
  char v50; // r14
  __int64 v51; // rax
  __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+78h] [rbp-88h] BYREF
  CMonitorTopology::MonitorData *v60; // [rsp+80h] [rbp-80h]
  struct tagWND *v61; // [rsp+88h] [rbp-78h]
  int *v62; // [rsp+90h] [rbp-70h]
  struct tagRECT v63; // [rsp+A0h] [rbp-60h] BYREF
  struct _WINDOW_ACTION v64; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v65; // [rsp+110h] [rbp+10h] BYREF

  v8 = a3;
  v9 = a4;
  v60 = a3;
  v62 = a8;
  v61 = a1;
  v59 = a4;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    v13 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a1, 0LL, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x4Au,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v13);
    v8 = v60;
  }
  memset_0(&v64, 0, sizeof(v64));
  if ( v9 == 3 )
  {
    v15 = *((_WORD *)v8 + 20);
    v16 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v60, &v65, v61);
    v63 = *a5;
    result = xxxMigrateArrangedRect(
               (struct tagRECT *)v61,
               a2,
               v16,
               (__int64 *)v60 + 3,
               v15,
               0,
               &v63,
               &v59,
               v62,
               (int *)&v64);
    if ( !result )
    {
      return result;
    }
    v9 = v59;
    if ( !v59 )
    {
      *a5 = *a6;
    }
  }
  v64.kinds |= 0x20u;
  v64.placementState = MaxStateFromAwpState(v9);
  SetDisplayChange(&v64, v18, v19, v20);
  if ( v64.placementState == WPS_NORMAL )
  {
    v21 = &WPP_GLOBAL_Control;
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70528),
        5u,
        4u,
        0x4Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      v21 = &WPP_GLOBAL_Control;
    }
    v48 = *a5;
    v64.kinds |= 0x40u;
    v64.normalRect = v48;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v22);
      LODWORD(v53) = v64.normalRect.top;
      LODWORD(v52) = v64.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 70528),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v52,
        v53,
        v64.normalRect.right,
        v64.normalRect.bottom,
        v64.normalRect.right - v64.normalRect.left,
        v64.normalRect.bottom - v64.normalRect.top);
    }
    goto LABEL_42;
  }
  if ( v64.placementState != WPS_MAXIMIZED && v64.placementState != WPS_ARRANGED )
  {
    goto LABEL_42;
  }
  v21 = &WPP_GLOBAL_Control;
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
    WindowActionStateString = GetWindowActionStateString(v64.placementState);
    v30 = W32GetUserSessionState(v27, v26, v28, v29);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v30 + 70528),
      5u,
      4u,
      0x4Du,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      WindowActionStateString);
    v21 = &WPP_GLOBAL_Control;
  }
  if ( (a7 & 8) != 0 )
  {
    v31 = *a6;
    v64.kinds |= 0x40u;
    v64.normalRect = v31;
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( v32 || v33 )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v22);
      LODWORD(v53) = v64.normalRect.top;
      LODWORD(v52) = v64.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70528),
        5u,
        4u,
        0x4Eu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v52,
        v53,
        v64.normalRect.right,
        v64.normalRect.bottom,
        v64.normalRect.right - v64.normalRect.left,
        v64.normalRect.bottom - v64.normalRect.top);
    }
    goto LABEL_42;
  }
  if ( (a7 & 4) == 0 )
  {
LABEL_42:
    v35 = (const struct tagMONITOR *)a2;
    goto LABEL_43;
  }
  v35 = (const struct tagMONITOR *)MonitorFromRect((__int64)a6, 2u, 0x12u);
LABEL_43:
  if ( v64.placementState <= (unsigned int)WPS_MAXIMIZED )
  {
    SetMonitorMovePoint(&v64, v35, (__int64)v21, v22);
  }
  modifiers = (unsigned int)v64.modifiers;
  v36 = v60;
  LODWORD(modifiers) = v64.modifiers | 0x100;
  v64.modifiers |= 0x100u;
  v64.workArea = *(RECT *)((char *)v60 + 24);
  v38 = WPP_GLOBAL_Control;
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
    v41 = W32GetUserSessionState(modifiers, WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v22);
    LODWORD(v57) = v64.workArea.bottom - v64.workArea.top;
    LODWORD(v56) = v64.workArea.right - v64.workArea.left;
    LODWORD(v55) = v64.workArea.bottom;
    LODWORD(v54) = v64.workArea.right;
    LODWORD(v53) = v64.workArea.top;
    LODWORD(v52) = v64.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v41 + 70528),
      5u,
      4u,
      0x4Fu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57);
    LODWORD(modifiers) = v64.modifiers;
  }
  v42 = *((unsigned __int16 *)v36 + 20);
  v64.modifiers = modifiers | 0x200;
  v64.dpi = v42;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v43 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v43 || v10 )
  {
    v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, &WPP_RECORDER_INITIALIZED, v22);
    LODWORD(v52) = v64.dpi;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v43,
      v10,
      *(void **)(v44 + 70528),
      5u,
      4u,
      0x50u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v52);
  }
  v64.kinds |= 0x100u;
  return xxxSendMessage(v61, 838LL, 0LL, &v64);
}
