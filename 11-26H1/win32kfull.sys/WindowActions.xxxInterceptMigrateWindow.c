/*
 * XREFs of ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TestFeature
 *     _GetProp
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSendMessage
 */

char __fastcall WindowActions::xxxInterceptMigrateWindow(
        struct tagWND *a1,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        CMonitorTopology *a5,
        char a6,
        int *a7)
{
  struct tagRECT *v7; // rsi
  char v10; // r15
  char v11; // r14
  char v12; // di
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  char valid; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 Prop; // rax
  __int64 v23; // rbx
  struct tagRECT v24; // xmm0
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  const struct CMonitorTopology::MonitorData *v28; // r13
  unsigned int *v29; // rax
  char v30; // di
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  WPP_TRACE_CONTROL_BLOCK *v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  struct tagRECT v40; // xmm6
  int v41; // edi
  unsigned __int16 v42; // bx
  __int64 *v43; // rax
  const struct tagMONITOR *v44; // rbx
  RECT v45; // xmm0
  int WindowState; // eax
  enum _WINDOW_PLACEMENT_STATE v47; // eax
  WPP_TRACE_CONTROL_BLOCK *top; // rdx
  char v49; // si
  char v50; // di
  const char *WindowActionStateString; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  char v57; // al
  char v58; // r13
  LONG v59; // r14d
  LONG bottom; // edi
  LONG v61; // esi
  LONG v62; // ebx
  __int64 v63; // rax
  const char *v64; // r10
  LONG left; // ecx
  LONG right; // eax
  LONG v67; // eax
  const struct CMonitorTopology::MonitorData *v68; // rax
  __int64 v69; // rcx
  char v70; // di
  char v71; // bl
  __int64 v72; // rax
  char v73; // di
  __int64 v74; // rax
  unsigned __int16 v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  __int64 v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h]
  char v83; // [rsp+80h] [rbp-80h]
  char v84; // [rsp+81h] [rbp-7Fh]
  struct tagRECT v87; // [rsp+A0h] [rbp-60h] BYREF
  int *v88; // [rsp+B0h] [rbp-50h]
  CMonitorTopology *v89; // [rsp+B8h] [rbp-48h]
  _WINDOW_ACTION v90; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v91; // [rsp+120h] [rbp+20h] BYREF

  v7 = a4;
  v89 = a5;
  v88 = a7;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x44u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v13);
  }
  valid = HasValidCheckpointPosition(a1);
  v83 = valid;
  v20 = W32GetUserSessionState(v17, v16, v18, v19);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v20 + 42518), 1LL, v21);
  v23 = Prop;
  if ( Prop && valid )
  {
    v24 = *(struct tagRECT *)(Prop + 20);
  }
  else
  {
    v24 = *(struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  v87 = v24;
  v28 = CMonitorTopology::MonitorDataFromRect(a3, a1, &v87);
  if ( v28 )
  {
    memset_0(&v90, 0, sizeof(v90));
    if ( anonymous_namespace_::TestFeature(1LL, v33, v34, v35)
      && (IsArranged(a1) || v23 && (*(_DWORD *)(v23 + 16) & 8) != 0) )
    {
      v39 = *((_QWORD *)a1 + 5);
      v40 = *(struct tagRECT *)(v39 + 88);
      if ( (*(_BYTE *)(v39 + 31) & 0x20) != 0 )
      {
        v40 = *(struct tagRECT *)(v23 + 36);
        v41 = 2;
      }
      else
      {
        v41 = ((unsigned __int8)~a6 >> 1) & 1;
      }
      v42 = *((_WORD *)v28 + 20);
      v43 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v28, &v91, a1);
      v87 = v40;
      v76 = v42;
      v44 = (const struct tagMONITOR *)a2;
      LOBYTE(v29) = xxxUpdateActionForArrangeMigrate(
                      (struct tagRECT *)a1,
                      a2,
                      v43,
                      (__int64 *)v28 + 3,
                      v76,
                      v41,
                      &v87,
                      v88,
                      (int *)&v90);
      if ( !(_BYTE)v29 )
      {
        return (char)v29;
      }
      valid = v83;
    }
    else
    {
      v44 = (const struct tagMONITOR *)a2;
    }
    if ( (a6 & 2) != 0 )
    {
      SetDisplayChange(&v90, (__int64)v36, v37, v38);
      if ( (a6 & 8) != 0 )
      {
        CInterceptWindowProp::SetPendingWorkAreaMove(a1, (__int64)v36, v37, v38);
      }
    }
    if ( SLOBYTE(v90.modifiers) >= 0 && v90.placementState != WPS_ARRANGED )
    {
      SetMonitorMovePoint(&v90, v44, v37, v38);
    }
    if ( v7 )
    {
      if ( valid )
      {
        v45 = *v7;
        v90.kinds |= 0x60u;
        v90.normalRect = v45;
        WindowState = AdvancedWindowPos::GetWindowState(a1);
        v47 = (unsigned int)MaxStateFromAwpState(WindowState);
        v90.placementState = v47;
        top = WPP_GLOBAL_Control;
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
          WindowActionStateString = GetWindowActionStateString(v47);
          v56 = W32GetUserSessionState(v53, v52, v54, v55);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v49,
            v50,
            *(void **)(v56 + 70528),
            5u,
            4u,
            0x46u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            WindowActionStateString);
        }
        v7 = a4;
      }
      else
      {
        left = v7->left;
        top = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v7->top;
        right = v7->right;
        v90.kinds |= 6u;
        v90.size.cx = right - left;
        v67 = v7->bottom - (_DWORD)top;
        v90.position.x = left;
        v90.size.cy = v67;
        v90.position.y = (int)top;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v57 = 0;
      }
      v84 = v57;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v58 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v58 = 0;
      }
      if ( v57 || v58 )
      {
        v59 = v7->top;
        bottom = v7->bottom;
        v61 = v7->left;
        v62 = a4->right;
        v63 = W32GetUserSessionState(WPP_GLOBAL_Control, top, v37, v38);
        v64 = "WAK_NORMAL_RECT";
        if ( !v83 )
        {
          v64 = "WAK_SIZE | WAK_POSITION";
        }
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v84,
          v58,
          *(void **)(v63 + 70528),
          5u,
          4u,
          0x47u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v64,
          v61,
          v59,
          v62,
          bottom,
          v62 - v61,
          bottom - v59);
      }
      v87 = *a4;
      v68 = CMonitorTopology::MonitorDataFromRect(v89, a1, &v87);
      v90.modifiers |= 0x200u;
      v28 = v68;
      v69 = *((unsigned __int16 *)v68 + 20);
      v90.dpi = *((unsigned __int16 *)v68 + 20);
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v69 = WPP_GLOBAL_Control->Flags[0], (v69 & 8) == 0)
        || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v70 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v71 = 0;
      }
      if ( v70 || v71 )
      {
        v72 = W32GetUserSessionState(v69, WPP_GLOBAL_Control, v37, v38);
        LODWORD(v77) = v90.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v70,
          v71,
          *(void **)(v72 + 70528),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v77);
      }
    }
    v90.modifiers |= 0x100u;
    v90.workArea = *(RECT *)((char *)v28 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v73 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v73 || v10 )
    {
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v37, v38);
      LODWORD(v82) = v90.workArea.bottom - v90.workArea.top;
      LODWORD(v81) = v90.workArea.right - v90.workArea.left;
      LODWORD(v80) = v90.workArea.bottom;
      LODWORD(v79) = v90.workArea.right;
      LODWORD(v78) = v90.workArea.top;
      LODWORD(v77) = v90.workArea.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v73,
        v10,
        *(void **)(v74 + 70528),
        5u,
        4u,
        0x49u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v77,
        v78,
        v79,
        v80,
        v81,
        v82);
    }
    v90.kinds |= 0x100u;
    LOBYTE(v29) = xxxSendMessage(a1, 838LL, 0LL, &v90);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v29 = &WPP_RECORDER_INITIALIZED;
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = *(_QWORD *)a1;
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26, v27);
      LOBYTE(v29) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v10,
                      v30,
                      *(void **)(v32 + 70528),
                      3u,
                      4u,
                      0x45u,
                      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
                      v31);
    }
  }
  return (char)v29;
}
