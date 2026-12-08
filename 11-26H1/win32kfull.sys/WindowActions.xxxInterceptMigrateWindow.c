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
  __int64 v18; // rax
  __int64 Prop; // rax
  __int64 v20; // rbx
  struct tagRECT v21; // xmm0
  __int64 v22; // rdx
  const struct CMonitorTopology::MonitorData *v23; // r13
  unsigned int *v24; // rax
  char v25; // di
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  WPP_TRACE_CONTROL_BLOCK *v29; // rdx
  __int64 v30; // rax
  struct tagRECT v31; // xmm6
  int v32; // edi
  unsigned __int16 v33; // bx
  __int64 *v34; // rax
  const struct tagMONITOR *v35; // rbx
  RECT v36; // xmm0
  int WindowState; // eax
  enum _WINDOW_PLACEMENT_STATE v38; // eax
  WPP_TRACE_CONTROL_BLOCK *top; // rdx
  char v40; // si
  char v41; // di
  const char *WindowActionStateString; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  char v46; // al
  char v47; // r13
  LONG v48; // r14d
  LONG bottom; // edi
  LONG v50; // esi
  LONG v51; // ebx
  __int64 v52; // rax
  const char *v53; // r10
  LONG left; // ecx
  LONG right; // eax
  LONG v56; // eax
  const struct CMonitorTopology::MonitorData *v57; // rax
  __int64 v58; // rcx
  char v59; // di
  char v60; // bl
  __int64 v61; // rax
  char v62; // di
  __int64 v63; // rax
  unsigned __int16 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  __int64 v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h]
  __int64 v71; // [rsp+68h] [rbp-98h]
  char v72; // [rsp+80h] [rbp-80h]
  char v73; // [rsp+81h] [rbp-7Fh]
  struct tagRECT v76; // [rsp+A0h] [rbp-60h] BYREF
  int *v77; // [rsp+B0h] [rbp-50h]
  CMonitorTopology *v78; // [rsp+B8h] [rbp-48h]
  _WINDOW_ACTION v79; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v80; // [rsp+120h] [rbp+20h] BYREF

  v7 = a4;
  v78 = a5;
  v77 = a7;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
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
  v72 = valid;
  v18 = W32GetUserSessionState(v17, v16);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v18 + 42518), 1u);
  v20 = Prop;
  if ( Prop && valid )
  {
    v21 = *(struct tagRECT *)(Prop + 20);
  }
  else
  {
    v21 = *(struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  v76 = v21;
  v23 = CMonitorTopology::MonitorDataFromRect(a3, a1, &v76);
  if ( v23 )
  {
    memset_0(&v79, 0, sizeof(v79));
    if ( anonymous_namespace_::TestFeature(1LL, v28) && (IsArranged(a1) || v20 && (*(_DWORD *)(v20 + 16) & 8) != 0) )
    {
      v30 = *((_QWORD *)a1 + 5);
      v31 = *(struct tagRECT *)(v30 + 88);
      if ( (*(_BYTE *)(v30 + 31) & 0x20) != 0 )
      {
        v31 = *(struct tagRECT *)(v20 + 36);
        v32 = 2;
      }
      else
      {
        v32 = ((unsigned __int8)~a6 >> 1) & 1;
      }
      v33 = *((_WORD *)v23 + 20);
      v34 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v23, &v80, a1);
      v76 = v31;
      v65 = v33;
      v35 = (const struct tagMONITOR *)a2;
      LOBYTE(v24) = xxxUpdateActionForArrangeMigrate(
                      (struct tagRECT *)a1,
                      a2,
                      v34,
                      (__int64 *)v23 + 3,
                      v65,
                      v32,
                      &v76,
                      v77,
                      &v79);
      if ( !(_BYTE)v24 )
      {
        return (char)v24;
      }
      valid = v72;
    }
    else
    {
      v35 = (const struct tagMONITOR *)a2;
    }
    if ( (a6 & 2) != 0 )
    {
      SetDisplayChange(&v79);
      if ( (a6 & 8) != 0 )
      {
        CInterceptWindowProp::SetPendingWorkAreaMove(a1);
      }
    }
    if ( SLOBYTE(v79.modifiers) >= 0 && v79.placementState != WPS_ARRANGED )
    {
      SetMonitorMovePoint(&v79, v35);
    }
    if ( v7 )
    {
      if ( valid )
      {
        v36 = *v7;
        v79.kinds |= 0x60u;
        v79.normalRect = v36;
        WindowState = AdvancedWindowPos::GetWindowState(a1);
        v38 = (unsigned int)MaxStateFromAwpState(WindowState);
        v79.placementState = v38;
        top = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v40 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v41 = 0;
        }
        if ( v40 || v41 )
        {
          WindowActionStateString = GetWindowActionStateString(v38);
          v45 = W32GetUserSessionState(v44, v43);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(v45 + 70528),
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
        v79.kinds |= 6u;
        v79.size.cx = right - left;
        v56 = v7->bottom - (_DWORD)top;
        v79.position.x = left;
        v79.size.cy = v56;
        v79.position.y = (int)top;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v46 = 0;
      }
      v73 = v46;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v47 = 0;
      }
      if ( v46 || v47 )
      {
        v48 = v7->top;
        bottom = v7->bottom;
        v50 = v7->left;
        v51 = a4->right;
        v52 = W32GetUserSessionState(WPP_GLOBAL_Control, top);
        v53 = "WAK_NORMAL_RECT";
        if ( !v72 )
        {
          v53 = "WAK_SIZE | WAK_POSITION";
        }
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v73,
          v47,
          *(void **)(v52 + 70528),
          5u,
          4u,
          0x47u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v53,
          v50,
          v48,
          v51,
          bottom,
          v51 - v50,
          bottom - v48);
      }
      v76 = *a4;
      v57 = CMonitorTopology::MonitorDataFromRect(v78, a1, &v76);
      v79.modifiers |= 0x200u;
      v23 = v57;
      v58 = *((unsigned __int16 *)v57 + 20);
      v79.dpi = *((unsigned __int16 *)v57 + 20);
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v58 = WPP_GLOBAL_Control->Flags[0], (v58 & 8) == 0)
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
        v61 = W32GetUserSessionState(v58, WPP_GLOBAL_Control);
        LODWORD(v66) = v79.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 70528),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v66);
      }
    }
    v79.modifiers |= 0x100u;
    v79.workArea = *(RECT *)((char *)v23 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v62 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v62 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v62 || v10 )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      LODWORD(v71) = v79.workArea.bottom - v79.workArea.top;
      LODWORD(v70) = v79.workArea.right - v79.workArea.left;
      LODWORD(v69) = v79.workArea.bottom;
      LODWORD(v68) = v79.workArea.right;
      LODWORD(v67) = v79.workArea.top;
      LODWORD(v66) = v79.workArea.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v62,
        v10,
        *(void **)(v63 + 70528),
        5u,
        4u,
        0x49u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v66,
        v67,
        v68,
        v69,
        v70,
        v71);
    }
    v79.kinds |= 0x100u;
    LOBYTE(v24) = xxxSendMessage((_SLIST_HEADER **)a1, 838LL, 0LL, (void **)&v79);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v24 = &WPP_RECORDER_INITIALIZED;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)a1;
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      LOBYTE(v24) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v10,
                      v25,
                      *(void **)(v27 + 70528),
                      3u,
                      4u,
                      0x45u,
                      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
                      v26);
    }
  }
  return (char)v24;
}
