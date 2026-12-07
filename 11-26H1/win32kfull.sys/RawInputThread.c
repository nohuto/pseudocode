/*
 * XREFs of RawInputThread
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SGRDPgbFirstConnectionDone@H@@QEAAAEAHAEBH@Z
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?GetRITWakeReason@@YAHPEAK@Z
 *     ?Initialize@InkProcessor@@SAJXZ
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     ?InitTimerPowerSaving@@YAXXZ
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RegisterSystemHotkeys@@YAXXZ
 *     ?TraceLoggingMouseWheelRoutingValueAtStartup@@YAXXZ
 *     ?UpdateExternalParameters@InteractiveControlManager@@QEAAJXZ
 *     ?WakeRit@Win32k@InputTraceLogging@@SAXK@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     __security_check_cookie
 *     CheckPointerDeviceConfiguration
 *     CreatePointerDeviceProcessEvents
 *     Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline
 *     GreStartTimers
 *     InitKeyboard
 *     InitMice
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionServiceSession
 *     IsRemoteConnection
 *     memset_0
 *     RegisterCDROMNotify
 *     TransitionCursorSuppressionState
 *     xxxClientEnableMMCSS
 *     xxxRemoveQueueCompletion
 *     xxxSwitchDesktop
 *     xxxTimersProc
 *     xxxTimersProc_Old
 */

void __fastcall RawInputThread(__int64 *a1)
{
  _QWORD *v2; // rsi
  BOOL v3; // eax
  struct _KTHREAD *CurrentThread; // rbx
  BOOL v5; // r15d
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 UserSessionState; // rax
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdi
  int v34; // ebx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // ebx
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rbx
  int v45; // edx
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  int v56; // edx
  int v57; // ecx
  __int64 v58; // r8
  int v59; // edx
  int v60; // ecx
  __int64 v61; // r8
  __int64 v62; // rax
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  int v66; // edx
  __int64 v67; // r8
  __int64 v68; // rbx
  int v69; // edx
  int v70; // ecx
  __int64 v71; // r8
  int v72; // edx
  int v73; // ecx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  _KTIMER *v79; // rax
  int v80; // edx
  char v81; // r14
  __int64 v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rcx
  __int64 v85; // rdi
  __int64 v86; // rsi
  int v87; // edx
  __int64 v88; // r8
  __int64 v89; // rax
  PVOID v90; // rbx
  ULONG v91; // edi
  struct tagTHREADINFO *v92; // rbx
  int v93; // edx
  int v94; // ecx
  __int64 v95; // r8
  int v96; // edx
  int v97; // ecx
  __int64 v98; // r8
  __int64 v99; // rax
  int v100; // edx
  int v101; // ecx
  __int64 v102; // r8
  __int64 v103; // rax
  _KEVENT *v104; // rcx
  int v105; // edx
  int v106; // ecx
  NTSTATUS v107; // ebx
  __int64 v108; // r8
  int v109; // edx
  int v110; // ecx
  __int64 v111; // r8
  int v112; // edx
  __int64 v113; // r8
  int v114; // ecx
  __int64 v115; // rax
  int v116; // edx
  int v117; // ecx
  __int64 v118; // r8
  int v119; // edx
  int v120; // ecx
  __int64 v121; // r8
  __int64 v122; // rax
  int v123; // edx
  int v124; // ecx
  __int64 v125; // r8
  int v126; // edx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // rcx
  __int64 v130; // rbx
  int v131; // edx
  __int64 v132; // r8
  __int64 v133; // rax
  __int64 v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  int v138; // edx
  int v139; // ecx
  __int64 v140; // r8
  __int64 v141; // rax
  int v142; // edx
  int v143; // ecx
  __int64 v144; // r8
  int v145; // edx
  int v146; // ecx
  __int64 v147; // r8
  __int64 v148; // rax
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rax
  int v152; // edx
  int v153; // ecx
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // rax
  int v157; // ecx
  __int64 v158; // r8
  int v159; // edx
  int v160; // ecx
  __int64 v161; // r8
  __int64 v162; // rdx
  __int64 v163; // r8
  __int64 v164; // r9
  int v165; // edx
  int v166; // ecx
  __int64 v167; // r8
  __int64 v168; // rax
  int v169; // edx
  int v170; // ecx
  __int64 v171; // r8
  __int64 v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rcx
  int v175; // edx
  int v176; // ecx
  __int64 v177; // r8
  __int64 v178; // rax
  int v179; // edx
  int v180; // ecx
  __int64 v181; // r8
  __int64 v182; // rax
  int v183; // eax
  int v184; // edx
  int v185; // ecx
  __int64 v186; // r8
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // rax
  int v192; // edx
  __int64 v193; // r8
  int v194; // ebx
  int v195; // ecx
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // rax
  __int64 v199; // rdx
  __int64 v200; // rcx
  __int64 v201; // r8
  __int64 v202; // r9
  InteractiveControlManager *v203; // rax
  __int64 v204; // rdx
  __int64 v205; // r8
  int v206; // edx
  IVContainerForegroundSync *v207; // rcx
  __int64 v208; // r8
  int v209; // edx
  int v210; // ecx
  __int64 v211; // r8
  __int64 v212; // rax
  __int64 v213; // r8
  __int64 v214; // rcx
  __int64 v215; // rbx
  __int64 v216; // rdi
  __int64 v217; // rax
  int v218; // edx
  int v219; // ecx
  __int64 v220; // r8
  int v221; // edx
  int v222; // ecx
  __int64 v223; // r8
  __int64 v224; // rdx
  __int64 v225; // rcx
  int v226; // edx
  int v227; // ecx
  __int64 v228; // r8
  __int64 v229; // rdx
  __int64 v230; // rcx
  int v231; // edx
  int v232; // ecx
  __int64 v233; // r8
  int v234; // edx
  int v235; // ecx
  __int64 v236; // r8
  __int64 v237; // rax
  PVOID *Object; // [rsp+28h] [rbp-89h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-81h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-81h]
  PVOID RemoteContext; // [rsp+48h] [rbp-69h] BYREF
  LegacyInputDispatcher *v242; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  PVOID v244; // [rsp+60h] [rbp-51h] BYREF
  PRKEVENT v245; // [rsp+68h] [rbp-49h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v247[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v248; // [rsp+98h] [rbp-19h]
  __int64 v249; // [rsp+A8h] [rbp-9h]
  __int64 v250; // [rsp+B8h] [rbp+7h]
  PVOID Event; // [rsp+C8h] [rbp+17h] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  v245 = 0LL;
  v242 = 0LL;
  RemoteContext = (PVOID)GreGetRemoteContext();
  v2 = RemoteContext;
  memset_0(v247, 0, 0x50uLL);
  v3 = IsCurrentSessionServiceSession();
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 19864) = CurrentThread;
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v9 = *a1;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), 16LL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard(v11, v10, v12, v13);
  InitMice(v15, v14, v16);
  UserSessionSwitchLeaveCrit(v18, v17);
  InkProcessor::Initialize(v20, v19, v21);
  LODWORD(CurrentThread) = InitSystemThread((__int64)&DestinationString);
  UserSessionState = W32GetUserSessionState(v23, v22, v24);
  if ( (int)CurrentThread < 0 )
  {
    goto LABEL_90;
  }
  v250 = *(_QWORD *)(UserSessionState + 19904);
  UserGdiSessionState = W32GetUserGdiSessionState(v27);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    v32 = -*(_QWORD *)ProcessWin32Process;
    v31 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v31;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v33 = *(_QWORD *)(GetDispInfo(v32, v31) + 96);
  v34 = *(_DWORD *)(*(_QWORD *)(v33 + 40) + 36LL) / 2;
  v37 = *(_QWORD *)(W32GetUserSessionState(v35, *(int *)(*(_QWORD *)(v33 + 40) + 36LL) >> 31, v36) + 21040);
  *(_DWORD *)(v37 + 4960) = v34;
  v38 = *(_DWORD *)(*(_QWORD *)(v33 + 40) + 40LL) / 2;
  v40 = *(_QWORD *)(W32GetUserSessionState(v37, *(int *)(*(_QWORD *)(v33 + 40) + 40LL) >> 31, v39) + 21040);
  *(_DWORD *)(v40 + 4964) = v38;
  v43 = *(_QWORD *)(W32GetUserSessionState(v40, v41, v42) + 21040);
  v44 = *(_QWORD *)(v43 + 4960);
  *(_QWORD *)(W32GetUserSessionState(v43, v45, v46) + 20352) = v44;
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1LL, v47, v48);
  if ( !v5 )
  {
    RegisterSystemHotkeys();
  }
  v52 = W32GetUserSessionState(v50, v49, v51);
  CInputGlobals::UpdateLastInputTime(
    *(_QWORD *)(v52 + 3048),
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL,
    *(_QWORD *)(v52 + 3048));
  UserSessionSwitchLeaveCrit(v54, v53);
  v55 = Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  *(_QWORD *)(W32GetUserSessionState(v57, v56, v58) + 58704) = v55;
  if ( !*(_QWORD *)(W32GetUserSessionState(v60, v59, v61) + 58704) )
  {
    goto LABEL_90;
  }
  v62 = W32GetUserSessionState(v27, v26, v28);
  KeInitializeTimer(*(PKTIMER *)(v62 + 58704));
  v248 = *(_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 58704);
  v68 = W32GetUserSessionState(v248, v66, v67);
  if ( !*(_DWORD *)(W32GetUserSessionState(v70, v69, v71) + 69972)
    || (unsigned int)IsUtilitySession()
    || *(_DWORD *)(W32GetUserSessionState(v73, v72, v74) + 69980) )
  {
    v79 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    *(_QWORD *)(v68 + 70312) = v79;
    if ( !v79 )
    {
      goto LABEL_90;
    }
    KeInitializeTimerEx(v79, SynchronizationTimer);
  }
  v249 = *(_QWORD *)(v68 + 70312);
  if ( IsRemoteConnection(v76, v75, v77, v78) )
  {
    v81 = 1;
    v82 = W32GetUserSessionState(v27, v80, v28);
    v83 = *(_QWORD *)(v68 + 70312);
    v84 = *(_QWORD *)(v82 + 58104);
    v85 = *((_QWORD *)RemoteContext + 5);
    v86 = *(_QWORD *)(v84 + 16);
    v89 = W32GetUserSessionState(v84, v87, v88);
    LODWORD(HandleInformation) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(
                          v86,
                          *(unsigned __int16 *)(v89 + 70120),
                          v85,
                          2LL,
                          v83,
                          (__int64)HandleInformation) )
    {
      goto LABEL_90;
    }
    v2 = RemoteContext;
  }
  else
  {
    v81 = 0;
  }
  if ( v5 )
  {
    LODWORD(RemoteContext) = 1;
    SGRDPgbFirstConnectionDone<int>::operator=(v27, (int *)&RemoteContext, v28);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v91 = 1;
    if ( PoRequestShutdownEvent(&Event) < 0 )
    {
      goto LABEL_90;
    }
    v90 = Event;
  }
  else
  {
    if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0, &Handle) < 0 )
    {
      goto LABEL_90;
    }
    RemoteContext = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &RemoteContext, 0LL);
    v90 = RemoteContext;
    v91 = 2;
    Event = RemoteContext;
    v245 = (PRKEVENT)RemoteContext;
  }
  if ( !v5 )
  {
    CreatePointerDeviceProcessEvents(v27, v26, v28);
    v90 = Event;
  }
  if ( v90 )
  {
    *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 19872) = v90;
    v92 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v94, v93, v95) + 19840) = v92;
    v99 = W32GetUserSessionState(v97, v96, v98);
    *(_DWORD *)(v99 + 70304) |= 0x2000u;
    v103 = W32GetUserSessionState(v101, v100, v102);
    v104 = (_KEVENT *)a1[1];
    v247[0] = *(_QWORD *)(*(_QWORD *)(v103 + 19840) + 1664LL);
    KeSetEvent(v104, 1, 0);
    v244 = *(PVOID *)(v9 + 56);
    ObReferenceObjectByPointer(v244, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    do
    {
      v107 = KeWaitForMultipleObjects(v91, &v244, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    while ( v107 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v106, v105, v108) + 19884) & 2) == 0 );
    ObfDereferenceObject(v244);
    if ( v107 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v110, v109, v111) + 19884) & 2) != 0 )
    {
      KeSetEvent(v245, 1, 0);
      InitiateWin32kCleanup();
      ObfDereferenceObject(v245);
      v114 = (int)Handle;
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v115 = W32GetUserSessionState(v114, v112, v113);
      KeSetEvent(*(PRKEVENT *)(v115 + 19896), 1, 0);
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v117, v116, v118);
      return;
    }
    if ( (unsigned int)GetRITWakeReason(0LL, v109, v111) )
    {
      v122 = W32GetUserSessionState(v120, v119, v121);
      KeSetEvent(*(PRKEVENT *)(v122 + 19872), 1, 0);
    }
    EnterCrit(1LL, 0LL);
    v127 = *(_QWORD *)(W32GetUserSessionState(v124, v123, v125) + 19840);
    if ( !*(_QWORD *)(v127 + 488) )
    {
      v129 = *(_QWORD *)(W32GetUserSessionState(v127, v126, v128) + 19840);
      v130 = *(_QWORD *)(*(_QWORD *)(v129 + 648) + 16LL);
      v133 = W32GetUserSessionState(v129, v131, v132);
      if ( (int)xxxSwitchDesktop(*(_QWORD *)(*(_QWORD *)(v133 + 19840) + 648LL), v130, 0, 0) >= 0 )
      {
        W32GetUserSessionState(v127, v126, v128);
      }
    }
    v134 = W32GetUserSessionState(v127, v126, v128);
    KeSetEvent(*(PRKEVENT *)(v134 + 19896), 1, 0);
    if ( v5 )
    {
      v168 = W32GetUserSessionState(v136, v135, v137);
      CBaseInput::InitializeSensor(*(_QWORD *)(v168 + 17880));
      v172 = W32GetUserSessionState(v170, v169, v171);
      CBaseInput::InitializeSensor(*(_QWORD *)(v172 + 13936));
    }
    else
    {
      UserSessionSwitchLeaveCrit(v136, v135);
      v141 = W32GetUserSessionState(v139, v138, v140);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v141 + 13936)) >= 0 )
      {
        if ( v81 )
        {
          EnterCrit(1LL, 0LL);
          v148 = W32GetUserSessionState(v146, v145, v147);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v148 + 13936), 0LL);
          UserSessionSwitchLeaveCrit(v150, v149);
        }
        v151 = W32GetUserSessionState(v143, v142, v144);
        CBaseInput::Read(*(_QWORD *)(v151 + 13936));
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v143, v142, v144) + 20264) )
      {
        v155 = W32GetUserSessionState(v153, v152, v154);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v155 + 17880)) >= 0 )
        {
          v156 = W32GetUserSessionState(v153, v152, v154);
          CBaseInput::Read(*(_QWORD *)(v156 + 17880));
        }
      }
      if ( !v81 && !*(_DWORD *)(W32GetUserSessionState(v153, v152, v154) + 69968) )
      {
        RegisterCDROMNotify();
        LODWORD(RemoteContext) = 1;
        SGRDPgbFirstConnectionDone<int>::operator=(v157, (int *)&RemoteContext, v158);
      }
      EnterCrit(1LL, 0LL);
      InitTimerPowerSaving(v160, v159, v161);
      ConfigureRITDelayableTimers(0LL, v162, v163, v164);
    }
    *(_DWORD *)(W32GetUserSessionState(v166, v165, v167) + 19860) = 1;
    GreStartTimers();
    UserSessionSwitchLeaveCrit(v174, v173);
    LegacyInputDispatcher::Create((__int64)&v242);
    LODWORD(Object) = 5;
    LegacyInputDispatcher::Initialize((__int64)v242, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v247);
    v178 = W32GetUserSessionState(v176, v175, v177);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v178 + 13936), (__int64)v242);
    v182 = W32GetUserSessionState(v180, v179, v181);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v182 + 17880), (__int64)v242);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_53:
        v183 = LegacyInputDispatcher::WaitAndDispatch((__int64)v242);
        if ( !v183 )
        {
          EnterCrit(1LL, 0LL);
          xxxRemoveQueueCompletion(v188, v187);
          goto LABEL_81;
        }
        if ( v183 == 4 )
        {
          LODWORD(RemoteContext) = 0;
          v191 = W32GetUserSessionState(v185, v184, v186);
          KeClearEvent(*(PRKEVENT *)(v191 + 19872));
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !(unsigned int)GetRITWakeReason((unsigned int *)&RemoteContext, v192, v193) )
              {
                goto LABEL_53;
              }
              v194 = (int)RemoteContext;
              InputTraceLogging::Win32k::WakeRit((int)RemoteContext);
              if ( v194 == 1 )
              {
                EnterCrit(1LL, 0LL);
                xxxProcessMouseEvent();
                goto LABEL_68;
              }
              if ( v194 == 2 )
              {
                InitiateWin32kCleanup();
                if ( !IsCurrentSessionHostServiceSession() )
                {
                  EnterCrit(1LL, 0LL);
                  *(_QWORD *)(W32GetUserSessionState(v222, v221, v223) + 19872) = 0LL;
                  ObfDereferenceObject(Event);
                  UserSessionSwitchLeaveCrit(v225, v224);
                }
                if ( Handle )
                {
                  ZwClose(Handle);
                }
                EnterCrit(1LL, 0LL);
                CleanupSensorExplicitly(1LL);
                if ( !*(_DWORD *)(W32GetUserSessionState(v227, v226, v228) + 20264) )
                {
                  CleanupSensorExplicitly(2LL);
                }
                UserSessionSwitchLeaveCrit(v230, v229);
                CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v232, v231, v233);
                if ( v242 )
                {
                  LegacyInputDispatcher::`scalar deleting destructor'(v242);
                }
                return;
              }
              if ( v194 != 4 )
              {
                break;
              }
              v198 = W32GetUserSessionState(v195, v192, v193);
              xxxClientEnableMMCSS((**(_DWORD **)(v198 + 21040) >> 12) & 1);
            }
            if ( v194 == 32 )
            {
              EnterCrit(1LL, 0LL);
              goto LABEL_68;
            }
            if ( v194 == 64 )
            {
              break;
            }
            if ( v194 == 256 )
            {
              EnterCrit(1LL, 0LL);
              IVContainerForegroundSync::xxxIVSyncForeground(v207, v206, v208);
LABEL_68:
              UserSessionSwitchLeaveCrit(v197, v196);
            }
          }
          EnterCrit(1LL, 0LL);
          CheckPointerDeviceConfiguration();
          v203 = InteractiveControlManager::Instance(v200, v199, v201, v202);
          InteractiveControlManager::UpdateExternalParameters(v203, v204, v205);
          TraceLoggingMouseWheelRoutingValueAtStartup();
          goto LABEL_68;
        }
        if ( v183 != 2 )
        {
          break;
        }
        EnterCrit(1LL, 0LL);
        v212 = W32GetUserSessionState(v210, v209, v211);
        if ( v81 )
        {
          v214 = *(_QWORD *)(v212 + 58104);
          v215 = v2[5];
          v216 = *(_QWORD *)(v214 + 16);
          v217 = W32GetUserSessionState(v214, v189, v213);
          LODWORD(HandleInformationa) = 0;
          DrvEscapeRemoteDrivers(v216, *(unsigned __int16 *)(v217 + 70120), v215, 1LL, 0LL, (__int64)HandleInformationa);
        }
        else if ( *(_DWORD *)(v212 + 70132) )
        {
          v190 = *(_QWORD *)(v212 + 70176);
          if ( v190 )
          {
            HDXDrvEscape(v190, 1LL, 0LL, 0LL);
          }
        }
LABEL_81:
        UserSessionSwitchLeaveCrit(v190, v189);
      }
      if ( ((v183 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        if ( (unsigned int)Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline() )
        {
          xxxTimersProc(v219, v218, v220);
        }
        else
        {
          xxxTimersProc_Old(v219, v218, v220);
        }
        goto LABEL_81;
      }
    }
  }
LABEL_90:
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v27, v26, v28);
  if ( v242 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v242);
  }
  KeSetEvent((PRKEVENT)a1[1], 1, 0);
  v237 = W32GetUserSessionState(v235, v234, v236);
  KeSetEvent(*(PRKEVENT *)(v237 + 19896), 1, 0);
}
