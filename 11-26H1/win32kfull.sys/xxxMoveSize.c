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

void __fastcall xxxMoveSize(struct tagWND *a1, unsigned int a2, unsigned int a3)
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
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  struct MOVESIZEDATA *v17; // r15
  __int64 v18; // r8
  __int64 v19; // r9
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // di
  __int64 v22; // rdx
  char v23; // bl
  __int64 UserSessionState; // rax
  int v25; // ecx
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  char v29; // di
  char v30; // bl
  __int64 v31; // rax
  char v32; // di
  char v33; // bl
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 *v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  char v72; // si
  char v73; // di
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  char v79; // si
  char v80; // di
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rdx
  WindowArrangement *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  char v87; // al
  __int64 v88; // rdx
  char v89; // di
  WPP_TRACE_CONTROL_BLOCK *v90; // rcx
  char v91; // bl
  char v92; // si
  void *v93; // r9
  const char *v94; // rax
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rbx
  void *v102; // rax
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  char v109; // bl
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r9
  char v114; // di
  __int64 v115; // rax
  tagQ *v116; // rcx
  bool v117; // al
  unsigned int v118; // eax
  struct tagTHREADINFO *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  __int64 message; // rdx
  int v124; // eax
  const char *v125; // rax
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  char v129; // r12
  char v130; // r13
  _DWORD *v131; // rax
  int v132; // r14d
  int v133; // edi
  int v134; // esi
  int v135; // ebx
  __int64 v136; // rax
  __int64 *v137; // r12
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // r9
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // r9
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // r8
  __int64 v158; // r9
  struct tagTHREADINFO *v159; // r14
  __int64 v160; // rcx
  __int64 v161; // rax
  char v162; // r14
  char v163; // si
  int v164; // ebx
  int v165; // edi
  __int64 v166; // rax
  int v167; // eax
  char v168; // di
  __int64 v169; // rax
  char v170; // di
  char v171; // bl
  __int64 v172; // rax
  int v173; // esi
  unsigned __int16 v174; // r12
  int v175; // r14d
  unsigned __int16 v176; // r13
  char v177; // di
  char v178; // bl
  __int64 v179; // rax
  int v180; // eax
  char v181; // bl
  char v182; // di
  __int64 v183; // rax
  char v184; // bl
  char v185; // di
  __int64 v186; // rax
  __int64 v187; // rdx
  __int64 v188; // r8
  __int64 v189; // r9
  char v190; // si
  char v191; // di
  __int64 v192; // rbx
  __int64 v193; // rax
  __int64 v194; // rbx
  __int64 v195; // rdx
  __int64 v196; // rcx
  void *v197; // rax
  __int64 v198; // r9
  __int64 v199; // r8
  __int64 v200; // r9
  __int64 v201; // r9
  __int64 v202; // rdx
  __int64 v203; // r8
  __int64 v204; // r9
  __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // r8
  __int64 v208; // r9
  int v209; // ebx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // r8
  __int64 v213; // r9
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rdx
  __int64 v217; // rcx
  __int64 v218; // r8
  __int64 v219; // r9
  __int64 v220; // rax
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // r8
  __int64 v224; // r9
  __int64 v225; // rdx
  __int64 v226; // rcx
  __int64 v227; // r8
  __int64 v228; // r9
  __int64 v229; // rax
  __int64 v230; // rdx
  struct MOVESIZEDATA *v231; // [rsp+28h] [rbp-89h]
  __int64 v232; // [rsp+48h] [rbp-69h]
  __int64 v233; // [rsp+50h] [rbp-61h]
  __int64 v234; // [rsp+58h] [rbp-59h]
  int v235; // [rsp+88h] [rbp-29h] BYREF
  int v236; // [rsp+8Ch] [rbp-25h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-21h] BYREF
  struct tagTHREADINFO *v238; // [rsp+A0h] [rbp-11h]
  struct tagMSG v239; // [rsp+A8h] [rbp-9h] BYREF
  struct MOVESIZEDATA *v240; // [rsp+118h] [rbp+67h] BYREF
  int v241; // [rsp+120h] [rbp+6Fh]
  unsigned int v242; // [rsp+130h] [rbp+7Fh]

  v241 = a2;
  v240 = a1;
  memset(&v239, 0, sizeof(v239));
  v5 = a1;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)v5 + 2);
  v8 = (__int64)v6;
  v238 = v6;
  v236 = 0;
  v9 = *((_QWORD *)v6 + 58);
  v235 = 0;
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
  v17 = MoveSizeData;
  if ( !MoveSizeData )
  {
    return;
  }
  *((_DWORD *)MoveSizeData + 50) &= 0xFFFFC7FF;
  *(_QWORD *)((char *)MoveSizeData + 260) = *(_QWORD *)(v8 + 800);
  AdjustProcessPriorityForDrag(MoveSizeData, v14, v15, v16);
  xxxInitializeMoveSizeData(v5, v17, a2, a3);
  if ( (*((_DWORD *)v17 + 50) & 2) != 0 )
  {
    v242 = 1;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      v22 = 0LL;
      v21 = 0;
    }
    else
    {
      v21 = 1;
      v22 = 0LL;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v21 || v23 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v23,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x62u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  else
  {
    v25 = *(_DWORD *)(*(_QWORD *)(v8 + 464) + 556LL);
    if ( (v25 & 0x800000) != 0 )
    {
      v242 = 4;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v22 = 0LL;
        v26 = 0;
      }
      else
      {
        v26 = 1;
        v22 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v27 = 0;
      }
      if ( v26 || v27 )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70528),
          5u,
          1u,
          0x63u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else if ( (v25 & 0x1000000) != 0 )
    {
      v242 = 8;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v22 = 0LL;
        v29 = 0;
      }
      else
      {
        v29 = 1;
        v22 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v30 = 0;
      }
      if ( v29 || v30 )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 70528),
          5u,
          1u,
          0x64u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
    else
    {
      v242 = 2;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v22 = 0LL;
        v32 = 0;
      }
      else
      {
        v32 = 1;
        v22 = 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v33 = 0;
      }
      if ( v32 || v33 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70528),
          5u,
          1u,
          0x65u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
    }
  }
  if ( (*((_DWORD *)v17 + 50) & 0x20) != 0 )
  {
    v35 = W32GetUserSessionState(v20, v22, v18, v19);
    *(_DWORD *)(v35 + 68144) |= 0x10000000u;
  }
  else
  {
    v40 = W32GetUserSessionState(v20, v22, v18, v19);
    *(_DWORD *)(v40 + 68144) &= ~0x10000000u;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 30LL) & 4) == 0 )
  {
    v41 = W32GetUserSessionState(v37, v36, v38, v39);
    bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v41 + 58104) + 40LL), 2);
  }
  v42 = *((_DWORD *)v17 + 44);
  v43 = 2LL;
  if ( v42 != 9 )
  {
    v43 = 0LL;
  }
  NotifyShell::DragSizeInfo(*((const struct tagWND **)v17 + 2), v43, v242);
  if ( v42 != 9 )
  {
    xxxQueryShellForSizeCooperation(v17, v44, v46, v47);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v45, v44, v46, v47) + 20056) )
  {
    v53 = *(_QWORD *)(W32GetUserSessionState(v49, v48, v50, v51) + 20056);
    if ( *(_QWORD *)(v53 + 136) )
    {
      v57 = *(_QWORD *)(W32GetUserSessionState(v53, v52, v54, v55) + 20056);
      if ( v57 == *(_QWORD *)(v8 + 464) )
      {
        v63 = 33;
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v57, v56, v58, v59) + 20056) + 136LL) + 16LL) != v8 )
        {
          v63 = 49;
        }
        v65 = *(_QWORD *)(W32GetUserSessionState(49LL, v60, v61, v62) + 20056);
        if ( *(_QWORD *)(*(_QWORD *)(v65 + 136) + 16LL) == v8 )
        {
          v68 = (__int64 *)v5;
        }
        else
        {
          v68 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v65, v64, v66, v67) + 20056) + 136LL);
        }
        xxxWindowEvent(0x80000004, v68, 0, 2u, v63);
      }
    }
  }
  xxxWindowEvent(0xAu, (__int64 *)v5, 0, 0, 0);
  xxxWindowEvent(0x19u, (__int64 *)v5, 0, v241, 0);
  xxxDrawDragRectEx(v17, 0LL, 0, (struct tagRECT *)((char *)v17 + 24));
  _InterlockedOr((volatile signed __int32 *)(v8 + 520), 0x10u);
  v239.lParam = (*((unsigned __int16 *)v17 + 128) << 16) | *((unsigned __int16 *)v17 + 126);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v72 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v73 = 0;
  }
  if ( v72 || v73 )
  {
    v74 = *(_QWORD *)v5;
    v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v69, v70, v71);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v72,
      v73,
      *(void **)(v75 + 70528),
      5u,
      1u,
      0x66u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v74);
  }
  xxxSendTransformableMessageTimeout(v5, 0x231u, 0, 0, 0LL, 1, 1);
  v79 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v80 = 0;
  }
  if ( v79 || v80 )
  {
    v81 = *(_QWORD *)v5;
    v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v76, v77, v78);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v79,
      v80,
      *(void **)(v82 + 70528),
      5u,
      1u,
      0x67u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v81);
  }
  xxxCapture((struct tagTHREADINFO *)v8, v5, 6LL, v78);
  if ( (*((_DWORD *)v17 + 50) & 0x300) != 0 )
  {
    v87 = WindowArrangement::SnapFurtherFromEdge(v84, v83, v85, v86);
    v88 = 0LL;
    if ( !v87 )
    {
      v89 = 1;
      goto LABEL_100;
    }
  }
  else
  {
    v88 = 0LL;
  }
  v89 = 0;
LABEL_100:
  v90 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v91 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v91 = 0;
  }
  v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v93 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v85, v86) + 70528);
    v94 = "Enabled";
    if ( !v89 )
    {
      v94 = "Disabled";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v91,
      v92,
      v93,
      4u,
      1u,
      0x68u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v94);
  }
  v95 = W32GetUserSessionState(v90, v88, v85, v86);
  LOBYTE(v96) = v89;
  CCursorClip::EnableSpeedBump(*(_QWORD *)(v95 + 37408), v96);
  LOBYTE(v97) = 1;
  zzzShowCursor(v97, v98);
  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)v5) )
  {
    EnableDwmSwCursorMoveSize(&v235);
    v100 = ((v235 & 1) << 20) | *((_DWORD *)v17 + 50) & 0xFFEFFFFF;
    *((_DWORD *)v17 + 50) = v100;
  }
  v101 = *(_QWORD *)v5;
  v102 = (void *)ReferenceDwmApiPort(v100, v99);
  DwmAsyncNotifyIsInMoveSizeChange(v102, v101, v242, 1, v241);
  WindowState = AdvancedWindowPos::GetWindowState(v5);
  StateString = AdvancedWindowPos::GetStateString(WindowState);
  InputTraceLogging::MoveSize::StartLoop(v5, StateString);
  if ( (*((_DWORD *)v17 + 50) & 8) != 0 )
  {
    goto LABEL_150;
  }
  while ( 2 )
  {
    if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) != v5 )
    {
      goto LABEL_144;
    }
    v109 = 0;
    while ( 1 )
    {
      LODWORD(v231) = 1;
      if ( !((unsigned int)IsInsideMPH(v106, v105)
           ? ClientGetMessageMPH(&v239, 0LL, 0, 0, 1, 0)
           : (unsigned int)xxxRealInternalGetMessage((__int64)&v239, (unsigned __int64)v231, 0)) )
      {
        break;
      }
      if ( v239.message - 512 <= 0xE || v239.message == 35 || v239.message - 256 <= 9 )
      {
        *(_QWORD *)((char *)v17 + 260) = *(_QWORD *)(v8 + 800);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v162 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v162 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v163 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v163 = 0;
        }
        if ( v162 || v163 )
        {
          v164 = *((_DWORD *)v17 + 66);
          v165 = *((_DWORD *)v17 + 65);
          v166 = W32GetUserSessionState(WPP_GLOBAL_Control, v105, v107, v108);
          LODWORD(v234) = v164;
          LODWORD(v233) = v165;
          LODWORD(v232) = v239.message;
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v162,
            v163,
            *(void **)(v166 + 70528),
            5u,
            1u,
            0x69u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v232,
            v233,
            v234);
        }
        if ( !v236 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 464) + 556LL) & 0x1800000) != 0 )
          {
            v167 = *((_DWORD *)v17 + 50);
            v236 = 2;
            *((_DWORD *)v17 + 50) = v167 ^ ((unsigned __int16)v167 ^ (unsigned __int16)(v167 + 2048)) & 0x3800;
          }
          else
          {
            v236 = 1;
          }
        }
        goto LABEL_144;
      }
      if ( !(unsigned int)xxxCallMsgFilter((__int64)&v239, (unsigned int)(v241 != 9) + 3) )
      {
        xxxTranslateMessage((__int64)&v239, 0);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v114 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v114 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v109 = 1;
        }
        if ( v114 || v109 )
        {
          v115 = W32GetUserSessionState(WPP_GLOBAL_Control, v111, v112, v113);
          LODWORD(v232) = v239.message;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v114,
            v109,
            *(void **)(v115 + 70528),
            5u,
            1u,
            0x6Au,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v232);
        }
        _InterlockedOr((volatile signed __int32 *)(v8 + 520), 0x8000u);
        xxxDispatchMessage(&v239);
        _InterlockedAnd((volatile signed __int32 *)(v8 + 520), 0xFFFF7FFF);
        v109 = 0;
      }
LABEL_143:
      if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) != v5 )
      {
        goto LABEL_144;
      }
    }
    if ( (*((_DWORD *)v17 + 50) & 8) != 0 )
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
    v116 = *(tagQ **)(v8 + 464);
    v235 = 0;
    v117 = tagQ::AreMultipleThreadsAttached(v116);
    v118 = (unsigned int)xxxWaitMessageEx(15367LL, v117 ? 200 : 5000, (enum SLEEP_STATUS *)&v235);
    v106 = (unsigned int)v235;
    if ( v118 || v235 )
    {
      if ( v235 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(v8 + 464)) )
        {
          v119 = SlowAppThreadInShellFrame((struct tagTHREADINFO *)v8, 0LL, 0LL, 1);
          if ( v119 )
          {
            TryDetachShellFrame(v8, (__int64)v119, v235 == 2, 1LL);
          }
        }
      }
      goto LABEL_143;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v109 = 1;
    }
    v168 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v109 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v169 = W32GetUserSessionState(WPP_GLOBAL_Control, v105, v107, v108);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v109,
        v168,
        *(void **)(v169 + 70528),
        3u,
        1u,
        0x6Bu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
LABEL_144:
    EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(v17, v105, v107, v108);
    if ( *(struct MOVESIZEDATA **)(*(_QWORD *)(v8 + 464) + 128LL) == v5 )
    {
      if ( (*((_DWORD *)v17 + 50) & 8) == 0 )
      {
        message = v239.message;
        if ( v239.message == 35 )
        {
          xxxCallHook(2LL, 0LL, 0LL, 5LL);
          message = v239.message;
        }
        if ( (*((_DWORD *)v17 + 50) & 1) != 0
          && !(unsigned int)xxxTrackInitSize(v5, message, v239.wParam, v239.lParam, v17) )
        {
          break;
        }
        BugCheckParameter3[0] = 0LL;
        PhysicalToLogicalDPIPoint(
          (__int64)BugCheckParameter3,
          (__int64)v17 + 260,
          *(unsigned int *)(*((_QWORD *)v5 + 5) + 288LL),
          (__int64)v17 + 216);
        v106 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          v105 = 0LL;
          v170 = 0;
        }
        else
        {
          v170 = 1;
          v105 = 0LL;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v171 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v171 = 0;
        }
        if ( v170 || v171 )
        {
          v172 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v107, v108);
          LODWORD(v233) = HIDWORD(BugCheckParameter3[0]);
          LODWORD(v232) = BugCheckParameter3[0];
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v170,
            v171,
            *(void **)(v172 + 70528),
            5u,
            1u,
            0x6Eu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v232,
            v233);
          v105 = 0LL;
        }
        v173 = *((_DWORD *)v17 + 42);
        v174 = v173 + LOWORD(BugCheckParameter3[0]);
        v175 = *((_DWORD *)v17 + 43);
        v176 = v175 + WORD2(BugCheckParameter3[0]);
        if ( (*((_DWORD *)v17 + 50) & 1) != 0 )
        {
          v5 = v240;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v177 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v177 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v178 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v178 = 0;
          }
          if ( v177 || v178 )
          {
            v179 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v107, v108);
            LODWORD(v233) = v175;
            LODWORD(v232) = v173;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v177,
              v178,
              *(void **)(v179 + 70528),
              5u,
              1u,
              0x6Fu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v232,
              v233);
          }
          v180 = v174;
          v5 = v240;
          xxxMS_TrackMove(v240, v239.message, v239.wParam, v180 | (v176 << 16), v17);
        }
        v8 = (__int64)v238;
        if ( (*((_DWORD *)v17 + 50) & 8) != 0 )
        {
          break;
        }
        continue;
      }
      v181 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
      v182 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v181 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v183 = W32GetUserSessionState(WPP_GLOBAL_Control, v120, v121, v122);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v181,
          v182,
          *(void **)(v183 + 70528),
          4u,
          1u,
          0x6Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      *((_DWORD *)v17 + 50) &= ~8u;
    }
    else
    {
      v184 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
      v185 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v184 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v186 = W32GetUserSessionState(WPP_GLOBAL_Control, v120, v121, v122);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v184,
          v185,
          *(void **)(v186 + 70528),
          4u,
          1u,
          0x6Cu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      xxxMS_TrackMove(v5, 256, 27LL, 1u, v17);
    }
    break;
  }
LABEL_150:
  v124 = AdvancedWindowPos::GetWindowState(v5);
  v125 = AdvancedWindowPos::GetStateString(v124);
  BugCheckParameter3[0] = (ULONG_PTR)v125;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v126 = WPP_GLOBAL_Control->Flags[0], (v126 & 1) == 0)
    || (v129 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v129 = 0;
  }
  v130 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v129 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v131 = (_DWORD *)*((_QWORD *)v240 + 5);
    v132 = v131[23];
    v133 = v131[25];
    v134 = v131[22];
    v135 = v131[24];
    v136 = W32GetUserSessionState(v126, WPP_GLOBAL_Control, v127, v128);
    LODWORD(v234) = v132;
    LODWORD(v233) = v134;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v129,
      v130,
      *(void **)(v136 + 70528),
      4u,
      1u,
      0x70u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      (const char *)BugCheckParameter3[0],
      v233,
      v234,
      v135,
      v133,
      v135 - v134,
      v133 - v132);
    v125 = (const char *)BugCheckParameter3[0];
  }
  v137 = (__int64 *)v240;
  InputTraceLogging::MoveSize::EndLoop(v240, v125, v127);
  v142 = W32GetUserSessionState(v139, v138, v140, v141);
  CCursorClip::EnableSpeedBump(*(_QWORD *)(v142 + 37408), 0LL);
  if ( *(_QWORD *)(W32GetUserSessionState(v144, v143, v145, v146) + 20056)
    && (v152 = *(_QWORD *)(W32GetUserSessionState(v148, v147, v149, v150) + 20056), *(_QWORD *)(v152 + 136)) )
  {
    v155 = W32GetUserSessionState(v152, v151, v153, v154);
    v159 = v238;
    v160 = *(_QWORD *)(v155 + 20056);
    if ( v160 == *((_QWORD *)v238 + 58) )
    {
      v161 = W32GetUserSessionState(v160, v156, v157, v158);
      xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(v161 + 20056) + 136LL), 0, 2u, 33);
    }
  }
  else
  {
    v159 = v238;
  }
  xxxWindowEvent(0xBu, v137, 0, 0, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v190 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v190 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v191 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v191 = 0;
  }
  if ( v190 || v191 )
  {
    v192 = *v137;
    v193 = W32GetUserSessionState(WPP_GLOBAL_Control, v187, v188, v189);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v190,
      v191,
      *(void **)(v193 + 70528),
      5u,
      1u,
      0x71u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v192);
  }
  xxxSendTransformableMessageTimeout((struct tagWND *)v137, 0x232u, 0, 0, 0LL, 1, 1);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)v17 + 50) & 0x1000000) == 0 )
    {
      SendShellNotificationsOnHardExit(v17);
    }
  }
  else if ( (*(_DWORD *)(*((_QWORD *)v17 + 2) + 384LL) & 0x10) == 0 || (*((_DWORD *)v17 + 50) & 0x1000000) == 0 )
  {
    ReportMoveSizeCompletionToShell(v17);
  }
  DisableDwmSwCursorMoveSize((*((_DWORD *)v17 + 50) >> 20) & 1);
  *((_DWORD *)v17 + 50) &= ~0x100000u;
  v194 = *v137;
  v197 = (void *)ReferenceDwmApiPort(v196, v195);
  DwmAsyncNotifyIsInMoveSizeChange(v197, v194, v242, 0, v241);
  DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v17 + 400), 0LL, v17, v198);
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v17 + 400), v17, v199, v200);
  DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v17 + 400), 0LL, v17, v201);
  *((_DWORD *)v17 + 50) &= ~0x8000u;
  AdjustProcessPriorityForDrag(v17, v202, v203, v204);
  if ( (*(_BYTE *)(v137[5] + 30) & 4) == 0 )
  {
    v209 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v206) + 4);
    v214 = W32GetUserSessionState(v211, v210, v212, v213);
    bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v214 + 58104) + 40LL), v209 + 3);
  }
  v215 = W32GetUserSessionState(v206, v205, v207, v208);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v215 + 58104) + 40LL), 0LL, 0LL, 0);
  _InterlockedAnd((volatile signed __int32 *)v159 + 130, 0xFFFFFFEF);
  if ( (*((_DWORD *)v17 + 50) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v217, v216, v218, v219) + 44232) )
    {
      v220 = W32GetUserSessionState(v217, v216, v218, v219);
      GreDeleteObject(*(_QWORD *)(v220 + 44232));
      *(_QWORD *)(W32GetUserSessionState(v222, v221, v223, v224) + 44232) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v226, v225, v227, v228) + 44404) = 0;
    }
  }
  v229 = W32GetUserSessionState(v217, v216, v218, v219);
  *(_DWORD *)(v229 + 68144) &= ~0x10000000u;
  MOVESIZEDATA::FreeMoveSizeData(&v240);
  zzzShowCursor(0LL, v230);
}
