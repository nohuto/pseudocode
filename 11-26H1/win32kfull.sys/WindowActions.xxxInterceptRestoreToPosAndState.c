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
        int a4,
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
  char v18; // r14
  char v19; // di
  const char *WindowActionStateString; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  RECT v24; // xmm0
  char v25; // r15
  char v26; // r14
  __int64 v27; // rax
  const struct tagMONITOR *v28; // rax
  CMonitorTopology::MonitorData *v29; // r13
  __int64 modifiers; // rcx
  WPP_TRACE_CONTROL_BLOCK *v31; // rdx
  char v32; // r15
  char v33; // r14
  __int64 v34; // rax
  UINT v35; // eax
  char v36; // bl
  __int64 v37; // rax
  char v38; // di
  char v39; // bl
  __int64 v40; // rax
  RECT v41; // xmm0
  char v42; // r15
  char v43; // r14
  __int64 v44; // rax
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+78h] [rbp-88h] BYREF
  CMonitorTopology::MonitorData *v53; // [rsp+80h] [rbp-80h]
  struct tagWND *v54; // [rsp+88h] [rbp-78h]
  int *v55; // [rsp+90h] [rbp-70h]
  struct tagRECT v56; // [rsp+A0h] [rbp-60h] BYREF
  struct _WINDOW_ACTION v57; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v58; // [rsp+110h] [rbp+10h] BYREF

  v8 = a3;
  v9 = a4;
  v53 = a3;
  v55 = a8;
  v54 = a1;
  v52 = a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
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
    v8 = v53;
  }
  memset_0(&v57, 0, sizeof(v57));
  if ( v9 == 3 )
  {
    v15 = *((_WORD *)v8 + 20);
    v16 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v53, &v58, v54);
    v56 = *a5;
    result = xxxMigrateArrangedRect(
               (struct tagRECT *)v54,
               a2,
               v16,
               (__int64 *)v53 + 3,
               v15,
               0,
               &v56,
               &v52,
               v55,
               (int *)&v57);
    if ( !result )
    {
      return result;
    }
    v9 = v52;
    if ( !v52 )
    {
      *a5 = *a6;
    }
  }
  v57.kinds |= 0x20u;
  v57.placementState = MaxStateFromAwpState(v9);
  SetDisplayChange(&v57);
  if ( v57.placementState == WPS_NORMAL )
  {
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v39 = 0;
    }
    if ( v38 || v39 )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        *(void **)(v40 + 70528),
        5u,
        4u,
        0x4Bu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    v41 = *a5;
    v57.kinds |= 0x40u;
    v57.normalRect = v41;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v42 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v43 = 0;
    }
    if ( v42 || v43 )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v46) = v57.normalRect.top;
      LODWORD(v45) = v57.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v45,
        v46,
        v57.normalRect.right,
        v57.normalRect.bottom,
        v57.normalRect.right - v57.normalRect.left,
        v57.normalRect.bottom - v57.normalRect.top);
    }
    goto LABEL_42;
  }
  if ( v57.placementState != WPS_MAXIMIZED && v57.placementState != WPS_ARRANGED )
  {
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  if ( v18 || v19 )
  {
    WindowActionStateString = GetWindowActionStateString(v57.placementState);
    v23 = W32GetUserSessionState(v22, v21);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v23 + 70528),
      5u,
      4u,
      0x4Du,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      WindowActionStateString);
  }
  if ( (a7 & 8) != 0 )
  {
    v24 = *a6;
    v57.kinds |= 0x40u;
    v57.normalRect = v24;
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( v25 || v26 )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v46) = v57.normalRect.top;
      LODWORD(v45) = v57.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70528),
        5u,
        4u,
        0x4Eu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v45,
        v46,
        v57.normalRect.right,
        v57.normalRect.bottom,
        v57.normalRect.right - v57.normalRect.left,
        v57.normalRect.bottom - v57.normalRect.top);
    }
    goto LABEL_42;
  }
  if ( (a7 & 4) == 0 )
  {
LABEL_42:
    v28 = (const struct tagMONITOR *)a2;
    goto LABEL_43;
  }
  v28 = (const struct tagMONITOR *)MonitorFromRect((__int64)a6, 2u, 0x12u);
LABEL_43:
  if ( v57.placementState <= (unsigned int)WPS_MAXIMIZED )
  {
    SetMonitorMovePoint(&v57, v28);
  }
  modifiers = (unsigned int)v57.modifiers;
  v29 = v53;
  LODWORD(modifiers) = v57.modifiers | 0x100;
  v57.modifiers |= 0x100u;
  v57.workArea = *(RECT *)((char *)v53 + 24);
  v31 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v33 = 0;
  }
  if ( v32 || v33 )
  {
    v34 = W32GetUserSessionState(modifiers, WPP_GLOBAL_Control);
    LODWORD(v50) = v57.workArea.bottom - v57.workArea.top;
    LODWORD(v49) = v57.workArea.right - v57.workArea.left;
    LODWORD(v48) = v57.workArea.bottom;
    LODWORD(v47) = v57.workArea.right;
    LODWORD(v46) = v57.workArea.top;
    LODWORD(v45) = v57.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v34 + 70528),
      5u,
      4u,
      0x4Fu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50);
    LODWORD(modifiers) = v57.modifiers;
  }
  v35 = *((unsigned __int16 *)v29 + 20);
  v57.modifiers = modifiers | 0x200;
  v57.dpi = v35;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v36 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v36 || v10 )
  {
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
    LODWORD(v45) = v57.dpi;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v36,
      v10,
      *(void **)(v37 + 70528),
      5u,
      4u,
      0x50u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v45);
  }
  v57.kinds |= 0x100u;
  return xxxSendMessage(v54, 838LL, 0LL, &v57);
}
