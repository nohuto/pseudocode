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
  __int64 v0; // rcx
  Gre::Base *RemoteContext; // r15
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  _QWORD *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rbx
  InteractiveControlManager *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  void *v42; // rbx
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  struct tagTHREADINFO *v46; // r14
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // bl
  char v58; // si
  __int64 v59; // rax
  __int64 v60; // rdx
  WPP_TRACE_CONTROL_BLOCK *v61; // rcx
  char v62; // si
  char v63; // bp
  int v64; // ebx
  __int64 v65; // rax
  __int64 v66; // rdx
  void *v67; // rcx
  void *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  _QWORD *i; // rbx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  WPP_TRACE_CONTROL_BLOCK *v103; // rcx
  char v104; // bl
  char v105; // di
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  signed __int32 v118[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v119; // [rsp+48h] [rbp-40h]
  HANDLE EventHandle; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp+10h] BYREF

  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v0 = WPP_GLOBAL_Control->Flags[0], (v0 & 4) == 0)
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v0, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x14u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  SetWaitForWinstaRundown();
  DrvNotifySessionStateChange(2LL);
  *(_DWORD *)(W32GetUserSessionState(v6, v5) + 2720) = 0;
  _InterlockedOr(v118, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v8, v7);
  if ( !IsRemoteConnection(v10, v9) )
  {
    UnregisterDeviceClassNotifications(v12, v11);
  }
  EnterCrit(1LL, 0LL);
  InitializePointerDevicesPresenceState(0LL, v13);
  *(_DWORD *)(W32GetUserSessionState(v15, v14) + 69796) = 1;
  v18 = W32GetUserSessionState(v17, v16);
  *(_DWORD *)(v18 + 70304) |= 0x400u;
  v21 = W32GetUserSessionState(v20, v19);
  v24 = v21 + 70424;
  v25 = *(_QWORD **)(v21 + 70424);
  *(_DWORD *)(v21 + 70444) = 1;
  while ( v25 != (_QWORD *)v24 )
  {
    v23 = (__int64)(v25 + 14);
    if ( v25[14] )
    {
      HMAssignmentUnlock(v23);
    }
    v25 = (_QWORD *)*v25;
  }
  *(_DWORD *)(v24 + 20) = 0;
  v26 = W32GetUserSessionState(v23, v22);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v26 + 3248));
  v29 = W32GetUserSessionState(v28, v27);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v29 + 17552));
  v30 = (struct tagMOUSE_PROMOTION_QUEUE *)(v29 + 17440);
  v31 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v30);
    v30 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v30 + 24);
    --v31;
  }
  while ( v31 );
  v35 = W32GetUserSessionState(v33, v32);
  v36 = *(InteractiveControlManager **)(v35 + 18160);
  if ( v36 )
  {
    InteractiveControlManager::Deinitialize(v36);
    Win32FreePool(*(void **)(v35 + 18160));
    *(_QWORD *)(v35 + 18160) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v36, v34) + 3264) )
  {
    v39 = W32GetUserSessionState(v38, v37);
    v42 = *(void **)(v39 + 3264);
    if ( v42 )
    {
      InkProcessor::~InkProcessor(*(InkProcessor **)(v39 + 3264));
      Win32FreePool(v42);
    }
    *(_QWORD *)(W32GetUserSessionState(v41, v40) + 3264) = 0LL;
  }
  v43 = PtiCurrent();
  v45 = *(_QWORD *)&gbIgnoreStressedOutStuff;
  v46 = v43;
  if ( !gbIgnoreStressedOutStuff && *((_DWORD *)v43 + 233) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2385);
  }
  v47 = *((_QWORD *)v46 + 81);
  Timeout.QuadPart = -6000000000LL;
  v50 = W32GetUserSessionState(v45, v44);
  if ( v47 )
  {
    while ( 1 )
    {
      v51 = *(_QWORD *)(v47 + 16);
      if ( !v51
        || v51 == *(_QWORD *)(W32GetUserSessionState(v49, v48) + 64112)
        && !*(_QWORD *)(v51 + 32)
        && !*(_QWORD *)(*(_QWORD *)(v47 + 24) + 48LL)
        && (unsigned int)NumHandles(*(void **)(v50 + 70256)) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v52, v48);
      v55 = W32GetUserSessionState(v54, v53);
      KeWaitForSingleObject(*(PVOID *)(v55 + 64072), WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  v56 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v57 = 0;
  }
  v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v57,
      v58,
      *(void **)(v59 + 70528),
      4u,
      0x14u,
      0x15u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  *(_DWORD *)(W32GetUserSessionState(v56, v48) + 37580) = 1;
  v61 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v62 = 0;
  }
  v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v64 = *((_DWORD *)v46 + 233);
    v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v60);
    LODWORD(v119) = v64;
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v62,
      v63,
      *(void **)(v65 + 70528),
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids,
      v46,
      v119);
  }
  *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20344) = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  v67 = *(void **)(v50 + 70264);
  if ( v67 )
  {
    ZwClose(v67);
    *(_QWORD *)(v50 + 70264) = 0LL;
  }
  v68 = *(void **)(v50 + 70256);
  if ( v68 )
  {
    ObCloseHandle(v68, 0);
    *(_QWORD *)(v50 + 70256) = 0LL;
  }
  v69 = W32GetUserSessionState(v68, v66);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v69 + 64104));
  v72 = W32GetUserSessionState(v71, v70);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v72 + 64112));
  for ( i = (_QWORD *)(W32GetUserSessionState(v74, v73) + 58672);
        (_QWORD *)*i != i;
        FreeTimer((struct tagTIMER *)(*i - 72LL)) )
  {
    ;
  }
  TerminateDesktopThreads(v76, v75);
  if ( *(_DWORD *)(W32GetUserSessionState(v79, v78) + 70124) )
  {
    if ( *(_DWORD *)(v50 + 70132) )
    {
      bDrvDisconnect(*(_DWORD **)(v50 + 70176), *(_QWORD *)(v50 + 70168), *(_QWORD *)(v50 + 70200));
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  v82 = W32GetUserSessionState(v81, v80);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v82 + 20312));
  v85 = W32GetUserSessionState(v84, v83);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v85 + 63968));
  v88 = W32GetUserSessionState(v87, v86);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v88 + 20320));
  if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 72552) )
  {
    v93 = W32GetUserSessionState(v92, v91);
    ObfDereferenceObject(*(PVOID *)(v93 + 72552));
    *(_QWORD *)(W32GetUserSessionState(v95, v94) + 72552) = 0LL;
  }
  v96 = W32GetUserSessionState(v92, v91);
  HMAssignmentUnlock(v96 + 37424);
  v99 = W32GetUserSessionState(v98, v97);
  HMAssignmentUnlock(v99 + 37432);
  _InterlockedAnd((volatile signed __int32 *)v46 + 130, 0xFFFFF7FF);
  *(_QWORD *)(W32GetUserSessionState(v101, v100) + 19840) = 0LL;
  v103 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v104 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v104 = 0;
  }
  v105 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v104 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v106 = W32GetUserSessionState(WPP_GLOBAL_Control, v102);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v104,
      v105,
      *(void **)(v106 + 70528),
      4u,
      0x14u,
      0x17u,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v103, v102);
  if ( !IsCurrentSessionHostServiceSession() )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  v109 = W32GetUserSessionState(v108, v107);
  *(_DWORD *)(v109 + 70304) |= 0x1000u;
  if ( *(_QWORD *)(W32GetUserSessionState(v111, v110) + 69744) )
  {
    v114 = W32GetUserSessionState(v113, v112);
    KeSetEvent(*(PRKEVENT *)(v114 + 69744), 1, 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v113, v112) + 69752) )
  {
    v117 = W32GetUserSessionState(v116, v115);
    KeSetEvent(*(PRKEVENT *)(v117 + 69752), 1, 0);
  }
}
