/*
 * XREFs of ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callers:
 *     ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?ShellMigrateWindowAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@K@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMoveSizeSetWindowPos@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?BeginApplyWindowAction@DesktopRecalc@@YA_NPEAUtagWND@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?LogApplyWindowActionEnd@AdvancedWindowPos@@YAXPEAUtagWND@@W4ApplyWindowActionResult@1@@Z
 *     ?LogApplyWindowActionStart@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?PhysicalToLogicalDPIRect@CMonitorTopology@@QEBA?AUtagRECT@@PEAU2@KPEBUMonitorData@1@@Z
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?ShouldCallShellForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateCheckpointForAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUCHECKPOINT@@AEBUtagRECT@@W4ActionModifier@1@@Z
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetWindowDpiLastNotify
 *     LogicalToPhysicalInPlaceRect
 *     memcmp
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxInitSendValidateMinMaxInfoEx
 */

void __fastcall AdvancedWindowPos::xxxApplyWindowAction(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v5; // rdi
  const struct AdvancedWindowPos::WindowAction *v6; // r8
  char v7; // r14
  struct AdvancedWindowPos::WindowAction *v8; // r8
  struct AdvancedWindowPos::WindowAction *v9; // r8
  struct tagWND *v10; // rdx
  struct AdvancedWindowPos::WindowAction *v11; // r8
  int v12; // edx
  struct AdvancedWindowPos::WindowAction *v13; // r8
  int v14; // ebx
  int v15; // r12d
  int v16; // esi
  __int64 v17; // rdx
  char v18; // r14
  char v19; // r12
  __int64 UserSessionState; // rax
  char v21; // si
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // di
  char v26; // bl
  __int64 v27; // rax
  char v28; // di
  char v29; // bl
  __int64 v30; // rax
  char v31; // di
  char v32; // bl
  __int64 v33; // rax
  char v34; // di
  char v35; // bl
  __int64 v36; // rax
  unsigned int v37; // r12d
  int v38; // esi
  int v39; // ebx
  LONG WindowState; // eax
  int v41; // r12d
  struct CHECKPOINT *IfValid; // rax
  unsigned int *v43; // rdx
  struct tagRECT v44; // xmm0
  __int64 v45; // rax
  char v46; // bl
  char v47; // di
  __int64 v48; // rax
  char v49; // r14
  char v50; // si
  __int64 v51; // rax
  char v52; // r14
  char v53; // si
  __int64 v54; // rax
  char v55; // r14
  int v56; // eax
  LONG v57; // r8d
  LONG v58; // r9d
  char v59; // al
  char v60; // r12
  LONG bottom; // esi
  LONG v62; // ebx
  LONG v63; // r14d
  LONG v64; // edi
  const char *StateString; // rax
  int v66; // r10d
  void *v67; // r9
  int v68; // r11d
  char v69; // r14
  char v70; // si
  __int64 v71; // rax
  CHECKPOINT *v72; // rdi
  CMonitorTopology *v73; // rcx
  char v74; // si
  int v75; // r12d
  struct tagRECT *v76; // rbx
  unsigned int v77; // ecx
  char v78; // di
  char v79; // bl
  __int64 v80; // rax
  __int64 left; // rdx
  int top; // r8d
  char v83; // di
  char v84; // bl
  __int64 v85; // rax
  int v86; // eax
  char v87; // di
  char v88; // bl
  __int64 v89; // rax
  int v90; // edx
  const struct CMonitorTopology::MonitorData *v91; // rdi
  LONG v92; // eax
  CMonitorTopology *v93; // rcx
  char v94; // di
  char v95; // bl
  __int64 v96; // rax
  unsigned __int64 v97; // xmm0_8
  unsigned __int64 v98; // xmm1_8
  bool v99; // r14
  int v100; // esi
  int v101; // r12d
  unsigned __int16 WindowDpiLastNotify; // ax
  unsigned __int16 v103; // si
  INT v104; // r14d
  char v105; // di
  char v106; // bl
  __int64 v107; // rax
  char v108; // di
  char v109; // bl
  __int64 v110; // rax
  char v111; // di
  char v112; // bl
  __int64 v113; // rax
  char v114; // di
  char v115; // bl
  __int64 v116; // rax
  struct tagRECT *v117; // rax
  unsigned int v118; // ebx
  LONG right; // edi
  __int64 v120; // rdx
  CHECKPOINT *v121; // rbx
  __int64 v122; // rax
  __int64 v123; // rdx
  int v124; // edi
  const struct CMonitorTopology *v125; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v127; // rdx
  __int64 v128; // [rsp+40h] [rbp-C0h]
  __int64 v129; // [rsp+48h] [rbp-B8h]
  __int64 v130; // [rsp+50h] [rbp-B0h]
  __int64 v131; // [rsp+58h] [rbp-A8h]
  __int64 v132; // [rsp+60h] [rbp-A0h]
  __int64 v133; // [rsp+68h] [rbp-98h]
  bool v134; // [rsp+80h] [rbp-80h]
  char v135; // [rsp+80h] [rbp-80h]
  char v136; // [rsp+81h] [rbp-7Fh]
  bool v137; // [rsp+82h] [rbp-7Eh]
  unsigned __int8 v138; // [rsp+83h] [rbp-7Dh]
  unsigned int v139; // [rsp+84h] [rbp-7Ch]
  int v140; // [rsp+88h] [rbp-78h]
  int v141; // [rsp+8Ch] [rbp-74h]
  int v142; // [rsp+8Ch] [rbp-74h]
  unsigned int v143; // [rsp+90h] [rbp-70h]
  INT v144; // [rsp+94h] [rbp-6Ch]
  INT v145; // [rsp+94h] [rbp-6Ch]
  struct tagRECT v146; // [rsp+98h] [rbp-68h] BYREF
  CHECKPOINT *v147; // [rsp+A8h] [rbp-58h]
  struct tagRECT Buf1; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v149[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT Buf2; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v151; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v152; // [rsp+110h] [rbp+10h] BYREF
  __int128 v153; // [rsp+120h] [rbp+20h] BYREF
  INT a[4]; // [rsp+130h] [rbp+30h]
  __int64 v155; // [rsp+140h] [rbp+40h]

  *(_BYTE *)(a2 + 176) = 1;
  AdvancedWindowPos::LogApplyWindowActionStart((const struct tagWND *)a1, (unsigned int *)a2, a3);
  v5 = (_DWORD *)(a2 + 4);
  v7 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && (*v5 & 0x800) != 0 )
  {
    AdvancedWindowPos::PostAsyncWindowAction((PETHREAD **)a1, (PETHREAD **)a2, v6);
    AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 0);
    return;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v149, (struct tagWND *)a1);
  if ( (*v5 & 2) != 0 )
  {
    AdvancedWindowPos::xxxSetForegroundForWindowAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v8);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_20;
  }
  if ( (*v5 & 0x400) != 0 )
  {
    AdvancedWindowPos::TransformWindowActionToPhysical((AdvancedWindowPos *)a1, (struct tagWND *)a2, v9);
  }
  if ( AdvancedWindowPos::ShouldCallShellForAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v9) )
  {
    AdvancedWindowPos::xxxModifyActionForArrangement((struct tagRECT *)a1, (struct tagWND *)a2, v11);
  }
  if ( (*v5 & 0x2000) != 0 || (*(_DWORD *)(a1 + 384) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0
      && (*v5 & 0x10000) == 0
      && !DesktopRecalc::BeginApplyWindowAction((DesktopRecalc *)a1, v10) )
    {
      v12 = 2;
      goto LABEL_311;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v10) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v13);
    }
LABEL_20:
    v139 = 0x40000;
    v14 = *(_DWORD *)a2 & 8;
    v15 = 0x1000000;
    v140 = 0x1000000;
    v16 = *(_DWORD *)a2 & 0x10;
    if ( v16 && ((*v5 & 4) != 0 || v14) )
    {
      v139 = 786432;
      v7 = 1;
    }
    else if ( !v16 )
    {
      v139 = 262160;
      v140 = 16777232;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 1;
      }
      if ( v19 || v7 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v7,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x99u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v15 = 16777232;
      v7 = 0;
      v138 = 0;
LABEL_25:
      if ( v14 )
      {
        PWInsertAfter(*(_QWORD *)(a2 + 32));
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v21 = 0;
        }
        if ( v18 || v21 )
        {
          v22 = *(_QWORD *)(a2 + 32);
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v18,
            v21,
            *(void **)(v23 + 70528),
            5u,
            4u,
            0x9Au,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v22);
        }
        v24 = v139;
        if ( (*v5 & 8) != 0 )
        {
          v15 |= 0x200u;
          LODWORD(v24) = v139 | 0x400000;
          v140 = v15;
          v139 |= 0x400000u;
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
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v27 + 70528),
              5u,
              4u,
              0x9Bu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
LABEL_64:
            v24 = v139;
          }
        }
      }
      else
      {
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v16 && !v7 )
        {
          goto LABEL_64;
        }
        v15 |= 4u;
        v24 = v139 | 0x40;
        v140 = v15;
        v139 |= 0x40u;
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
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v32,
            *(void **)(v33 + 70528),
            5u,
            4u,
            0x9Cu,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          goto LABEL_64;
        }
      }
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        if ( *(_BYTE *)(a2 + 8) )
        {
          v140 = v15 | 0x40;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v28 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v29 = 0;
          }
          if ( v28 || v29 )
          {
            v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v28,
              v29,
              *(void **)(v30 + 70528),
              5u,
              4u,
              0x9Du,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
        else
        {
          LODWORD(v24) = v24 | 0x100000;
          v140 = v15 | 0x80;
          v139 = v24;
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
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 70528),
              5u,
              4u,
              0x9Eu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
      }
      else
      {
        v139 = v24 | 1;
      }
      v37 = *(_DWORD *)a2;
      v38 = *(_DWORD *)a2 & 4;
      v39 = *(_DWORD *)a2 & 2;
      v141 = v38;
      v144 = v39;
      WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
      v146.right = WindowState;
      v41 = v37 & 0x20;
      if ( v41 )
      {
        v143 = *(_DWORD *)(a2 + 40);
      }
      else
      {
        v143 = WindowState;
      }
      IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
      v147 = IfValid;
      if ( IfValid )
      {
        v44 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v44 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
      }
      v45 = *(_QWORD *)(a1 + 40);
      Buf2 = v44;
      v152 = v44;
      if ( (*(_DWORD *)(v45 + 288) & 0xF) != 2 )
      {
        Buf1 = v44;
        LogicalToPhysicalInPlaceRect(a1, (__int64)&Buf2);
        if ( memcmp(&Buf1, &Buf2, 0x10uLL) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v46 = 0;
          }
          v43 = &WPP_RECORDER_INITIALIZED;
          v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v48 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v46,
              v47,
              *(void **)(v48 + 70528),
              4u,
              4u,
              0x9Fu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            v43 = &WPP_RECORDER_INITIALIZED;
          }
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
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            LODWORD(v128) = v152.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              *(void **)(v51 + 70528),
              5u,
              4u,
              0xA0u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v128,
              v152.top,
              v152.right,
              v152.bottom,
              v152.right - v152.left,
              v152.bottom - v152.top);
            v43 = &WPP_RECORDER_INITIALIZED;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v52 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v53 = 0;
          }
          if ( v52 || v53 )
          {
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            LODWORD(v133) = Buf2.bottom - Buf2.top;
            LODWORD(v132) = Buf2.right - Buf2.left;
            LODWORD(v131) = Buf2.bottom;
            LODWORD(v130) = Buf2.right;
            LODWORD(v129) = Buf2.top;
            LODWORD(v128) = Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              *(void **)(v54 + 70528),
              5u,
              4u,
              0xA1u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v128,
              v129,
              v130,
              v131,
              v132,
              v133);
          }
          v39 = v144;
          v38 = v141;
        }
      }
      v136 = 0;
      v134 = 0;
      v55 = 0;
      v142 = *(_DWORD *)(a2 + 4) & 0x40;
      v151 = 0LL;
      if ( !v41 )
      {
        if ( v39 )
        {
          left = *(unsigned int *)(a2 + 12);
          top = *(_DWORD *)(a2 + 16);
          Buf2.left = *(_DWORD *)(a2 + 12);
          Buf2.top = top;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v83 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v84 = 0;
          }
          if ( v83 || v84 )
          {
            v85 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
            LODWORD(v129) = Buf2.top;
            LODWORD(v128) = Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v83,
              v84,
              *(void **)(v85 + 70528),
              5u,
              4u,
              0xA4u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v128,
              v129);
            top = Buf2.top;
            left = (unsigned int)Buf2.left;
          }
          v86 = v140;
        }
        else
        {
          left = (unsigned int)_mm_cvtsi128_si32((__m128i)Buf2);
          v86 = v140 | 2;
          top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Buf2, 4));
          v140 |= 2u;
        }
        if ( v38 )
        {
          Buf2.right = left + *(_DWORD *)(a2 + 20);
          Buf2.bottom = top + *(_DWORD *)(a2 + 24);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v87 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v87 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v88 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v88 = 0;
          }
          if ( v87 || v88 )
          {
            v89 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
            LODWORD(v129) = Buf2.bottom - Buf2.top;
            LODWORD(v128) = Buf2.right - Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v87,
              v88,
              *(void **)(v89 + 70528),
              5u,
              4u,
              0xA5u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v128,
              v129);
          }
        }
        else
        {
          v140 = v86 | 1;
        }
LABEL_165:
        v72 = v147;
        if ( v146.right == 2 && !v143 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
        {
          *((_DWORD *)v147 + 4) &= 0xFFFFFFF5;
        }
        v73 = *(CMonitorTopology **)(a2 + 168);
        v152 = Buf2;
        v74 = v136;
        v75 = v142;
        *(_QWORD *)&v146.left = CMonitorTopology::MonitorDataFromRect(v73, &v152, 2, 0x12u);
        if ( v136 && (v143 != 2 || v142) )
        {
          v76 = &v151;
          if ( !v55 )
          {
            goto LABEL_173;
          }
        }
        else
        {
          v76 = 0LL;
        }
        if ( (*(_DWORD *)a2 & 0x100) == 0 )
        {
          v90 = *(_DWORD *)(a2 + 4);
          if ( (v90 & 0x180) == 0 && (*(_DWORD *)a2 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
            {
              v91 = 0LL;
              if ( (v90 & 0x200) != 0 )
              {
                v92 = *(_DWORD *)(a2 + 100);
                v152.top = *(_DWORD *)(a2 + 104);
                v152.bottom = v152.top;
                v93 = *(CMonitorTopology **)(a2 + 168);
                v152.left = v92;
                v152.right = v92;
                v91 = CMonitorTopology::MonitorDataFromRect(v93, &v152, 2, 0x12u);
              }
              Buf2 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                        *(CMonitorTopology **)(a2 + 168),
                        &v152,
                        &Buf2,
                        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                        v91);
              if ( v76 )
              {
                *v76 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                          *(CMonitorTopology **)(a2 + 168),
                          &v152,
                          v76,
                          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                          v91);
              }
            }
LABEL_176:
            if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
              {
                if ( !v136 )
                {
                  if ( v55 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v94 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v94 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v95 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v95 = 0;
                    }
                    if ( v94 || v95 )
                    {
                      v96 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v94,
                        v95,
                        *(void **)(v96 + 70528),
                        5u,
                        4u,
                        0xA7u,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                    Buf2 = *WindowMargins::ExtendRect(
                              &v152,
                              (struct tagRECT *)a1,
                              (const struct tagWND *)&Buf2,
                              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL));
                  }
                  goto LABEL_292;
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v78 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v79 = 0;
                }
                if ( v78 || v79 )
                {
                  v80 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v78,
                    v79,
                    *(void **)(v80 + 70528),
                    5u,
                    4u,
                    0xA6u,
                    (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                }
                v151 = *WindowMargins::ExtendRect(
                          &v152,
                          (struct tagRECT *)a1,
                          (const struct tagWND *)&v151,
                          (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL));
              }
              else if ( !v136 )
              {
                goto LABEL_292;
              }
              if ( v143 == 3 )
              {
                v97 = _mm_srli_si128(
                        *(__m128i *)WindowMargins::ReduceRect(
                                      (WindowMargins *)&v152,
                                      (struct tagRECT *)a1,
                                      (const struct tagWND *)&v151,
                                      (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL)),
                        8).m128i_u64[0];
                v98 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)&v146.left + 24LL), 8).m128i_u64[0];
                v99 = (_DWORD)v97 == (_DWORD)v98;
                *(_QWORD *)&v152.left = HIDWORD(v97);
                *(_QWORD *)&Buf1.left = HIDWORD(v98);
                if ( (_DWORD)v97 == (_DWORD)v98 || HIDWORD(v97) == HIDWORD(v98) )
                {
                  v155 = 0LL;
                  v153 = 0LL;
                  *(_OWORD *)a = 0LL;
                  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v153, 0LL);
                  v100 = a[3];
                  v101 = a[2];
                  v145 = a[3];
                  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
                  {
                    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
                    v103 = WindowDpiLastNotify;
                    v104 = *(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL);
                    if ( WindowDpiLastNotify != (_WORD)v104 )
                    {
                      v101 = EngMulDiv(v101, *(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL), WindowDpiLastNotify);
                      v145 = EngMulDiv(v145, v104, v103);
                      v105 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                          && WPP_GLOBAL_Control->Level >= 5u;
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || (v106 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                      {
                        v106 = 0;
                      }
                      if ( v105 || v106 )
                      {
                        v107 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                        LODWORD(v129) = v104;
                        LODWORD(v128) = v103;
                        WPP_RECORDER_AND_TRACE_SF_DD(
                          WPP_GLOBAL_Control->Logger,
                          v105,
                          v106,
                          *(void **)(v107 + 70528),
                          5u,
                          4u,
                          0xA8u,
                          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                          v128,
                          v129);
                      }
                    }
                    v99 = (_DWORD)v97 == (_DWORD)v98;
                    v100 = v145;
                  }
                  v108 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                      && WPP_GLOBAL_Control->Level >= 5u;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v109 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v109 = 0;
                  }
                  if ( v108 || v109 )
                  {
                    v110 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
                    LODWORD(v129) = v100;
                    LODWORD(v128) = v101;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v108,
                      v109,
                      *(void **)(v110 + 70528),
                      5u,
                      4u,
                      0xA9u,
                      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                      v128,
                      v129);
                  }
                  if ( v99 && v151.right - v151.left < v101 )
                  {
                    v151.left = v151.right - v101;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v111 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v111 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v112 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v112 = 0;
                    }
                    if ( v111 || v112 )
                    {
                      v113 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v111,
                        v112,
                        *(void **)(v113 + 70528),
                        5u,
                        4u,
                        0xAAu,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                  }
                  if ( v152.left == Buf1.left && v151.bottom - v151.top < v100 )
                  {
                    v151.top = v151.bottom - v100;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v114 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v114 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v115 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v115 = 0;
                    }
                    if ( v114 || v115 )
                    {
                      v116 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v114,
                        v115,
                        *(void **)(v116 + 70528),
                        5u,
                        4u,
                        0xABu,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                  }
                  v75 = v142;
                  v74 = v136;
                }
                v55 = v134;
              }
            }
            else if ( !v136 )
            {
              goto LABEL_292;
            }
            v117 = &v151;
            if ( !v75 )
            {
LABEL_293:
              v118 = v143;
              right = v146.right;
              AdvancedWindowPos::xxxUpdatePosAndStateForAction(
                (AdvancedWindowPos *)a1,
                v146.right,
                v143,
                v140,
                v139,
                v138,
                v117,
                v55,
                &Buf2,
                a2);
              if ( v143 )
              {
                if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
                  && (*(_DWORD *)(a2 + 4) & 1) != 0
                  && v75 )
                {
                  v151 = *WindowMargins::ExtendRect(
                            &v152,
                            (struct tagRECT *)a1,
                            (const struct tagWND *)&v151,
                            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v146.left + 40LL));
                }
                v121 = v147;
                if ( !v147 )
                {
                  v121 = CHECKPOINT::Get((const struct tagWND *)a1, v120);
                }
                if ( v55 )
                {
                  CHECKPOINT::SetNormalRect(
                    v121,
                    (const struct tagWND *)a1,
                    &Buf2,
                    *(_WORD *)(*(_QWORD *)&v146.left + 40LL));
                }
                AdvancedWindowPos::UpdateCheckpointForAction(
                  (const struct tagWND *)a1,
                  v121,
                  &v151,
                  *(_DWORD *)(a2 + 4));
                v118 = v143;
              }
              v122 = a2 + 108;
              if ( (*(_DWORD *)a2 & 0x400) == 0 )
              {
                v122 = 0LL;
              }
              AdvancedWindowPos::SendShellNotificationsForAction(
                (const struct tagWND *)a1,
                v118,
                right,
                v74,
                (CDwmWindowNotifyBatch *)v149,
                v122);
              if ( (*(_DWORD *)a2 & 0x200) != 0 )
              {
                v124 = *(_DWORD *)(a2 + 4);
                v125 = *(const struct CMonitorTopology **)(a2 + 168);
                RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1, v123);
                CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v125, (v124 & 0x10000) != 0);
                if ( (v124 & 0x10000) != 0 )
                {
                  CDwmWindowNotifyBatch::OnRecalcActionApplied(
                    (CDwmWindowNotifyBatch *)v149,
                    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
                    1);
                }
              }
              v12 = 3;
              goto LABEL_311;
            }
LABEL_292:
            v117 = 0LL;
            goto LABEL_293;
          }
        }
LABEL_173:
        AdvancedWindowPos::xxxAdjustRectsForMonitor((struct tagRECT *)a1, (struct tagWND *)a2, v72, v76, &Buf2, &v146);
        v55 = 1;
        v139 |= 0x80u;
        v134 = 1;
        v77 = v140 & 0xFFF7FFFC | 0x80000;
        if ( v142 )
        {
          v77 = v140 | 0x80000;
        }
        v140 = v77;
        goto LABEL_176;
      }
      v56 = *(_DWORD *)a2 & 0x40;
      if ( v56 )
      {
        Buf2 = *(struct tagRECT *)(a2 + 44);
      }
      v55 = v56 != 0;
      v134 = v56 != 0;
      v137 = v56 != 0;
      if ( v39 )
      {
        v134 = v56 != 0;
        if ( v38 )
        {
          v57 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20);
          v43 = (unsigned int *)*(unsigned int *)(a2 + 16);
          v58 = (_DWORD)v43 + *(_DWORD *)(a2 + 24);
          if ( !v143 )
          {
            Buf2.left = *(_DWORD *)(a2 + 12);
            Buf2.top = (int)v43;
            Buf2.right = v57;
            Buf2.bottom = v58;
            v134 = 1;
LABEL_154:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v69 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v70 = 0;
            }
            if ( v69 || v70 )
            {
              v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
              LODWORD(v133) = Buf2.bottom - Buf2.top;
              LODWORD(v132) = Buf2.right - Buf2.left;
              LODWORD(v131) = Buf2.bottom;
              LODWORD(v130) = Buf2.right;
              LODWORD(v129) = Buf2.top;
              LODWORD(v128) = Buf2.left;
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v69,
                v70,
                *(void **)(v71 + 70528),
                5u,
                4u,
                0xA3u,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                v128,
                v129,
                v130,
                v131,
                v132,
                v133);
            }
            v55 = v134;
            goto LABEL_165;
          }
          v151.left = *(_DWORD *)(a2 + 12);
          v151.top = (int)v43;
          v151.right = v57;
          v151.bottom = v58;
          v136 = 1;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v59 = 0;
          }
          v43 = &WPP_RECORDER_INITIALIZED;
          v135 = v59;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v60 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v60 = 0;
          }
          if ( v59 || v60 )
          {
            W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            bottom = v151.bottom;
            v62 = v151.right;
            v63 = v151.top;
            v64 = v151.left;
            StateString = AdvancedWindowPos::GetStateString(v143);
            LODWORD(v133) = v66;
            LODWORD(v132) = bottom;
            LODWORD(v131) = v62;
            LODWORD(v130) = v63;
            LODWORD(v129) = v64;
            WPP_RECORDER_AND_TRACE_SF_sdddddd(
              WPP_GLOBAL_Control->Logger,
              v135,
              v60,
              v67,
              5u,
              4u,
              0xA2u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              StateString,
              v129,
              v130,
              v131,
              v132,
              v133,
              v68);
          }
          v55 = v137;
          v134 = v137;
        }
      }
      if ( !v55 )
      {
        goto LABEL_165;
      }
      goto LABEL_154;
    }
    v138 = v7;
    goto LABEL_25;
  }
  WindowActions::xxxInterceptApplyWindowAction((WindowActions *)a1, (struct tagWND *)a2, v11);
  v12 = 1;
LABEL_311:
  AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, v12);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v149, v127);
}
