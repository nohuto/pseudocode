/*
 * XREFs of ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callers:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     ?EndLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsInsideMPH@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SnapFurtherFromEdge@WindowArrangement@@YA_NXZ
 *     ?StartLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     bSetDevDragRect
 *     bSetDevDragWidth
 *     ClientGetMessageMPH
 *     DwmAsyncNotifyIsInMoveSizeChange
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetDpiServerInfoForCurrentProcess
 *     IsAdaptiveQueueDetachExempted
 *     IsToplevelWindowDesktopComposed
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxRealInternalGetMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

void __fastcall xxxMoveSize(struct tagWND *a1, int a2, int a3)
{
  struct MOVESIZEDATA *v5; // r12
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rbx
  struct tagWND *v10; // rbx
  struct tagWND *v11; // rax
  __int64 v12; // rdx
  struct MOVESIZEDATA *MoveSizeData; // rax
  struct MOVESIZEDATA *v14; // r15
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  __int64 v17; // rdx
  char v18; // bl
  __int64 UserSessionState; // rax
  int v20; // ecx
  char v21; // di
  char v22; // bl
  __int64 v23; // rax
  char v24; // di
  char v25; // bl
  __int64 v26; // rax
  char v27; // di
  char v28; // bl
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 *v49; // rdx
  __int64 v50; // rdx
  char v51; // si
  char v52; // di
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  char v56; // si
  char v57; // di
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  WindowArrangement *v61; // rcx
  char v62; // al
  __int64 v63; // rdx
  char v64; // di
  WPP_TRACE_CONTROL_BLOCK *v65; // rcx
  char v66; // bl
  char v67; // si
  void *v68; // r9
  const char *v69; // rax
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rbx
  void *v77; // rax
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  char v82; // bl
  __int64 v84; // rdx
  char v85; // di
  __int64 v86; // rax
  tagQ *v87; // rcx
  bool v88; // al
  unsigned int v89; // eax
  struct tagTHREADINFO *v90; // rax
  __int64 v91; // rdx
  __int64 message; // rdx
  int v93; // eax
  const char *v94; // rax
  __int64 v95; // rcx
  __int64 v96; // r8
  char v97; // r12
  char v98; // r13
  _DWORD *v99; // rax
  int v100; // r14d
  int v101; // edi
  int v102; // esi
  int v103; // ebx
  __int64 v104; // rax
  __int64 *v105; // r12
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  struct tagTHREADINFO *v117; // r14
  __int64 v118; // rcx
  __int64 v119; // rax
  char v120; // r14
  char v121; // si
  int v122; // ebx
  int v123; // edi
  __int64 v124; // rax
  int v125; // eax
  char v126; // di
  __int64 v127; // rax
  char v128; // di
  char v129; // bl
  __int64 v130; // rax
  int v131; // esi
  unsigned __int16 v132; // r12
  int v133; // r14d
  unsigned __int16 v134; // r13
  char v135; // di
  char v136; // bl
  __int64 v137; // rax
  int v138; // eax
  char v139; // bl
  char v140; // di
  __int64 v141; // rax
  char v142; // bl
  char v143; // di
  __int64 v144; // rax
  __int64 v145; // rdx
  char v146; // si
  char v147; // di
  __int64 v148; // rbx
  __int64 v149; // rax
  __int64 v150; // rbx
  __int64 v151; // rdx
  __int64 v152; // rcx
  void *v153; // rax
  __int64 v154; // r8
  __int64 v155; // r9
  __int64 v156; // r9
  __int64 v157; // rdx
  __int64 v158; // rcx
  int v159; // ebx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rax
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rdx
  struct MOVESIZEDATA *v173; // [rsp+28h] [rbp-89h]
  __int64 v174; // [rsp+48h] [rbp-69h]
  __int64 v175; // [rsp+50h] [rbp-61h]
  __int64 v176; // [rsp+58h] [rbp-59h]
  int v177; // [rsp+88h] [rbp-29h] BYREF
  int v178; // [rsp+8Ch] [rbp-25h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-21h] BYREF
  struct tagTHREADINFO *v180; // [rsp+A0h] [rbp-11h]
  struct tagMSG v181; // [rsp+A8h] [rbp-9h] BYREF
  struct MOVESIZEDATA *v182; // [rsp+118h] [rbp+67h] BYREF
  int v183; // [rsp+120h] [rbp+6Fh]
  int v184; // [rsp+130h] [rbp+7Fh]

  v183 = a2;
  v182 = a1;
  memset(&v181, 0, sizeof(v181));
  v5 = a1;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)v5 + 2);
  v8 = (__int64)v6;
  v180 = v6;
  v178 = 0;
  v9 = *((_QWORD *)v6 + 58);
  v177 = 0;
  if ( *(_QWORD *)(v7 + 464) != v9 || *((_QWORD *)v6 + 88) )
  {
    return;
  }
  v10 = *(struct tagWND **)(v9 + 136);
  if ( v10 )
  {
    if ( (*(_WORD *)(*((_QWORD *)v10 + 5) + 42LL) & 0x2FFF) == 0x2A2
      || (v11 = (struct tagWND *)*((_QWORD *)v10 + 13), (v10 = v11) != 0LL)
      && (*(_WORD *)(*((_QWORD *)v11 + 5) + 42LL) & 0x2FFF) == 0x2A2 )
    {
      Win32HM_LockIntoThread<0>(v8, (__int64)v10, BugCheckParameter3);
      xxxSendTransformableMessageTimeout(v10, 0x14Fu, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    }
  }
  MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(v5);
  v14 = MoveSizeData;
  if ( !MoveSizeData )
  {
    return;
  }
  *((_DWORD *)MoveSizeData + 50) &= 0xFFFFC7FF;
  *(_QWORD *)((char *)MoveSizeData + 260) = *(_QWORD *)(v8 + 800);
  AdjustProcessPriorityForDrag(MoveSizeData);
  xxxInitializeMoveSizeData(v5, v14, a2, a3);
  if ( (*((_DWORD *)v14 + 50) & 2) != 0 )
  {
    v184 = 1;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      v17 = 0LL;
      v16 = 0;
    }
    else
    {
      v16 = 1;
      v17 = 0LL;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v16 || v18 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v18,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x62u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  else
  {
    v20 = *(_DWORD *)(*(_QWORD *)(v8 + 464) + 556LL);
    if ( (v20 & 0x800000) != 0 )
    {
      v184 = 4;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v17 = 0LL;
        v21 = 0;
      }
      else
      {
        v21 = 1;
        v17 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v22 = 0;
      }
      if ( v21 || v22 )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 70528),
          5u,
          1u,
          0x63u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else if ( (v20 & 0x1000000) != 0 )
    {
      v184 = 8;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v17 = 0LL;
        v24 = 0;
      }
      else
      {
        v24 = 1;
        v17 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v25 = 0;
      }
      if ( v24 || v25 )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70528),
          5u,
          1u,
          0x64u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else
    {
      v184 = 2;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v17 = 0LL;
        v27 = 0;
      }
      else
      {
        v27 = 1;
        v17 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 70528),
          5u,
          1u,
          0x65u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
  }
  if ( (*((_DWORD *)v14 + 50) & 0x20) != 0 )
  {
    v30 = W32GetUserSessionState(v15, v17);
    *(_DWORD *)(v30 + 68144) |= 0x10000000u;
  }
  else
  {
    v33 = W32GetUserSessionState(v15, v17);
    *(_DWORD *)(v33 + 68144) &= ~0x10000000u;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 30LL) & 4) == 0 )
  {
    v34 = W32GetUserSessionState(v32, v31);
    bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v34 + 58104) + 40LL), 2);
  }
  v35 = *((_DWORD *)v14 + 44);
  v36 = 2LL;
  if ( v35 != 9 )
  {
    v36 = 0LL;
  }
  NotifyShell::DragSizeInfo(*((const struct tagWND **)v14 + 2), v36, v184);
  if ( v35 != 9 )
  {
    xxxQueryShellForSizeCooperation(v14, v37);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20056) )
  {
    v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20056);
    if ( *(_QWORD *)(v42 + 136) )
    {
      v44 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 20056);
      if ( v44 == *(_QWORD *)(v8 + 464) )
      {
        v46 = 33;
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v43) + 20056) + 136LL) + 16LL) != v8 )
        {
          v46 = 49;
        }
        v48 = *(_QWORD *)(W32GetUserSessionState(49LL, v45) + 20056);
        if ( *(_QWORD *)(*(_QWORD *)(v48 + 136) + 16LL) == v8 )
        {
          v49 = (__int64 *)v5;
        }
        else
        {
          v49 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v48, v47) + 20056) + 136LL);
        }
        xxxWindowEvent(0x80000004, v49, 0, 2, v46);
      }
    }
  }
  xxxWindowEvent(0xAu, (__int64 *)v5, 0, 0, 0);
  xxxWindowEvent(0x19u, (__int64 *)v5, 0, v183, 0);
  xxxDrawDragRectEx(v14, 0LL, 0, (struct tagRECT *)((char *)v14 + 24));
  _InterlockedOr((volatile signed __int32 *)(v8 + 520), 0x10u);
  v181.lParam = (*((unsigned __int16 *)v14 + 128) << 16) | *((unsigned __int16 *)v14 + 126);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v51 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v52 = 0;
  }
  if ( v51 || v52 )
  {
    v53 = *(_QWORD *)v5;
    v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v50);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v51,
      v52,
      *(void **)(v54 + 70528),
      5u,
      1u,
      0x66u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v53);
  }
  xxxSendTransformableMessageTimeout(v5, 0x231u, 0, 0, 0LL, 1, 1);
  v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v57 = 0;
  }
  if ( v56 || v57 )
  {
    v58 = *(_QWORD *)v5;
    v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v56,
      v57,
      *(void **)(v59 + 70528),
      5u,
      1u,
      0x67u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v58);
  }
  xxxCapture((struct tagTHREADINFO *)v8, v5, 6);
  if ( (*((_DWORD *)v14 + 50) & 0x300) != 0 )
  {
    v62 = WindowArrangement::SnapFurtherFromEdge(v61, v60);
    v63 = 0LL;
    if ( !v62 )
    {
      v64 = 1;
      goto LABEL_100;
    }
  }
  else
  {
    v63 = 0LL;
  }
  v64 = 0;
LABEL_100:
  v65 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v66 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v66 = 0;
  }
  v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v68 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70528);
    v69 = "Enabled";
    if ( !v64 )
    {
      v69 = "Disabled";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v66,
      v67,
      v68,
      4u,
      1u,
      0x68u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v69);
  }
  v70 = W32GetUserSessionState(v65, v63);
  LOBYTE(v71) = v64;
  CCursorClip::EnableSpeedBump(*(_QWORD *)(v70 + 37408), v71);
  LOBYTE(v72) = 1;
  zzzShowCursor(v72, v73);
  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)v5) )
  {
    EnableDwmSwCursorMoveSize(&v177);
    v75 = ((v177 & 1) << 20) | *((_DWORD *)v14 + 50) & 0xFFEFFFFF;
    *((_DWORD *)v14 + 50) = v75;
  }
  v76 = *(_QWORD *)v5;
  v77 = (void *)ReferenceDwmApiPort(v75, v74);
  DwmAsyncNotifyIsInMoveSizeChange(v77, v76, v184, 1, v183);
  WindowState = AdvancedWindowPos::GetWindowState(v5);
  StateString = AdvancedWindowPos::GetStateString(WindowState);
  InputTraceLogging::MoveSize::StartLoop(v5, StateString);
  if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
  {
    goto LABEL_150;
  }
  while ( 2 )
  {
    if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) != v5 )
    {
      goto LABEL_144;
    }
    v82 = 0;
    while ( 1 )
    {
      LODWORD(v173) = 1;
      if ( !((unsigned int)IsInsideMPH(v81, v80)
           ? ClientGetMessageMPH(&v181, 0LL, 0, 0, 1, 0)
           : (unsigned int)xxxRealInternalGetMessage((__int64)&v181, (unsigned __int64)v173, 0)) )
      {
        break;
      }
      if ( v181.message - 512 <= 0xE || v181.message == 35 || v181.message - 256 <= 9 )
      {
        *(_QWORD *)((char *)v14 + 260) = *(_QWORD *)(v8 + 800);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v120 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v120 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v121 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v121 = 0;
        }
        if ( v120 || v121 )
        {
          v122 = *((_DWORD *)v14 + 66);
          v123 = *((_DWORD *)v14 + 65);
          v124 = W32GetUserSessionState(WPP_GLOBAL_Control, v80);
          LODWORD(v176) = v122;
          LODWORD(v175) = v123;
          LODWORD(v174) = v181.message;
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v120,
            v121,
            *(void **)(v124 + 70528),
            5u,
            1u,
            0x69u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v174,
            v175,
            v176);
        }
        if ( !v178 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 464) + 556LL) & 0x1800000) != 0 )
          {
            v125 = *((_DWORD *)v14 + 50);
            v178 = 2;
            *((_DWORD *)v14 + 50) = v125 ^ ((unsigned __int16)v125 ^ (unsigned __int16)(v125 + 2048)) & 0x3800;
          }
          else
          {
            v178 = 1;
          }
        }
        goto LABEL_144;
      }
      if ( !(unsigned int)xxxCallMsgFilter((__int64)&v181, (unsigned int)(v183 != 9) + 3) )
      {
        xxxTranslateMessage((__int64)&v181, 0);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v85 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v82 = 1;
        }
        if ( v85 || v82 )
        {
          v86 = W32GetUserSessionState(WPP_GLOBAL_Control, v84);
          LODWORD(v174) = v181.message;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v85,
            v82,
            *(void **)(v86 + 70528),
            5u,
            1u,
            0x6Au,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v174);
        }
        _InterlockedOr((volatile signed __int32 *)(v8 + 520), 0x8000u);
        xxxDispatchMessage(&v181);
        _InterlockedAnd((volatile signed __int32 *)(v8 + 520), 0xFFFF7FFF);
        v82 = 0;
      }
LABEL_143:
      if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) != v5 )
      {
        goto LABEL_144;
      }
    }
    if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
    {
      goto LABEL_144;
    }
    if ( (*(_DWORD *)(v8 + 1360) & 0x40000) == 0 || (unsigned int)IsAdaptiveQueueDetachExempted(v8) )
    {
      if ( !(unsigned int)xxxWaitMessageEx(15615LL, 0LL, 0LL) )
      {
        goto LABEL_144;
      }
      goto LABEL_143;
    }
    v87 = *(tagQ **)(v8 + 464);
    v177 = 0;
    v88 = tagQ::AreMultipleThreadsAttached(v87);
    v89 = (unsigned int)xxxWaitMessageEx(15367LL, v88 ? 200 : 5000, (enum SLEEP_STATUS *)&v177);
    v81 = (unsigned int)v177;
    if ( v89 || v177 )
    {
      if ( v177 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(v8 + 464)) )
        {
          v90 = SlowAppThreadInShellFrame((struct tagTHREADINFO *)v8, 0LL, 0LL, 1);
          if ( v90 )
          {
            TryDetachShellFrame(v8, (__int64)v90, v177 == 2, 1);
          }
        }
      }
      goto LABEL_143;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v82 = 1;
    }
    v126 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v82 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v127 = W32GetUserSessionState(WPP_GLOBAL_Control, v80);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v126,
        *(void **)(v127 + 70528),
        3u,
        1u,
        0x6Bu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
LABEL_144:
    EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(v14, v80);
    if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) == v5 )
    {
      if ( (*((_DWORD *)v14 + 50) & 8) == 0 )
      {
        message = v181.message;
        if ( v181.message == 35 )
        {
          xxxCallHook(2LL, 0LL, 0LL, 5);
          message = v181.message;
        }
        if ( (*((_DWORD *)v14 + 50) & 1) != 0
          && !(unsigned int)xxxTrackInitSize(v5, message, v181.wParam, v181.lParam, v14) )
        {
          break;
        }
        BugCheckParameter3[0] = 0LL;
        PhysicalToLogicalDPIPoint(
          (__int64)BugCheckParameter3,
          (__int64)v14 + 260,
          *(unsigned int *)(*((_QWORD *)v5 + 5) + 288LL),
          (__int64)v14 + 216);
        v81 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          v80 = 0LL;
          v128 = 0;
        }
        else
        {
          v128 = 1;
          v80 = 0LL;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v129 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v129 = 0;
        }
        if ( v128 || v129 )
        {
          v130 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          LODWORD(v175) = HIDWORD(BugCheckParameter3[0]);
          LODWORD(v174) = BugCheckParameter3[0];
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v128,
            v129,
            *(void **)(v130 + 70528),
            5u,
            1u,
            0x6Eu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v174,
            v175);
          v80 = 0LL;
        }
        v131 = *((_DWORD *)v14 + 42);
        v132 = v131 + LOWORD(BugCheckParameter3[0]);
        v133 = *((_DWORD *)v14 + 43);
        v134 = v133 + WORD2(BugCheckParameter3[0]);
        if ( (*((_DWORD *)v14 + 50) & 1) != 0 )
        {
          v5 = v182;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v135 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v135 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v136 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v136 = 0;
          }
          if ( v135 || v136 )
          {
            v137 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v175) = v133;
            LODWORD(v174) = v131;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v135,
              v136,
              *(void **)(v137 + 70528),
              5u,
              1u,
              0x6Fu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v174,
              v175);
          }
          v138 = v132;
          v5 = v182;
          xxxMS_TrackMove(v182, v181.message, v181.wParam, v138 | (v134 << 16), v14);
        }
        v8 = (__int64)v180;
        if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
        {
          break;
        }
        continue;
      }
      v139 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
      v140 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v139 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v141 = W32GetUserSessionState(WPP_GLOBAL_Control, v91);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v139,
          v140,
          *(void **)(v141 + 70528),
          4u,
          1u,
          0x6Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      *((_DWORD *)v14 + 50) &= ~8u;
    }
    else
    {
      v142 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
      v143 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v142 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v144 = W32GetUserSessionState(WPP_GLOBAL_Control, v91);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v142,
          v143,
          *(void **)(v144 + 70528),
          4u,
          1u,
          0x6Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      xxxMS_TrackMove(v5, 256, 27LL, 1u, v14);
    }
    break;
  }
LABEL_150:
  v93 = AdvancedWindowPos::GetWindowState(v5);
  v94 = AdvancedWindowPos::GetStateString(v93);
  BugCheckParameter3[0] = (ULONG_PTR)v94;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v95 = WPP_GLOBAL_Control->Flags[0], (v95 & 1) == 0)
    || (v97 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v97 = 0;
  }
  v98 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v97 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v99 = (_DWORD *)*((_QWORD *)v182 + 5);
    v100 = v99[23];
    v101 = v99[25];
    v102 = v99[22];
    v103 = v99[24];
    v104 = W32GetUserSessionState(v95, WPP_GLOBAL_Control);
    LODWORD(v176) = v100;
    LODWORD(v175) = v102;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v97,
      v98,
      *(void **)(v104 + 70528),
      4u,
      1u,
      0x70u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      (const char *)BugCheckParameter3[0],
      v175,
      v176,
      v103,
      v101,
      v103 - v102,
      v101 - v100);
    v94 = (const char *)BugCheckParameter3[0];
  }
  v105 = (__int64 *)v182;
  InputTraceLogging::MoveSize::EndLoop(v182, v94, v96);
  v108 = W32GetUserSessionState(v107, v106);
  CCursorClip::EnableSpeedBump(*(_QWORD *)(v108 + 37408), 0LL);
  if ( *(_QWORD *)(W32GetUserSessionState(v110, v109) + 20056)
    && (v114 = *(_QWORD *)(W32GetUserSessionState(v112, v111) + 20056), *(_QWORD *)(v114 + 136)) )
  {
    v115 = W32GetUserSessionState(v114, v113);
    v117 = v180;
    v118 = *(_QWORD *)(v115 + 20056);
    if ( v118 == *((_QWORD *)v180 + 58) )
    {
      v119 = W32GetUserSessionState(v118, v116);
      xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(v119 + 20056) + 136LL), 0, 2, 33);
    }
  }
  else
  {
    v117 = v180;
  }
  xxxWindowEvent(0xBu, v105, 0, 0, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v146 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v146 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v147 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v147 = 0;
  }
  if ( v146 || v147 )
  {
    v148 = *v105;
    v149 = W32GetUserSessionState(WPP_GLOBAL_Control, v145);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v146,
      v147,
      *(void **)(v149 + 70528),
      5u,
      1u,
      0x71u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v148);
  }
  xxxSendTransformableMessageTimeout((struct tagWND *)v105, 0x232u, 0, 0, 0LL, 1, 1);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)v14 + 50) & 0x1000000) == 0 )
    {
      SendShellNotificationsOnHardExit(v14);
    }
  }
  else if ( (*(_DWORD *)(*((_QWORD *)v14 + 2) + 384LL) & 0x10) == 0 || (*((_DWORD *)v14 + 50) & 0x1000000) == 0 )
  {
    ReportMoveSizeCompletionToShell(v14);
  }
  DisableDwmSwCursorMoveSize((*((_DWORD *)v14 + 50) >> 20) & 1);
  *((_DWORD *)v14 + 50) &= ~0x100000u;
  v150 = *v105;
  v153 = (void *)ReferenceDwmApiPort(v152, v151);
  DwmAsyncNotifyIsInMoveSizeChange(v153, v150, v184, 0, v183);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v14 + 400), 0LL, v14);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v14 + 400), v14, v154, v155);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v14 + 400), 0LL, v14, v156);
  *((_DWORD *)v14 + 50) &= ~0x8000u;
  AdjustProcessPriorityForDrag(v14);
  if ( (*(_BYTE *)(v105[5] + 30) & 4) == 0 )
  {
    v159 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v158) + 4);
    v162 = W32GetUserSessionState(v161, v160);
    bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v162 + 58104) + 40LL), v159 + 3);
  }
  v163 = W32GetUserSessionState(v158, v157);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v163 + 58104) + 40LL), 0LL, 0LL, 0);
  _InterlockedAnd((volatile signed __int32 *)v117 + 130, 0xFFFFFFEF);
  if ( (*((_DWORD *)v14 + 50) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v165, v164) + 44232) )
    {
      v166 = W32GetUserSessionState(v165, v164);
      GreDeleteObject(*(_QWORD *)(v166 + 44232));
      *(_QWORD *)(W32GetUserSessionState(v168, v167) + 44232) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v170, v169) + 44404) = 0;
    }
  }
  v171 = W32GetUserSessionState(v165, v164);
  *(_DWORD *)(v171 + 68144) &= ~0x10000000u;
  MOVESIZEDATA::FreeMoveSizeData(&v182);
  zzzShowCursor(0LL, v172);
}
