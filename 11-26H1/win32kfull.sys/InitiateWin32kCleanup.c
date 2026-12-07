/*
 * XREFs of ?InitiateWin32kCleanup@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??1InkProcessor@@AEAA@XZ
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?Deinitialize@InteractiveControlManager@@AEAAXXZ
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?NumHandles@@YAKPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWaitForWinstaRundown@@YAXXZ
 *     ?TerminateDesktopThreads@@YAXXZ
 *     bDrvDisconnect
 *     FreeTimer
 *     GreDrvDisconnect
 *     InitializePointerDevicesPresenceState
 *     IsCurrentSessionHostServiceSession
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void InitiateWin32kCleanup(void)
{
  ULONG v0; // ecx
  __int64 v1; // r8
  Gre::Base *RemoteContext; // r15
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdi
  _QWORD *v35; // rbx
  __int64 v36; // rax
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v41; // rbx
  __int64 v42; // rdi
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  int v46; // edx
  __int64 v47; // rbx
  __int64 v48; // r8
  InteractiveControlManager *v49; // rcx
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rax
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  void *v57; // rbx
  struct tagTHREADINFO *v58; // rax
  int v59; // edx
  __int64 v60; // r8
  int v61; // ecx
  struct tagTHREADINFO *v62; // r14
  __int64 v63; // rsi
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // rdi
  __int64 v67; // r8
  __int64 v68; // rbx
  __int64 v69; // rcx
  int v70; // edx
  int v71; // ecx
  __int64 v72; // r8
  __int64 v73; // rax
  int v74; // ecx
  char v75; // bl
  char v76; // si
  __int64 v77; // rax
  int v78; // edx
  __int64 v79; // r8
  int v80; // ecx
  char v81; // si
  char v82; // bp
  int v83; // ebx
  __int64 v84; // rax
  int v85; // edx
  __int64 v86; // r8
  void *v87; // rcx
  void *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rdx
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  __int64 v94; // rax
  __int64 v95; // rdx
  int v96; // edx
  int v97; // ecx
  __int64 v98; // r8
  int v99; // edx
  int v100; // ecx
  _QWORD *i; // rbx
  __int64 v102; // r8
  int v103; // edx
  int v104; // ecx
  __int64 v105; // r8
  int v106; // edx
  int v107; // ecx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rdx
  int v111; // edx
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // rax
  __int64 v115; // rdx
  int v116; // edx
  int v117; // ecx
  __int64 v118; // r8
  __int64 v119; // rax
  __int64 v120; // rdx
  int v121; // edx
  int v122; // ecx
  __int64 v123; // r8
  int v124; // edx
  int v125; // ecx
  __int64 v126; // r8
  __int64 v127; // rax
  int v128; // edx
  int v129; // ecx
  __int64 v130; // r8
  __int64 v131; // rax
  int v132; // edx
  int v133; // ecx
  __int64 v134; // r8
  __int64 v135; // rax
  int v136; // edx
  int v137; // ecx
  __int64 v138; // r8
  __int64 v139; // rdx
  __int64 v140; // r8
  WPP_TRACE_CONTROL_BLOCK *v141; // rcx
  char v142; // bl
  char v143; // di
  __int64 v144; // rax
  int v145; // edx
  int v146; // ecx
  __int64 v147; // r8
  __int64 v148; // rax
  int v149; // edx
  int v150; // ecx
  __int64 v151; // r8
  int v152; // edx
  int v153; // ecx
  __int64 v154; // r8
  __int64 v155; // rax
  int v156; // edx
  int v157; // ecx
  __int64 v158; // r8
  __int64 v159; // rax
  signed __int32 v160[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v161; // [rsp+48h] [rbp-40h]
  HANDLE EventHandle; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp+10h] BYREF

  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v0 = WPP_GLOBAL_Control->Flags[0], (v0 & 4) == 0)
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v0, (_DWORD)WPP_GLOBAL_Control, v1);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x14u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  SetWaitForWinstaRundown();
  DrvNotifySessionStateChange(2LL);
  *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 2720) = 0;
  _InterlockedOr(v160, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v10, v9);
  if ( !IsRemoteConnection(v12, v11, v13, v14) )
  {
    UnregisterDeviceClassNotifications(v16, v15, v17);
  }
  EnterCrit(1LL, 0LL);
  InitializePointerDevicesPresenceState(0, v18, v19);
  *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 69796) = 1;
  v26 = W32GetUserSessionState(v24, v23, v25);
  *(_DWORD *)(v26 + 70304) |= 0x400u;
  v30 = W32GetUserSessionState(v28, v27, v29);
  v34 = v30 + 70424;
  v35 = *(_QWORD **)(v30 + 70424);
  *(_DWORD *)(v30 + 70444) = 1;
  while ( v35 != (_QWORD *)v34 )
  {
    v32 = (__int64)(v35 + 14);
    if ( v35[14] )
    {
      HMAssignmentUnlock(v32);
    }
    v35 = (_QWORD *)*v35;
  }
  *(_DWORD *)(v34 + 20) = 0;
  v36 = W32GetUserSessionState(v32, v31, v33);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v36 + 3248));
  v40 = W32GetUserSessionState(v38, v37, v39);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v40 + 17552));
  v41 = (struct tagMOUSE_PROMOTION_QUEUE *)(v40 + 17440);
  v42 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v41);
    v41 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v41 + 24);
    --v42;
  }
  while ( v42 );
  v47 = W32GetUserSessionState(v44, v43, v45);
  v49 = *(InteractiveControlManager **)(v47 + 18160);
  if ( v49 )
  {
    InteractiveControlManager::Deinitialize(v49);
    Win32FreePool(*(void **)(v47 + 18160));
    *(_QWORD *)(v47 + 18160) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)v49, v46, v48) + 3264) )
  {
    v53 = W32GetUserSessionState(v51, v50, v52);
    v57 = *(void **)(v53 + 3264);
    if ( v57 )
    {
      InkProcessor::~InkProcessor(*(InkProcessor **)(v53 + 3264));
      Win32FreePool(v57);
    }
    *(_QWORD *)(W32GetUserSessionState(v55, v54, v56) + 3264) = 0LL;
  }
  v58 = PtiCurrent();
  v61 = gbIgnoreStressedOutStuff;
  v62 = v58;
  if ( !gbIgnoreStressedOutStuff && *((_DWORD *)v58 + 233) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2385);
  }
  v63 = *((_QWORD *)v62 + 81);
  Timeout.QuadPart = -6000000000LL;
  v66 = W32GetUserSessionState(v61, v59, v60);
  if ( v63 )
  {
    while ( 1 )
    {
      v68 = *(_QWORD *)(v63 + 16);
      if ( !v68
        || v68 == *(_QWORD *)(W32GetUserSessionState(v65, v64, v67) + 64112)
        && !*(_QWORD *)(v68 + 32)
        && !*(_QWORD *)(*(_QWORD *)(v63 + 24) + 48LL)
        && (unsigned int)NumHandles(*(void **)(v66 + 70256)) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v69, v64);
      v73 = W32GetUserSessionState(v71, v70, v72);
      KeWaitForSingleObject(*(PVOID *)(v73 + 64072), WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  v74 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v75 = 0;
  }
  v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v77 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v64, v67);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v75,
      v76,
      *(void **)(v77 + 70528),
      4u,
      0x14u,
      0x15u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  *(_DWORD *)(W32GetUserSessionState(v74, v64, v67) + 37580) = 1;
  v80 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v81 = 0;
  }
  v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v81 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v83 = *((_DWORD *)v62 + 233);
    v84 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v78, v79);
    LODWORD(v161) = v83;
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v81,
      v82,
      *(void **)(v84 + 70528),
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids,
      v62,
      v161);
  }
  *(_QWORD *)(W32GetUserSessionState(v80, v78, v79) + 20344) = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  v87 = *(void **)(v66 + 70264);
  if ( v87 )
  {
    ZwClose(v87);
    *(_QWORD *)(v66 + 70264) = 0LL;
  }
  v88 = *(void **)(v66 + 70256);
  if ( v88 )
  {
    ObCloseHandle(v88, 0);
    *(_QWORD *)(v66 + 70256) = 0LL;
  }
  v89 = W32GetUserSessionState((_DWORD)v88, v85, v86);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v89 + 64104), v90);
  v94 = W32GetUserSessionState(v92, v91, v93);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v94 + 64112), v95);
  for ( i = (_QWORD *)(W32GetUserSessionState(v97, v96, v98) + 58672);
        (_QWORD *)*i != i;
        FreeTimer((struct tagTIMER *)(*i - 72LL)) )
  {
    ;
  }
  TerminateDesktopThreads(v100, v99, v102);
  if ( *(_DWORD *)(W32GetUserSessionState(v104, v103, v105) + 70124) )
  {
    if ( *(_DWORD *)(v66 + 70132) )
    {
      bDrvDisconnect(*(_DWORD **)(v66 + 70176), *(_QWORD *)(v66 + 70168), *(_QWORD *)(v66 + 70200));
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  v109 = W32GetUserSessionState(v107, v106, v108);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v109 + 20312), v110);
  v114 = W32GetUserSessionState(v112, v111, v113);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v114 + 63968), v115);
  v119 = W32GetUserSessionState(v117, v116, v118);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v119 + 20320), v120);
  if ( *(_QWORD *)(W32GetUserSessionState(v122, v121, v123) + 72552) )
  {
    v127 = W32GetUserSessionState(v125, v124, v126);
    ObfDereferenceObject(*(PVOID *)(v127 + 72552));
    *(_QWORD *)(W32GetUserSessionState(v129, v128, v130) + 72552) = 0LL;
  }
  v131 = W32GetUserSessionState(v125, v124, v126);
  HMAssignmentUnlock(v131 + 37424);
  v135 = W32GetUserSessionState(v133, v132, v134);
  HMAssignmentUnlock(v135 + 37432);
  _InterlockedAnd((volatile signed __int32 *)v62 + 130, 0xFFFFF7FF);
  *(_QWORD *)(W32GetUserSessionState(v137, v136, v138) + 19840) = 0LL;
  v141 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v142 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v142 = 0;
  }
  v143 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v142 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v144 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v139, v140);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v142,
      v143,
      *(void **)(v144 + 70528),
      4u,
      0x14u,
      0x17u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v141, v139);
  if ( !IsCurrentSessionHostServiceSession() )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  v148 = W32GetUserSessionState(v146, v145, v147);
  *(_DWORD *)(v148 + 70304) |= 0x1000u;
  if ( *(_QWORD *)(W32GetUserSessionState(v150, v149, v151) + 69744) )
  {
    v155 = W32GetUserSessionState(v153, v152, v154);
    KeSetEvent(*(PRKEVENT *)(v155 + 69744), 1, 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v153, v152, v154) + 69752) )
  {
    v159 = W32GetUserSessionState(v157, v156, v158);
    KeSetEvent(*(PRKEVENT *)(v159 + 69752), 1, 0);
  }
}
