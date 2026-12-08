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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  _KTIMER *v57; // rax
  __int64 v58; // rdx
  char v59; // r14
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rdi
  __int64 v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // rax
  PVOID v67; // rbx
  ULONG v68; // edi
  struct tagTHREADINFO *v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  _KEVENT *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  NTSTATUS v81; // ebx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  HANDLE v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rax
  int v136; // eax
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  int v145; // ebx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  InteractiveControlManager *v152; // rax
  __int64 v153; // rdx
  __int64 v154; // r8
  __int64 v155; // rdx
  IVContainerForegroundSync *v156; // rcx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rbx
  __int64 v162; // rdi
  __int64 v163; // rax
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // rax
  PVOID *Object; // [rsp+28h] [rbp-89h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-81h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-81h]
  PVOID RemoteContext; // [rsp+48h] [rbp-69h] BYREF
  LegacyInputDispatcher *v183; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  PVOID v185; // [rsp+60h] [rbp-51h] BYREF
  PRKEVENT v186; // [rsp+68h] [rbp-49h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v188[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v189; // [rsp+98h] [rbp-19h]
  __int64 v190; // [rsp+A8h] [rbp-9h]
  __int64 v191; // [rsp+B8h] [rbp+7h]
  PVOID Event; // [rsp+C8h] [rbp+17h] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  v186 = 0LL;
  v183 = 0LL;
  RemoteContext = (PVOID)GreGetRemoteContext();
  v2 = RemoteContext;
  memset_0(v188, 0, 0x50uLL);
  v3 = IsCurrentSessionServiceSession();
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 19864) = CurrentThread;
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v8 = *a1;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), 16LL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard(v10, v9);
  InitMice(v12, v11);
  UserSessionSwitchLeaveCrit(v14, v13);
  InkProcessor::Initialize(v16, v15);
  LODWORD(CurrentThread) = InitSystemThread((__int64)&DestinationString);
  UserSessionState = W32GetUserSessionState(v18, v17);
  if ( (int)CurrentThread < 0 )
  {
    goto LABEL_90;
  }
  v191 = *(_QWORD *)(UserSessionState + 19904);
  UserGdiSessionState = W32GetUserGdiSessionState(v21);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    v25 = -*(_QWORD *)ProcessWin32Process;
    v24 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v24;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v26 = *(_QWORD *)(GetDispInfo(v25, v24) + 96);
  v27 = *(_DWORD *)(*(_QWORD *)(v26 + 40) + 36LL) / 2;
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, (unsigned int)(*(int *)(*(_QWORD *)(v26 + 40) + 36LL) >> 31)) + 21040);
  *(_DWORD *)(v29 + 4960) = v27;
  v30 = *(_DWORD *)(*(_QWORD *)(v26 + 40) + 40LL) / 2;
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, (unsigned int)(*(int *)(*(_QWORD *)(v26 + 40) + 40LL) >> 31)) + 21040);
  *(_DWORD *)(v31 + 4964) = v30;
  v33 = *(_QWORD *)(W32GetUserSessionState(v31, v32) + 21040);
  v34 = *(_QWORD *)(v33 + 4960);
  *(_QWORD *)(W32GetUserSessionState(v33, v35) + 20352) = v34;
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1LL);
  if ( !v5 )
  {
    RegisterSystemHotkeys();
  }
  v38 = W32GetUserSessionState(v37, v36);
  CInputGlobals::UpdateLastInputTime(
    *(_QWORD *)(v38 + 3048),
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL,
    *(_QWORD *)(v38 + 3048));
  UserSessionSwitchLeaveCrit(v40, v39);
  v41 = Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  *(_QWORD *)(W32GetUserSessionState(v43, v42) + 58704) = v41;
  if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 58704) )
  {
    goto LABEL_90;
  }
  v46 = W32GetUserSessionState(v21, v20);
  KeInitializeTimer(*(PKTIMER *)(v46 + 58704));
  v189 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 58704);
  v50 = W32GetUserSessionState(v189, v49);
  if ( !*(_DWORD *)(W32GetUserSessionState(v52, v51) + 69972)
    || (unsigned int)IsUtilitySession()
    || *(_DWORD *)(W32GetUserSessionState(v54, v53) + 69980) )
  {
    v57 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    *(_QWORD *)(v50 + 70312) = v57;
    if ( !v57 )
    {
      goto LABEL_90;
    }
    KeInitializeTimerEx(v57, SynchronizationTimer);
  }
  v190 = *(_QWORD *)(v50 + 70312);
  if ( IsRemoteConnection(v56, v55) )
  {
    v59 = 1;
    v60 = W32GetUserSessionState(v21, v58);
    v61 = *(_QWORD *)(v50 + 70312);
    v62 = *(_QWORD *)(v60 + 58104);
    v63 = *((_QWORD *)RemoteContext + 5);
    v64 = *(_QWORD *)(v62 + 16);
    v66 = W32GetUserSessionState(v62, v65);
    LODWORD(HandleInformation) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(
                          v64,
                          *(unsigned __int16 *)(v66 + 70120),
                          v63,
                          2LL,
                          v61,
                          (__int64)HandleInformation) )
    {
      goto LABEL_90;
    }
    v2 = RemoteContext;
  }
  else
  {
    v59 = 0;
  }
  if ( v5 )
  {
    LODWORD(RemoteContext) = 1;
    SGRDPgbFirstConnectionDone<int>::operator=(v21, (int *)&RemoteContext);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v68 = 1;
    if ( PoRequestShutdownEvent(&Event) < 0 )
    {
      goto LABEL_90;
    }
    v67 = Event;
  }
  else
  {
    if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0, &Handle) < 0 )
    {
      goto LABEL_90;
    }
    RemoteContext = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &RemoteContext, 0LL);
    v67 = RemoteContext;
    v68 = 2;
    Event = RemoteContext;
    v186 = (PRKEVENT)RemoteContext;
  }
  if ( !v5 )
  {
    CreatePointerDeviceProcessEvents(v21, v20);
    v67 = Event;
  }
  if ( v67 )
  {
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 19872) = v67;
    v69 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v71, v70) + 19840) = v69;
    v74 = W32GetUserSessionState(v73, v72);
    *(_DWORD *)(v74 + 70304) |= 0x2000u;
    v77 = W32GetUserSessionState(v76, v75);
    v78 = (_KEVENT *)a1[1];
    v188[0] = *(_QWORD *)(*(_QWORD *)(v77 + 19840) + 1664LL);
    KeSetEvent(v78, 1, 0);
    v185 = *(PVOID *)(v8 + 56);
    ObReferenceObjectByPointer(v185, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    do
    {
      v81 = KeWaitForMultipleObjects(v68, &v185, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    while ( v81 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v80, v79) + 19884) & 2) == 0 );
    ObfDereferenceObject(v185);
    if ( v81 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v83, v82) + 19884) & 2) != 0 )
    {
      KeSetEvent(v186, 1, 0);
      InitiateWin32kCleanup();
      ObfDereferenceObject(v186);
      v85 = Handle;
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v86 = W32GetUserSessionState(v85, v84);
      KeSetEvent(*(PRKEVENT *)(v86 + 19896), 1, 0);
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v88, v87);
      return;
    }
    if ( (unsigned int)GetRITWakeReason(0LL, v82) )
    {
      v91 = W32GetUserSessionState(v90, v89);
      KeSetEvent(*(PRKEVENT *)(v91 + 19872), 1, 0);
    }
    EnterCrit(1LL, 0LL);
    v95 = *(_QWORD *)(W32GetUserSessionState(v93, v92) + 19840);
    if ( !*(_QWORD *)(v95 + 488) )
    {
      v96 = *(_QWORD *)(W32GetUserSessionState(v95, v94) + 19840);
      v97 = *(_QWORD *)(*(_QWORD *)(v96 + 648) + 16LL);
      v99 = W32GetUserSessionState(v96, v98);
      if ( (int)xxxSwitchDesktop(*(_QWORD *)(*(_QWORD *)(v99 + 19840) + 648LL), v97, 0, 0) >= 0 )
      {
        W32GetUserSessionState(v95, v94);
      }
    }
    v100 = W32GetUserSessionState(v95, v94);
    KeSetEvent(*(PRKEVENT *)(v100 + 19896), 1, 0);
    if ( v5 )
    {
      v124 = W32GetUserSessionState(v102, v101);
      CBaseInput::InitializeSensor(*(_QWORD *)(v124 + 17880));
      v127 = W32GetUserSessionState(v126, v125);
      CBaseInput::InitializeSensor(*(_QWORD *)(v127 + 13936));
    }
    else
    {
      UserSessionSwitchLeaveCrit(v102, v101);
      v105 = W32GetUserSessionState(v104, v103);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v105 + 13936)) >= 0 )
      {
        if ( v59 )
        {
          EnterCrit(1LL, 0LL);
          v110 = W32GetUserSessionState(v109, v108);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v110 + 13936), 0LL);
          UserSessionSwitchLeaveCrit(v112, v111);
        }
        v113 = W32GetUserSessionState(v107, v106);
        CBaseInput::Read(*(_QWORD *)(v113 + 13936));
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v107, v106) + 20264) )
      {
        v116 = W32GetUserSessionState(v115, v114);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v116 + 17880)) >= 0 )
        {
          v117 = W32GetUserSessionState(v115, v114);
          CBaseInput::Read(*(_QWORD *)(v117 + 17880));
        }
      }
      if ( !v59 && !*(_DWORD *)(W32GetUserSessionState(v115, v114) + 69968) )
      {
        RegisterCDROMNotify();
        LODWORD(RemoteContext) = 1;
        SGRDPgbFirstConnectionDone<int>::operator=(v118, (int *)&RemoteContext);
      }
      EnterCrit(1LL, 0LL);
      InitTimerPowerSaving(v120, v119);
      ConfigureRITDelayableTimers(0LL, v121);
    }
    *(_DWORD *)(W32GetUserSessionState(v123, v122) + 19860) = 1;
    GreStartTimers();
    UserSessionSwitchLeaveCrit(v129, v128);
    LegacyInputDispatcher::Create((__int64)&v183);
    LODWORD(Object) = 5;
    LegacyInputDispatcher::Initialize((__int64)v183, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v188);
    v132 = W32GetUserSessionState(v131, v130);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v132 + 13936), (__int64)v183);
    v135 = W32GetUserSessionState(v134, v133);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v135 + 17880), (__int64)v183);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_53:
        v136 = LegacyInputDispatcher::WaitAndDispatch((__int64)v183);
        if ( !v136 )
        {
          EnterCrit(1LL, 0LL);
          xxxRemoveQueueCompletion(v140, v139);
          goto LABEL_81;
        }
        if ( v136 == 4 )
        {
          LODWORD(RemoteContext) = 0;
          v143 = W32GetUserSessionState(v138, v137);
          KeClearEvent(*(PRKEVENT *)(v143 + 19872));
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !(unsigned int)GetRITWakeReason((unsigned int *)&RemoteContext, v144) )
              {
                goto LABEL_53;
              }
              v145 = (int)RemoteContext;
              InputTraceLogging::Win32k::WakeRit((int)RemoteContext);
              if ( v145 == 1 )
              {
                EnterCrit(1LL, 0LL);
                xxxProcessMouseEvent();
                goto LABEL_68;
              }
              if ( v145 == 2 )
              {
                InitiateWin32kCleanup();
                if ( !IsCurrentSessionHostServiceSession() )
                {
                  EnterCrit(1LL, 0LL);
                  *(_QWORD *)(W32GetUserSessionState(v167, v166) + 19872) = 0LL;
                  ObfDereferenceObject(Event);
                  UserSessionSwitchLeaveCrit(v169, v168);
                }
                if ( Handle )
                {
                  ZwClose(Handle);
                }
                EnterCrit(1LL, 0LL);
                CleanupSensorExplicitly(1LL);
                if ( !*(_DWORD *)(W32GetUserSessionState(v171, v170) + 20264) )
                {
                  CleanupSensorExplicitly(2LL);
                }
                UserSessionSwitchLeaveCrit(v173, v172);
                CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v175, v174);
                if ( v183 )
                {
                  LegacyInputDispatcher::`scalar deleting destructor'(v183);
                }
                return;
              }
              if ( v145 != 4 )
              {
                break;
              }
              v149 = W32GetUserSessionState(v146, v144);
              xxxClientEnableMMCSS((**(_DWORD **)(v149 + 21040) >> 12) & 1);
            }
            if ( v145 == 32 )
            {
              EnterCrit(1LL, 0LL);
              goto LABEL_68;
            }
            if ( v145 == 64 )
            {
              break;
            }
            if ( v145 == 256 )
            {
              EnterCrit(1LL, 0LL);
              IVContainerForegroundSync::xxxIVSyncForeground(v156, v155);
LABEL_68:
              UserSessionSwitchLeaveCrit(v148, v147);
            }
          }
          EnterCrit(1LL, 0LL);
          CheckPointerDeviceConfiguration();
          v152 = InteractiveControlManager::Instance(v151, v150);
          InteractiveControlManager::UpdateExternalParameters(v152, v153, v154);
          TraceLoggingMouseWheelRoutingValueAtStartup();
          goto LABEL_68;
        }
        if ( v136 != 2 )
        {
          break;
        }
        EnterCrit(1LL, 0LL);
        v159 = W32GetUserSessionState(v158, v157);
        if ( v59 )
        {
          v160 = *(_QWORD *)(v159 + 58104);
          v161 = v2[5];
          v162 = *(_QWORD *)(v160 + 16);
          v163 = W32GetUserSessionState(v160, v141);
          LODWORD(HandleInformationa) = 0;
          DrvEscapeRemoteDrivers(v162, *(unsigned __int16 *)(v163 + 70120), v161, 1LL, 0LL, (__int64)HandleInformationa);
        }
        else if ( *(_DWORD *)(v159 + 70132) )
        {
          v142 = *(_QWORD *)(v159 + 70176);
          if ( v142 )
          {
            HDXDrvEscape(v142, 1LL, 0LL, 0LL);
          }
        }
LABEL_81:
        UserSessionSwitchLeaveCrit(v142, v141);
      }
      if ( ((v136 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        if ( (unsigned int)Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline() )
        {
          xxxTimersProc(v165, v164);
        }
        else
        {
          xxxTimersProc_Old(v165, v164);
        }
        goto LABEL_81;
      }
    }
  }
LABEL_90:
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v21, v20);
  if ( v183 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v183);
  }
  KeSetEvent((PRKEVENT)a1[1], 1, 0);
  v178 = W32GetUserSessionState(v177, v176);
  KeSetEvent(*(PRKEVENT *)(v178 + 19896), 1, 0);
}
