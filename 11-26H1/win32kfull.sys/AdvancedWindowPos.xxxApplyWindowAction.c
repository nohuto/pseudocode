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
  __int64 v7; // r9
  char v8; // r14
  struct AdvancedWindowPos::WindowAction *v9; // r8
  __int64 v10; // r9
  struct AdvancedWindowPos::WindowAction *v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rdx
  struct AdvancedWindowPos::WindowAction *v14; // r8
  __int64 v15; // r9
  int v16; // edx
  int v17; // ebx
  int v18; // r12d
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // r9
  char v22; // r14
  char v23; // r12
  __int64 UserSessionState; // rax
  unsigned int *v25; // r8
  char v26; // si
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // di
  char v31; // bl
  __int64 v32; // rax
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  char v36; // di
  char v37; // bl
  __int64 v38; // rax
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  unsigned int v42; // r12d
  int v43; // esi
  int v44; // ebx
  LONG WindowState; // eax
  int v46; // r12d
  struct CHECKPOINT *IfValid; // rax
  unsigned int *v48; // rdx
  __int64 v49; // r8
  struct tagRECT v50; // xmm0
  __int64 v51; // rax
  __int64 v52; // r9
  char v53; // bl
  char v54; // di
  __int64 v55; // rax
  char v56; // r14
  char v57; // si
  __int64 v58; // rax
  char v59; // r14
  char v60; // si
  __int64 v61; // rax
  char v62; // r14
  int v63; // eax
  __int64 v64; // r9
  char v65; // al
  char v66; // r12
  __int64 v67; // rax
  LONG bottom; // esi
  LONG v69; // ebx
  LONG v70; // r14d
  LONG v71; // edi
  __int64 v72; // rdx
  __int64 v73; // r8
  const char *StateString; // rax
  int v75; // r10d
  void *v76; // r9
  int v77; // r11d
  char v78; // r14
  char v79; // si
  __int64 v80; // rax
  CHECKPOINT *v81; // rdi
  CMonitorTopology *v82; // rcx
  char v83; // si
  int v84; // r12d
  struct tagRECT *v85; // rbx
  unsigned int v86; // ecx
  __int64 v87; // r8
  __int64 v88; // r9
  char v89; // di
  char v90; // bl
  __int64 v91; // rax
  __int64 left; // rdx
  __int64 top; // r8
  char v94; // di
  char v95; // bl
  __int64 v96; // rax
  int v97; // eax
  char v98; // di
  char v99; // bl
  __int64 v100; // rax
  int v101; // edx
  const struct CMonitorTopology::MonitorData *v102; // rdi
  LONG v103; // eax
  CMonitorTopology *v104; // rcx
  char v105; // di
  char v106; // bl
  __int64 v107; // rax
  unsigned __int64 v108; // xmm0_8
  unsigned __int64 v109; // xmm1_8
  bool v110; // r14
  int v111; // esi
  int v112; // r12d
  unsigned __int16 WindowDpiLastNotify; // ax
  unsigned __int16 v114; // si
  INT v115; // r14d
  __int64 v116; // r8
  __int64 v117; // r9
  char v118; // di
  char v119; // bl
  __int64 v120; // rax
  char v121; // di
  char v122; // bl
  __int64 v123; // rax
  char v124; // di
  char v125; // bl
  __int64 v126; // rax
  char v127; // di
  char v128; // bl
  __int64 v129; // rax
  struct tagRECT *v130; // rax
  unsigned int v131; // ebx
  LONG right; // edi
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r9
  CHECKPOINT *v136; // rbx
  __int64 v137; // rax
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // r9
  int v141; // edi
  const struct CMonitorTopology *v142; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v144; // r9
  __int64 v145; // r8
  __int64 v146; // r9
  __int64 v147; // rdx
  __int64 v148; // [rsp+40h] [rbp-C0h]
  __int64 v149; // [rsp+48h] [rbp-B8h]
  __int64 v150; // [rsp+50h] [rbp-B0h]
  __int64 v151; // [rsp+58h] [rbp-A8h]
  __int64 v152; // [rsp+60h] [rbp-A0h]
  __int64 v153; // [rsp+68h] [rbp-98h]
  bool v154; // [rsp+80h] [rbp-80h]
  char v155; // [rsp+80h] [rbp-80h]
  char v156; // [rsp+81h] [rbp-7Fh]
  bool v157; // [rsp+82h] [rbp-7Eh]
  unsigned __int8 v158; // [rsp+83h] [rbp-7Dh]
  unsigned int v159; // [rsp+84h] [rbp-7Ch]
  int v160; // [rsp+88h] [rbp-78h]
  int v161; // [rsp+8Ch] [rbp-74h]
  int v162; // [rsp+8Ch] [rbp-74h]
  unsigned int v163; // [rsp+90h] [rbp-70h]
  INT v164; // [rsp+94h] [rbp-6Ch]
  INT v165; // [rsp+94h] [rbp-6Ch]
  struct tagRECT v166; // [rsp+98h] [rbp-68h] BYREF
  CHECKPOINT *v167; // [rsp+A8h] [rbp-58h]
  struct tagRECT Buf1; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v169[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT Buf2; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v171; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v172; // [rsp+110h] [rbp+10h] BYREF
  __int128 v173; // [rsp+120h] [rbp+20h] BYREF
  INT a[4]; // [rsp+130h] [rbp+30h]
  __int64 v175; // [rsp+140h] [rbp+40h]

  *(_BYTE *)(a2 + 176) = 1;
  AdvancedWindowPos::LogApplyWindowActionStart((const struct tagWND *)a1, (unsigned int *)a2, a3);
  v5 = (_DWORD *)(a2 + 4);
  v8 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && (*v5 & 0x800) != 0 )
  {
    AdvancedWindowPos::PostAsyncWindowAction((PETHREAD **)a1, (PETHREAD **)a2, v6);
    AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 0);
    return;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v169, (struct tagWND *)a1, (__int64)v6, v7);
  if ( (*v5 & 2) != 0 )
  {
    AdvancedWindowPos::xxxSetForegroundForWindowAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v9, v10);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_20;
  }
  if ( (*v5 & 0x400) != 0 )
  {
    AdvancedWindowPos::TransformWindowActionToPhysical((AdvancedWindowPos *)a1, (struct tagWND *)a2, v11);
  }
  if ( AdvancedWindowPos::ShouldCallShellForAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v11, v12) )
  {
    AdvancedWindowPos::xxxModifyActionForArrangement((struct tagRECT *)a1, (struct tagWND *)a2, v14, v15);
  }
  if ( (*v5 & 0x2000) != 0 || (*(_DWORD *)(a1 + 384) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0
      && (*v5 & 0x10000) == 0
      && !DesktopRecalc::BeginApplyWindowAction((DesktopRecalc *)a1, v13, (__int64)v14, v15) )
    {
      v16 = 2;
      goto LABEL_311;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v13, (__int64)v14, v15) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v11);
    }
LABEL_20:
    v159 = 0x40000;
    v17 = *(_DWORD *)a2 & 8;
    v18 = 0x1000000;
    v160 = 0x1000000;
    v19 = *(_DWORD *)a2 & 0x10;
    if ( v19 && ((*v5 & 4) != 0 || v17) )
    {
      v159 = 786432;
      v8 = 1;
    }
    else if ( !v19 )
    {
      v159 = 262160;
      v160 = 16777232;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v23 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 1;
      }
      if ( v23 || v8 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v11, 16777232LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v8,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x99u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v18 = 16777232;
      v8 = 0;
      v158 = 0;
LABEL_25:
      if ( v17 )
      {
        PWInsertAfter(*(_QWORD *)(a2 + 32));
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        v25 = &WPP_RECORDER_INITIALIZED;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v26 = 0;
        }
        if ( v22 || v26 )
        {
          v27 = *(_QWORD *)(a2 + 32);
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, &WPP_RECORDER_INITIALIZED, v21);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v22,
            v26,
            *(void **)(v28 + 70528),
            5u,
            4u,
            0x9Au,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
            v27);
          v25 = &WPP_RECORDER_INITIALIZED;
        }
        v29 = v159;
        if ( (*v5 & 8) != 0 )
        {
          v18 |= 0x200u;
          LODWORD(v29) = v159 | 0x400000;
          v160 = v18;
          v159 |= 0x400000u;
          v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v31 = 0;
          }
          if ( v30 || v31 )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, &WPP_RECORDER_INITIALIZED, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 70528),
              5u,
              4u,
              0x9Bu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
LABEL_64:
            v29 = v159;
          }
        }
      }
      else
      {
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v19 && !v8 )
        {
          goto LABEL_64;
        }
        v18 |= 4u;
        v29 = v159 | 0x40;
        v160 = v18;
        v159 |= 0x40u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v36 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v37 = 0;
        }
        if ( v36 || v37 )
        {
          v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v25, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v38 + 70528),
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
          v160 = v18 | 0x40;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v33 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v34 = 0;
          }
          if ( v33 || v34 )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v25, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 70528),
              5u,
              4u,
              0x9Du,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
        else
        {
          LODWORD(v29) = v29 | 0x100000;
          v160 = v18 | 0x80;
          v159 = v29;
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
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v25, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 70528),
              5u,
              4u,
              0x9Eu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
      }
      else
      {
        v159 = v29 | 1;
      }
      v42 = *(_DWORD *)a2;
      v43 = *(_DWORD *)a2 & 4;
      v44 = *(_DWORD *)a2 & 2;
      v161 = v43;
      v164 = v44;
      WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
      v166.right = WindowState;
      v46 = v42 & 0x20;
      if ( v46 )
      {
        v163 = *(_DWORD *)(a2 + 40);
      }
      else
      {
        v163 = WindowState;
      }
      IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
      v167 = IfValid;
      if ( IfValid )
      {
        v50 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v50 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
      }
      v51 = *(_QWORD *)(a1 + 40);
      Buf2 = v50;
      v172 = v50;
      if ( (*(_DWORD *)(v51 + 288) & 0xF) != 2 )
      {
        Buf1 = v50;
        LogicalToPhysicalInPlaceRect(a1, (__int64)&Buf2);
        if ( memcmp(&Buf1, &Buf2, 0x10uLL) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v53 = 0;
          }
          v48 = &WPP_RECORDER_INITIALIZED;
          v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v55 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v49, v52);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v53,
              v54,
              *(void **)(v55 + 70528),
              4u,
              4u,
              0x9Fu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            v48 = &WPP_RECORDER_INITIALIZED;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v56 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v56 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v57 = 0;
          }
          if ( v56 || v57 )
          {
            v58 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v49, v52);
            LODWORD(v148) = v172.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v56,
              v57,
              *(void **)(v58 + 70528),
              5u,
              4u,
              0xA0u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v148,
              v172.top,
              v172.right,
              v172.bottom,
              v172.right - v172.left,
              v172.bottom - v172.top);
            v48 = &WPP_RECORDER_INITIALIZED;
          }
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
            v61 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v49, v52);
            LODWORD(v153) = Buf2.bottom - Buf2.top;
            LODWORD(v152) = Buf2.right - Buf2.left;
            LODWORD(v151) = Buf2.bottom;
            LODWORD(v150) = Buf2.right;
            LODWORD(v149) = Buf2.top;
            LODWORD(v148) = Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v59,
              v60,
              *(void **)(v61 + 70528),
              5u,
              4u,
              0xA1u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v148,
              v149,
              v150,
              v151,
              v152,
              v153);
          }
          v44 = v164;
          v43 = v161;
        }
      }
      v156 = 0;
      v154 = 0;
      v62 = 0;
      v162 = *(_DWORD *)(a2 + 4) & 0x40;
      v171 = 0LL;
      if ( !v46 )
      {
        if ( v44 )
        {
          left = *(unsigned int *)(a2 + 12);
          top = *(unsigned int *)(a2 + 16);
          Buf2.left = *(_DWORD *)(a2 + 12);
          Buf2.top = top;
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
            v96 = W32GetUserSessionState(WPP_GLOBAL_Control, left, top, &WPP_GLOBAL_Control);
            LODWORD(v149) = Buf2.top;
            LODWORD(v148) = Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v94,
              v95,
              *(void **)(v96 + 70528),
              5u,
              4u,
              0xA4u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v148,
              v149);
            top = (unsigned int)Buf2.top;
            left = (unsigned int)Buf2.left;
          }
          v97 = v160;
        }
        else
        {
          left = (unsigned int)_mm_cvtsi128_si32((__m128i)Buf2);
          v97 = v160 | 2;
          top = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Buf2, 4));
          v160 |= 2u;
        }
        if ( v43 )
        {
          Buf2.right = left + *(_DWORD *)(a2 + 20);
          Buf2.bottom = top + *(_DWORD *)(a2 + 24);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v98 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v98 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v99 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v99 = 0;
          }
          if ( v98 || v99 )
          {
            v100 = W32GetUserSessionState(WPP_GLOBAL_Control, left, top, &WPP_GLOBAL_Control);
            LODWORD(v149) = Buf2.bottom - Buf2.top;
            LODWORD(v148) = Buf2.right - Buf2.left;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v98,
              v99,
              *(void **)(v100 + 70528),
              5u,
              4u,
              0xA5u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v148,
              v149);
          }
        }
        else
        {
          v160 = v97 | 1;
        }
LABEL_165:
        v81 = v167;
        if ( v166.right == 2 && !v163 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
        {
          *((_DWORD *)v167 + 4) &= 0xFFFFFFF5;
        }
        v82 = *(CMonitorTopology **)(a2 + 168);
        v172 = Buf2;
        v83 = v156;
        v84 = v162;
        *(_QWORD *)&v166.left = CMonitorTopology::MonitorDataFromRect(v82, &v172, 2uLL, 0x12u);
        if ( v156 && (v163 != 2 || v162) )
        {
          v85 = &v171;
          if ( !v62 )
          {
            goto LABEL_173;
          }
        }
        else
        {
          v85 = 0LL;
        }
        if ( (*(_DWORD *)a2 & 0x100) == 0 )
        {
          v101 = *(_DWORD *)(a2 + 4);
          if ( (v101 & 0x180) == 0 && (*(_DWORD *)a2 & 0x80u) == 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
            {
              v102 = 0LL;
              if ( (v101 & 0x200) != 0 )
              {
                v103 = *(_DWORD *)(a2 + 100);
                v172.top = *(_DWORD *)(a2 + 104);
                v172.bottom = v172.top;
                v104 = *(CMonitorTopology **)(a2 + 168);
                v172.left = v103;
                v172.right = v103;
                v102 = CMonitorTopology::MonitorDataFromRect(v104, &v172, 2uLL, 0x12u);
              }
              Buf2 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                        *(CMonitorTopology **)(a2 + 168),
                        &v172,
                        &Buf2,
                        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                        v102);
              if ( v85 )
              {
                *v85 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                          *(CMonitorTopology **)(a2 + 168),
                          &v172,
                          v85,
                          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                          v102);
              }
            }
LABEL_176:
            if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
              {
                if ( !v156 )
                {
                  if ( v62 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v105 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v105 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v106 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v106 = 0;
                    }
                    if ( v105 || v106 )
                    {
                      v107 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v87, v88);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v105,
                        v106,
                        *(void **)(v107 + 70528),
                        5u,
                        4u,
                        0xA7u,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                    Buf2 = *WindowMargins::ExtendRect(
                              &v172,
                              (struct tagRECT *)a1,
                              (const struct tagWND *)&Buf2,
                              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL));
                  }
                  goto LABEL_292;
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v89 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v90 = 0;
                }
                if ( v89 || v90 )
                {
                  v91 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v87, v88);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v89,
                    v90,
                    *(void **)(v91 + 70528),
                    5u,
                    4u,
                    0xA6u,
                    (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                }
                v171 = *WindowMargins::ExtendRect(
                          &v172,
                          (struct tagRECT *)a1,
                          (const struct tagWND *)&v171,
                          (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL));
              }
              else if ( !v156 )
              {
                goto LABEL_292;
              }
              if ( v163 == 3 )
              {
                v108 = _mm_srli_si128(
                         *(__m128i *)WindowMargins::ReduceRect(
                                       (WindowMargins *)&v172,
                                       (struct tagRECT *)a1,
                                       (const struct tagWND *)&v171,
                                       (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL)),
                         8).m128i_u64[0];
                v109 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)&v166.left + 24LL), 8).m128i_u64[0];
                v110 = (_DWORD)v108 == (_DWORD)v109;
                *(_QWORD *)&v172.left = HIDWORD(v108);
                *(_QWORD *)&Buf1.left = HIDWORD(v109);
                if ( (_DWORD)v108 == (_DWORD)v109 || HIDWORD(v108) == HIDWORD(v109) )
                {
                  v175 = 0LL;
                  v173 = 0LL;
                  *(_OWORD *)a = 0LL;
                  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v173, 0LL);
                  v111 = a[3];
                  v112 = a[2];
                  v165 = a[3];
                  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
                  {
                    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
                    v114 = WindowDpiLastNotify;
                    v115 = *(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL);
                    if ( WindowDpiLastNotify != (_WORD)v115 )
                    {
                      v112 = EngMulDiv(v112, *(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL), WindowDpiLastNotify);
                      v165 = EngMulDiv(v165, v115, v114);
                      v118 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                          && WPP_GLOBAL_Control->Level >= 5u;
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || (v119 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                      {
                        v119 = 0;
                      }
                      if ( v118 || v119 )
                      {
                        v120 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v116, v117);
                        LODWORD(v149) = v115;
                        LODWORD(v148) = v114;
                        WPP_RECORDER_AND_TRACE_SF_DD(
                          WPP_GLOBAL_Control->Logger,
                          v118,
                          v119,
                          *(void **)(v120 + 70528),
                          5u,
                          4u,
                          0xA8u,
                          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                          v148,
                          v149);
                      }
                    }
                    v110 = (_DWORD)v108 == (_DWORD)v109;
                    v111 = v165;
                  }
                  v121 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                      && WPP_GLOBAL_Control->Level >= 5u;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v122 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v122 = 0;
                  }
                  if ( v121 || v122 )
                  {
                    v123 = W32GetUserSessionState(
                             WPP_GLOBAL_Control,
                             0LL,
                             &WPP_GLOBAL_Control,
                             &WPP_RECORDER_INITIALIZED);
                    LODWORD(v149) = v111;
                    LODWORD(v148) = v112;
                    WPP_RECORDER_AND_TRACE_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      v121,
                      v122,
                      *(void **)(v123 + 70528),
                      5u,
                      4u,
                      0xA9u,
                      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                      v148,
                      v149);
                  }
                  if ( v110 && v171.right - v171.left < v112 )
                  {
                    v171.left = v171.right - v112;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v124 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v124 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v125 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v125 = 0;
                    }
                    if ( v124 || v125 )
                    {
                      v126 = W32GetUserSessionState(
                               WPP_GLOBAL_Control,
                               0LL,
                               &WPP_GLOBAL_Control,
                               &WPP_RECORDER_INITIALIZED);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v124,
                        v125,
                        *(void **)(v126 + 70528),
                        5u,
                        4u,
                        0xAAu,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                  }
                  if ( v172.left == Buf1.left && v171.bottom - v171.top < v111 )
                  {
                    v171.top = v171.bottom - v111;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v127 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v127 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v128 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v128 = 0;
                    }
                    if ( v127 || v128 )
                    {
                      v129 = W32GetUserSessionState(
                               WPP_GLOBAL_Control,
                               0LL,
                               &WPP_GLOBAL_Control,
                               &WPP_RECORDER_INITIALIZED);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v127,
                        v128,
                        *(void **)(v129 + 70528),
                        5u,
                        4u,
                        0xABu,
                        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
                    }
                  }
                  v84 = v162;
                  v83 = v156;
                }
                v62 = v154;
              }
            }
            else if ( !v156 )
            {
              goto LABEL_292;
            }
            v130 = &v171;
            if ( !v84 )
            {
LABEL_293:
              v131 = v163;
              right = v166.right;
              AdvancedWindowPos::xxxUpdatePosAndStateForAction(
                (AdvancedWindowPos *)a1,
                v166.right,
                v163,
                v160,
                v159,
                v158,
                v130,
                v62,
                &Buf2,
                a2);
              if ( v163 )
              {
                if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
                  && (*(_DWORD *)(a2 + 4) & 1) != 0
                  && v84 )
                {
                  v171 = *WindowMargins::ExtendRect(
                            &v172,
                            (struct tagRECT *)a1,
                            (const struct tagWND *)&v171,
                            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v166.left + 40LL));
                }
                v136 = v167;
                if ( !v167 )
                {
                  v136 = CHECKPOINT::Get((const struct tagWND *)a1, v133, v134, v135);
                }
                if ( v62 )
                {
                  CHECKPOINT::SetNormalRect(
                    v136,
                    (const struct tagWND *)a1,
                    &Buf2,
                    *(_WORD *)(*(_QWORD *)&v166.left + 40LL));
                }
                AdvancedWindowPos::UpdateCheckpointForAction(
                  (const struct tagWND *)a1,
                  v136,
                  &v171,
                  *(unsigned int *)(a2 + 4));
                v131 = v163;
              }
              v137 = a2 + 108;
              if ( (*(_DWORD *)a2 & 0x400) == 0 )
              {
                v137 = 0LL;
              }
              AdvancedWindowPos::SendShellNotificationsForAction(
                (const struct tagWND *)a1,
                v131,
                right,
                v83,
                (CDwmWindowNotifyBatch *)v169,
                v137);
              if ( (*(_DWORD *)a2 & 0x200) != 0 )
              {
                v141 = *(_DWORD *)(a2 + 4);
                v142 = *(const struct CMonitorTopology **)(a2 + 168);
                RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1, v138, v139, v140);
                LOBYTE(v144) = (v141 & 0x10000) != 0;
                CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v142, v144);
                if ( (v141 & 0x10000) != 0 )
                {
                  LOBYTE(v145) = 1;
                  CDwmWindowNotifyBatch::OnRecalcActionApplied(
                    (CDwmWindowNotifyBatch *)v169,
                    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
                    v145,
                    v146);
                }
              }
              v16 = 3;
              goto LABEL_311;
            }
LABEL_292:
            v130 = 0LL;
            goto LABEL_293;
          }
        }
LABEL_173:
        AdvancedWindowPos::xxxAdjustRectsForMonitor((struct tagRECT *)a1, (struct tagWND *)a2, v81, v85, &Buf2, &v166);
        v62 = 1;
        v159 |= 0x80u;
        v154 = 1;
        v86 = v160 & 0xFFF7FFFC | 0x80000;
        if ( v162 )
        {
          v86 = v160 | 0x80000;
        }
        v160 = v86;
        goto LABEL_176;
      }
      v63 = *(_DWORD *)a2 & 0x40;
      if ( v63 )
      {
        Buf2 = *(struct tagRECT *)(a2 + 44);
      }
      v62 = v63 != 0;
      v154 = v63 != 0;
      v157 = v63 != 0;
      if ( v44 )
      {
        v154 = v63 != 0;
        if ( v43 )
        {
          v49 = (unsigned int)(*(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20));
          v48 = (unsigned int *)*(unsigned int *)(a2 + 16);
          v64 = (unsigned int)((_DWORD)v48 + *(_DWORD *)(a2 + 24));
          if ( !v163 )
          {
            Buf2.left = *(_DWORD *)(a2 + 12);
            Buf2.top = (int)v48;
            Buf2.right = v49;
            Buf2.bottom = v64;
            v154 = 1;
LABEL_154:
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
              v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v48, v49, &WPP_GLOBAL_Control);
              LODWORD(v153) = Buf2.bottom - Buf2.top;
              LODWORD(v152) = Buf2.right - Buf2.left;
              LODWORD(v151) = Buf2.bottom;
              LODWORD(v150) = Buf2.right;
              LODWORD(v149) = Buf2.top;
              LODWORD(v148) = Buf2.left;
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v78,
                v79,
                *(void **)(v80 + 70528),
                5u,
                4u,
                0xA3u,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                v148,
                v149,
                v150,
                v151,
                v152,
                v153);
            }
            v62 = v154;
            goto LABEL_165;
          }
          v171.left = *(_DWORD *)(a2 + 12);
          v171.top = (int)v48;
          v171.right = v49;
          v171.bottom = v64;
          v156 = 1;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v65 = 0;
          }
          v48 = &WPP_RECORDER_INITIALIZED;
          v155 = v65;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v66 = 0;
          }
          if ( v65 || v66 )
          {
            v67 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v49, v64);
            bottom = v171.bottom;
            v69 = v171.right;
            v70 = v171.top;
            v71 = v171.left;
            StateString = AdvancedWindowPos::GetStateString(v163, v72, v73, *(_QWORD *)(v67 + 70528));
            LODWORD(v153) = v75;
            LODWORD(v152) = bottom;
            LODWORD(v151) = v69;
            LODWORD(v150) = v70;
            LODWORD(v149) = v71;
            WPP_RECORDER_AND_TRACE_SF_sdddddd(
              WPP_GLOBAL_Control->Logger,
              v155,
              v66,
              v76,
              5u,
              4u,
              0xA2u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              StateString,
              v149,
              v150,
              v151,
              v152,
              v153,
              v77);
          }
          v62 = v157;
          v154 = v157;
        }
      }
      if ( !v62 )
      {
        goto LABEL_165;
      }
      goto LABEL_154;
    }
    v158 = v8;
    goto LABEL_25;
  }
  WindowActions::xxxInterceptApplyWindowAction((WindowActions *)a1, (struct tagWND *)a2, v14, v15);
  v16 = 1;
LABEL_311:
  AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, v16);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v169, v147);
}
