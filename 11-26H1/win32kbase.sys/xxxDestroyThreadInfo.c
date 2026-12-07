/*
 * XREFs of xxxDestroyThreadInfo
 * Callers:
 *     UserThreadCallout
 *     xxxCreateThreadInfo
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 *     ?CleanUpDelayZonesOnThreadExit@DelayZonePalmRejection@@QEAAXQEAUtagTHREADINFO@@@Z
 *     ?CleanUpRoutingInfoForThread@CoreMessagingKPort@@QEAAXQEAUtagTHREADINFO@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?DetachPrepareForDestroy@MenuStateOwnerLockxxxUnlock@@QEAAXXZ
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?IsAnyPriorityFloorSet@tagTHREADINFO@@QEAA_NXZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 *     ?RevokeThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?UninitializeThreadInfoIocp@@YAXPEAUtagTHREADINFO@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     _guard_dispatch_icall
 *     _PostMessage
 *     _tlgKeywordOn
 *     ApiSetEditionGetProcessWindowStation
 *     ApiSetEditionSystemGenerateMove
 *     CleanupIAMAccess
 *     CleanupResources
 *     CleanupRimDevObjInUserModeCallback
 *     DeactivateKSTInputProcessingHelper
 *     DestroyThreadsObjects
 *     DisableDelegation
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     EtwTraceThreadExit
 *     FreeHwndList
 *     FreeMessageList
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     Is_PostMessageSupported
 *     IsCleanupIAMAccessSupported
 *     IsInputThread
 *     IsKSTThread
 *     IsxxxMNEndMenuStateSupported
 *     LockObjectAssignment
 *     MagContextThreadCallout
 *     MarkThreadsObjects
 *     McTemplateK0_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NullifyLookasideRef
 *     ProtectHandle
 *     RIMIDEProcessRemoveInjectionDevices
 *     UserDeactivateMITInputProcessing
 *     xxxMNEndMenuState
 *     xxxUserSetDisplayConfig
 *     xxxWindowEvent
 *     zzzDestroyQueue
 */

void xxxDestroyThreadInfo()
{
  struct tagTHREADINFO *v0; // rsi
  char *v1; // r14
  __int64 v2; // r13
  _NT_TIB *Self; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 (*v19)(void); // rax
  int v20; // eax
  int v21; // r12d
  void (__fastcall *v22)(struct tagTHREADINFO *); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v29; // rcx
  __int64 (*v30)(void); // rax
  int v31; // eax
  void (__fastcall *v32)(struct tagTHREADINFO *); // rax
  __int64 v33; // rcx
  __int64 (*v34)(void); // rax
  int v35; // eax
  void (*v36)(void); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 (*v39)(void); // rax
  int v40; // eax
  void (*v41)(void); // rax
  _QWORD *v42; // rcx
  __int64 (*v43)(void); // rax
  int v44; // eax
  void (*v45)(void); // rax
  unsigned __int64 *v46; // rbx
  _QWORD *v47; // rcx
  struct tagTHREADINFO *i; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 (*v51)(void); // rax
  int v52; // eax
  __int64 UserSessionState; // rax
  char *v54; // rcx
  _QWORD *v55; // rcx
  __int64 (*v56)(void); // rax
  int v57; // eax
  void (__fastcall *v58)(struct tagTHREADINFO *); // rax
  __int64 (*v59)(void); // rax
  int v60; // eax
  void (__fastcall *v61)(struct tagTHREADINFO *); // rax
  void (__fastcall *v62)(struct tagTHREADINFO *); // rax
  struct tagTHREADINFO **ProcessWindowStation; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  struct tagTHREADINFO **v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 (*v70)(void); // rax
  int v71; // eax
  void (__fastcall *v72)(struct tagTHREADINFO **); // rax
  __int64 v73; // rcx
  __int64 v74; // r14
  __int64 v75; // rbx
  int v76; // eax
  __int64 v77; // rcx
  __int64 (*v78)(void); // rax
  int v79; // eax
  __int64 v80; // rbx
  void (__fastcall *v81)(__int64, __int64); // rax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 (*v84)(void); // rax
  int v85; // eax
  __int64 v86; // rbx
  void (__fastcall *v87)(__int64, __int64); // rax
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 (*v90)(void); // rax
  int v91; // eax
  __int64 v92; // rbx
  void (__fastcall *v93)(__int64); // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 (*v96)(void); // rax
  int v97; // eax
  __int64 v98; // rbx
  void (__fastcall *v99)(__int64); // rax
  __int64 v100; // rbx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  void *v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 *v112; // rcx
  __int64 v113; // rcx
  __int64 (*v114)(void); // rax
  int v115; // eax
  void (__fastcall *v116)(struct tagTHREADINFO *, __int64); // rax
  ULONG_PTR *v117; // r14
  __int64 *v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // rdx
  __int64 v122; // r8
  ULONG_PTR v123; // rbx
  __int64 v124; // rdx
  __int64 v125; // rcx
  struct tagPROCESSINFO *v126; // rax
  __int64 (*v127)(void); // rax
  int v128; // eax
  __int64 v129; // rbx
  void (__fastcall *v130)(struct tagTHREADINFO *, __int64); // rax
  __int64 v131; // rbx
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 (*v134)(void); // rax
  int v135; // eax
  void (__fastcall *v136)(__int64); // rax
  __int64 (*v137)(void); // rax
  int v138; // eax
  void (__fastcall *v139)(struct tagTHREADINFO *); // rax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 (*v143)(void); // rax
  int v144; // eax
  void (__fastcall *v145)(struct tagTHREADINFO *); // rax
  const signed __int64 *v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rcx
  LONG v152; // ebx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  _QWORD *v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // rdx
  void *v163; // rcx
  int v164; // r15d
  __int64 v165; // r8
  __int64 v166; // r9
  __int64 v167; // rbx
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // rcx
  struct tagPROCESSINFO **v171; // r13
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rcx
  __int64 v178; // rcx
  __int64 (*v179)(void); // rax
  int v180; // eax
  void (__fastcall *v181)(struct tagTHREADINFO *); // rax
  __int64 v182; // rcx
  __int64 (*v183)(void); // rax
  int v184; // eax
  void (*v185)(void); // rax
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 (*v188)(void); // rax
  int v189; // eax
  void (*v190)(void); // rax
  __int64 v191; // rcx
  _QWORD *v192; // rbx
  _QWORD *v193; // r14
  __int64 (*v194)(void); // rax
  int v195; // eax
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 (*v198)(void); // rax
  int v199; // eax
  void (*v200)(void); // rax
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // r8
  __int64 (*v205)(void); // rax
  int v206; // eax
  void (__fastcall *v207)(struct tagTHREADINFO *); // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // r8
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rbx
  __int64 v216; // rcx
  __int64 (*v217)(void); // rax
  int v218; // eax
  struct tagPROCESSINFO *v219; // rbx
  void (__fastcall *v220)(struct tagPROCESSINFO *); // rax
  __int64 v221; // rcx
  __int64 v222; // rcx
  __int64 (*v223)(void); // rax
  int v224; // eax
  void (__fastcall *v225)(struct tagTHREADINFO *); // rax
  __int64 v226; // rdx
  int v227; // eax
  void **v228; // r14
  void *v229; // rbx
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO **v231; // rcx
  struct tagTHREADINFO *v232; // rax
  struct tagTHREADINFO **v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // rcx
  __int64 (*v236)(void); // rax
  int v237; // eax
  void (__fastcall *v238)(struct tagTHREADINFO *); // rax
  __int64 v239; // rdx
  void *v240; // rcx
  void *v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // rax
  __int64 v245; // rdx
  __int64 v246; // r8
  __int64 v247; // rcx
  __int64 v248; // rdx
  __int64 v249; // rcx
  __int64 (*v250)(void); // rax
  int v251; // eax
  _QWORD *v252; // rbx
  __int64 v253; // rax
  __int64 v254; // rcx
  void (*v255)(void); // rax
  unsigned __int64 v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rcx
  __int64 v259; // rax
  struct tagTHREADINFO *v260; // rdx
  __int64 v261; // r8
  __int64 v262; // r14
  const signed __int64 *v263; // rbx
  __int64 v264; // rcx
  __int64 v265; // rcx
  __int64 (*v266)(void); // rax
  __int64 v267; // rbx
  void (__fastcall *v268)(__int64, struct tagTHREADINFO *); // rax
  _QWORD *v269; // rax
  __int64 v270; // rdx
  _QWORD *v271; // rcx
  __int64 v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // rdx
  char *v275; // rbx
  __int64 v276; // r8
  char *v277; // rcx
  __int64 v278; // rdx
  __int64 v279; // rcx
  __int64 v280; // rdx
  __int64 v281; // rcx
  __int64 v282; // rdx
  __int64 v283; // rcx
  __int64 v284; // rdx
  __int64 v285; // rcx
  char *v286; // r8
  tagQ *v287; // rcx
  __int64 v288; // rcx
  __int64 v289; // rdx
  __int64 v290; // rcx
  __int64 v291; // rdx
  __int64 v292; // rcx
  __int64 v293; // rcx
  const signed __int64 *v294; // r14
  __int64 v295; // rcx
  volatile void *v296; // rcx
  __int64 v297; // rdx
  __int64 v298; // rcx
  __int64 v299; // r8
  __int64 v300; // rax
  __int64 v301; // rdx
  __int64 v302; // rcx
  __int64 v303; // rax
  __int64 v304; // rdx
  __int64 v305; // rcx
  int v306; // ebx
  __int64 v307; // rdx
  __int64 v308; // rcx
  __int64 v309; // rax
  _QWORD *v310; // rbx
  char *v311; // rbx
  __int64 v312; // rax
  __int64 v313; // r8
  __int64 v314; // rax
  signed __int32 v315[8]; // [rsp+0h] [rbp-128h] BYREF
  char *v316[2]; // [rsp+60h] [rbp-C8h] BYREF
  const signed __int64 *v317; // [rsp+70h] [rbp-B8h]
  struct tagTHREADINFO *v318; // [rsp+78h] [rbp-B0h]
  __int64 v319; // [rsp+80h] [rbp-A8h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v320; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v321; // [rsp+90h] [rbp-98h]
  _QWORD *v322; // [rsp+98h] [rbp-90h]
  _QWORD *v323; // [rsp+A0h] [rbp-88h]
  volatile signed __int32 *v324; // [rsp+A8h] [rbp-80h]
  char v325[8]; // [rsp+B0h] [rbp-78h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v326; // [rsp+B8h] [rbp-70h]
  _QWORD v327[13]; // [rsp+C0h] [rbp-68h] BYREF
  volatile void *Address; // [rsp+130h] [rbp+8h] BYREF
  __int64 v329; // [rsp+138h] [rbp+10h] BYREF
  void **v330; // [rsp+140h] [rbp+18h]
  struct tagPROCESSINFO **v331; // [rsp+148h] [rbp+20h]

  v325[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v325, 0LL, 0x14u, 0);
  v320 = v326;
  v0 = PtiCurrent();
  v318 = v0;
  v1 = (char *)v0 + 456;
  v331 = (struct tagPROCESSINFO **)((char *)v0 + 456);
  v2 = *((_QWORD *)v0 + 57);
  v319 = v2;
  Self = KeGetPcr()->NtTib.Self;
  if ( v0 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 69816) )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 69816) = 0LL;
    W32GetUserSessionState(v9, v8);
  }
  if ( Self )
  {
    Self[2].StackBase = 0LL;
  }
  v10 = (__int64)v0 + 1736;
  v322 = (_QWORD *)((char *)v0 + 1736);
  v11 = *((_QWORD *)v0 + 217);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 1736) = 0LL;
    v6 = -134217729LL;
    *(_QWORD *)(*(_QWORD *)v10 + 1360LL) &= ~0x8000000uLL;
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v0 + 170) &= ~0x8000000uLL;
  }
  v12 = (__int64 *)((char *)v0 + 488);
  v330 = (void **)((char *)v0 + 488);
  v13 = *((_QWORD *)v0 + 61);
  if ( v13 && *(struct tagTHREADINFO **)(v13 + 5440) == v0 && (int)IsCleanupIAMAccessSupported(v10) >= 0 )
  {
    CleanupIAMAccess(*v12);
  }
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v10, v6) + 20112) == v0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20112) = 0LL;
  }
  v16 = (volatile signed __int32 *)((char *)v0 + 520);
  v324 = (volatile signed __int32 *)((char *)v0 + 520);
  _InterlockedOr((volatile signed __int32 *)v0 + 130, 0x41u);
  v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v15) + 48);
  v19 = *(__int64 (**)(void))(v18 + 4264);
  if ( v19 )
  {
    v20 = v19();
    v21 = -1073741637;
  }
  else
  {
    v21 = -1073741637;
    v20 = -1073741637;
  }
  if ( v20 >= 0 )
  {
    v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48);
    v22 = *(void (__fastcall **)(struct tagTHREADINFO *))(v18 + 4272);
    if ( v22 )
    {
      v22(v0);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 3248) )
  {
    W32GetUserSessionState(v24, v23);
    Instance = DelayZonePalmRejection::GetInstance(v26, v25, v27);
    if ( Instance )
    {
      DelayZonePalmRejection::CleanUpDelayZonesOnThreadExit((PERESOURCE *)Instance, v0);
    }
  }
  v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 48);
  v30 = *(__int64 (**)(void))(v29 + 1176);
  if ( v30 )
  {
    v31 = v30();
  }
  else
  {
    v31 = -1073741637;
  }
  if ( v31 >= 0 )
  {
    v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48);
    v32 = *(void (__fastcall **)(struct tagTHREADINFO *))(v29 + 1184);
    if ( v32 )
    {
      v32(v0);
    }
  }
  v33 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48);
  v34 = *(__int64 (**)(void))(v33 + 1192);
  if ( v34 )
  {
    v35 = v34();
  }
  else
  {
    v35 = -1073741637;
  }
  if ( v35 >= 0 )
  {
    v33 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33) + 48);
    v36 = *(void (**)(void))(v33 + 1200);
    if ( v36 )
    {
      v36();
    }
  }
  v38 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33) + 48);
  v39 = *(__int64 (**)(void))(v38 + 1208);
  if ( v39 )
  {
    v40 = v39();
  }
  else
  {
    v40 = -1073741637;
  }
  if ( v40 >= 0 )
  {
    v38 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48);
    v41 = *(void (**)(void))(v38 + 1216);
    if ( v41 )
    {
      v41();
    }
  }
  if ( *v12 )
  {
    v42 = *(_QWORD **)(*v12 + 224);
    if ( v42 && (struct tagTHREADINFO *)v42[4] == v0 )
    {
      v42 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v42) + 48);
      v43 = (__int64 (*)(void))v42[155];
      v44 = v43 ? v43() : -1073741637;
      if ( v44 >= 0 )
      {
        v42 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v42) + 48);
        v45 = (void (*)(void))v42[156];
        if ( v45 )
        {
          v45();
        }
      }
    }
    v46 = (unsigned __int64 *)(W32GetUserSessionState(v42, v37) + 67192);
    W32AcquirePushLockExclusiveEx(v46);
    v47 = *v330;
    if ( *((_QWORD *)*v330 + 676) == *(_QWORD *)v1 )
    {
      for ( i = *(struct tagTHREADINFO **)(*(_QWORD *)v1 + 344LL);
            i && (i == v0 || *((_QWORD **)i + 61) != v47);
            i = (struct tagTHREADINFO *)*((_QWORD *)i + 87) )
      {
        ;
      }
      if ( !i )
      {
        v47[676] = 0LL;
      }
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v46);
  }
  v317 = (const signed __int64 *)((char *)v0 + 1360);
  if ( (*((_BYTE *)v0 + 1360) & 8) != 0 )
  {
    v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48);
    v51 = *(__int64 (**)(void))(v50 + 1256);
    v52 = v51 ? v51() : -1073741637;
    if ( v52 >= 0 )
    {
      UserSessionState = W32GetUserSessionState(v50, v49);
      MagContextThreadCallout(UserSessionState + 67168, (__int64)v0);
    }
  }
  EtwTraceThreadExit((PETHREAD *)v0);
  if ( (_InterlockedCompareExchange(v16, 0, 0) & 0x1000000) != 0 )
  {
    EtwTraceMessageCheckDelay(v0);
    EtwTraceInputProcessDelay(v0);
  }
  v54 = (char *)*((_QWORD *)v0 + 192);
  if ( v54 )
  {
    GreDeleteFastMutex(v54);
    *((_QWORD *)v0 + 192) = 0LL;
  }
  v55 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v54) + 48);
  v56 = (__int64 (*)(void))v55[159];
  if ( v56 )
  {
    v57 = v56();
  }
  else
  {
    v57 = -1073741637;
  }
  if ( v57 >= 0 )
  {
    v55 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v55) + 48);
    v58 = (void (__fastcall *)(struct tagTHREADINFO *))v55[160];
    if ( v58 )
    {
      v58(v0);
    }
  }
  v323 = (_QWORD *)((char *)v0 + 704);
  if ( *((_QWORD *)v0 + 88) )
  {
    v55 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v55) + 48);
    v59 = (__int64 (*)(void))v55[161];
    if ( v59 )
    {
      v60 = v59();
    }
    else
    {
      v60 = -1073741637;
    }
    if ( v60 >= 0 )
    {
      v55 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v55) + 48);
      v61 = (void (__fastcall *)(struct tagTHREADINFO *))v55[162];
      if ( v61 )
      {
        v61(v0);
      }
    }
    if ( *((_QWORD *)v0 + 88) )
    {
      v55 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v55) + 48);
      v62 = (void (__fastcall *)(struct tagTHREADINFO *))v55[576];
      if ( v62 )
      {
        v62(v0);
      }
    }
  }
  ProcessWindowStation = (struct tagTHREADINFO **)ApiSetEditionGetProcessWindowStation((__int64)v55);
  v66 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v327, ProcessWindowStation);
    if ( v66[6] == v0 )
    {
      v69 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v68) + 48);
      v70 = *(__int64 (**)(void))(v69 + 1304);
      v71 = v70 ? v70() : -1073741637;
      if ( v71 >= 0 )
      {
        v72 = *(void (__fastcall **)(struct tagTHREADINFO **))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v69) + 48)
                                                             + 1312LL);
        if ( v72 )
        {
          v72(v66);
        }
      }
    }
    if ( v66[7] == v0 )
    {
      v66[7] = 0LL;
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v327, v67);
  }
  while ( *((_QWORD *)v0 + 80) )
  {
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v316);
    v74 = *((_QWORD *)v0 + 80);
    v75 = *(_QWORD *)v74;
    if ( *(_QWORD *)v74 != *(_QWORD *)v316[0] )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(v316);
      if ( v75 )
      {
        v316[0] = *(char **)(v75 + 88);
        ++*((_DWORD *)v316[0] + 2);
      }
      else
      {
        v316[0] = (char *)&gSmartObjNullRef;
      }
    }
    v329 = v74;
    if ( v74 )
    {
      if ( PtiCurrent() == *(struct tagTHREADINFO **)(v74 + 32) )
      {
        ++*(_DWORD *)(v74 + 40);
      }
      else
      {
        v329 = 0LL;
      }
    }
    if ( v0 != *(struct tagTHREADINFO **)(v74 + 32) )
    {
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v329);
      SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v316);
      break;
    }
    v76 = *(_DWORD *)(v74 + 8);
    if ( (v76 & 0x100) != 0 )
    {
      v77 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v73) + 48);
      v78 = *(__int64 (**)(void))(v77 + 1336);
      if ( v78 )
      {
        v79 = v78();
      }
      else
      {
        v79 = -1073741637;
      }
      if ( v79 >= 0 )
      {
        v80 = *(_QWORD *)v316[0];
        v81 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v77) + 48) + 1344LL);
        if ( v81 )
        {
          v81(v74, v80);
        }
      }
LABEL_111:
      MenuStateOwnerLockxxxUnlock::DetachPrepareForDestroy((MenuStateOwnerLockxxxUnlock *)&v329);
      if ( (int)IsxxxMNEndMenuStateSupported(v82) >= 0 )
      {
        xxxMNEndMenuState(v74);
      }
      goto LABEL_113;
    }
    *(_DWORD *)(v74 + 8) = v76 & 0xFFFFFFFB;
    *(_DWORD *)(*((_QWORD *)v0 + 58) + 556LL) &= ~0x100000u;
    v83 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v73) + 48);
    v84 = *(__int64 (**)(void))(v83 + 1384);
    if ( v84 )
    {
      v85 = v84();
    }
    else
    {
      v85 = -1073741637;
    }
    if ( v85 >= 0 )
    {
      v86 = *(_QWORD *)v316[0];
      v87 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v83) + 48) + 1392LL);
      if ( v87 )
      {
        v87(v86, v74);
      }
    }
    if ( (**(_DWORD **)v316[0] & 1) != 0 || (**(_DWORD **)v316[0] & 0x8000) != 0 )
    {
      goto LABEL_111;
    }
    MenuStateOwnerLockxxxUnlock::DetachPrepareForDestroy((MenuStateOwnerLockxxxUnlock *)&v329);
    v89 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v88) + 48);
    v90 = *(__int64 (**)(void))(v89 + 1400);
    if ( v90 )
    {
      v91 = v90();
    }
    else
    {
      v91 = -1073741637;
    }
    if ( v91 >= 0 )
    {
      v92 = *(_QWORD *)v316[0];
      v93 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v89) + 48) + 1408LL);
      if ( v93 )
      {
        v93(v92);
      }
    }
    v95 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v89) + 48);
    v96 = *(__int64 (**)(void))(v95 + 1416);
    if ( v96 )
    {
      v97 = v96();
    }
    else
    {
      v97 = -1073741637;
    }
    if ( v97 >= 0 )
    {
      v98 = *(_QWORD *)v316[0];
      v94 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v95) + 48);
      v99 = *(void (__fastcall **)(__int64))(v94 + 1424);
      if ( v99 )
      {
        v99(v98);
      }
    }
    if ( (**(_DWORD **)v316[0] & 0x40000000) != 0 )
    {
      v108 = *(_QWORD *)v316[0];
      **(_DWORD **)v316[0] &= ~0x20000000u;
    }
    else
    {
      v100 = *(_QWORD *)v316[0];
      if ( v100 == W32GetUserSessionState(*(_QWORD *)v316[0], v94) + 66920 )
      {
        v103 = W32GetUserSessionState(v102, v101);
        *(_DWORD *)(v103 + 68144) &= ~0x800000u;
        v106 = W32GetUserSessionState(v105, v104);
        NullifyLookasideRef(*(_DWORD **)(v106 + 67008), v107);
      }
      else
      {
        v109 = *(void **)v316[0];
        NullifyLookasideRef(*(_DWORD **)(*(_QWORD *)v316[0] + 88LL), v101);
        v112 = **(__int64 ***)(W32GetUserSessionState(v111, v110) + 20968);
        if ( v112 )
        {
          NSInstrumentation::CTypeIsolation<24576,96>::Free(v112, v109);
        }
        if ( *(_QWORD *)v316[0] != *(_QWORD *)v74 )
        {
          LODWORD(Address) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3062);
        }
        v108 = *(_QWORD *)v316[0];
        if ( *(_QWORD *)v316[0] == *(_QWORD *)v74 )
        {
          *(_QWORD *)v74 = 0LL;
        }
      }
    }
    v113 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v108) + 48);
    v114 = *(__int64 (**)(void))(v113 + 1368);
    if ( v114 )
    {
      v115 = v114();
    }
    else
    {
      v115 = -1073741637;
    }
    if ( v115 >= 0 )
    {
      v116 = *(void (__fastcall **)(struct tagTHREADINFO *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v113) + 48)
                                                                    + 1376LL);
      if ( v116 )
      {
        v116(v0, v74);
      }
    }
LABEL_113:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v329);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v316);
  }
  v117 = (ULONG_PTR *)((char *)v0 + 744);
  v316[0] = (char *)v0 + 744;
  v118 = (__int64 *)*((_QWORD *)v0 + 93);
  if ( v118 )
  {
    HMAssignmentUnlock(v118 + 2, v64, v65);
    HMAssignmentUnlock((__int64 *)(*v117 + 24), v119, v120);
    HMAssignmentUnlock((__int64 *)(*v117 + 8), v121, v122);
    v123 = *v117;
    v118 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v125, v124) + 20968) + 40LL);
    if ( v118 )
    {
      NSInstrumentation::CTypeIsolation<28672,112>::Free(v118, v123);
    }
    *v117 = 0LL;
  }
  v126 = *v331;
  if ( *v331 && *((struct tagTHREADINFO **)v126 + 44) == v0 )
  {
    *((_QWORD *)v126 + 44) = 0LL;
  }
  while ( *((_QWORD *)v0 + 82) )
  {
    v118 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v118) + 48);
    v127 = (__int64 (*)(void))v118[179];
    if ( v127 )
    {
      v128 = v127();
    }
    else
    {
      v128 = -1073741637;
    }
    if ( v128 >= 0 )
    {
      v129 = *((_QWORD *)v0 + 82);
      v118 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v118) + 48);
      v130 = (void (__fastcall *)(struct tagTHREADINFO *, __int64))v118[180];
      if ( v130 )
      {
        v130(v0, v129);
      }
    }
  }
  if ( (_InterlockedCompareExchange(v16, 0, 0) & 0x800) != 0 )
  {
    v118 = (__int64 *)*((_QWORD *)*v330 + 1);
    v131 = v118[3];
    if ( v131 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v327, (__int64)v0, v118[3]);
      v133 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v132) + 48);
      v134 = *(__int64 (**)(void))(v133 + 1448);
      if ( v134 )
      {
        v135 = v134();
      }
      else
      {
        v135 = -1073741637;
      }
      if ( v135 >= 0 )
      {
        v136 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v133) + 48) + 1456LL);
        if ( v136 )
        {
          v136(v131);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v327);
    }
  }
  if ( *v331 && *((_QWORD *)*v331 + 103) )
  {
    v118 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v118) + 48);
    v137 = (__int64 (*)(void))v118[183];
    v138 = v137 ? v137() : -1073741637;
    if ( v138 >= 0 )
    {
      v118 = *(__int64 **)(W32GetWin32kBaseApiSetTable(v118) + 48);
      v139 = (void (__fastcall *)(struct tagTHREADINFO *))v118[184];
      if ( v139 )
      {
        v139(v0);
      }
    }
  }
  v141 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v118) + 48);
  v143 = *(__int64 (**)(void))(v141 + 1480);
  if ( v143 )
  {
    v144 = v143();
  }
  else
  {
    v144 = -1073741637;
  }
  if ( v144 >= 0 )
  {
    v141 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v141) + 48);
    v145 = *(void (__fastcall **)(struct tagTHREADINFO *))(v141 + 1488);
    if ( v145 )
    {
      v145(v0);
    }
  }
  v146 = v317;
  if ( (*v317 & 0x400000) != 0 )
  {
    *v317 &= ~0x400000uLL;
    if ( *(_BYTE *)(W32GetUserSessionState(v141, v140) + 20400) != 1 )
    {
      LODWORD(Address) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3163);
    }
    *(_BYTE *)(W32GetUserSessionState(v148, v147) + 20400) = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(v150, v149) + 20416) )
    {
      v152 = *(_DWORD *)(W32GetUserSessionState(v151, v140) + 20416);
      v155 = W32GetUserSessionState(v154, v153);
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v155 + 20408), 0, v152, 0);
      *(_DWORD *)(W32GetUserSessionState(v157, v156) + 20416) = 0;
      v146 = v317;
    }
  }
  v158 = (_QWORD *)*((_QWORD *)v0 + 195);
  if ( v158 )
  {
    CleanupRimDevObjInUserModeCallback(v158);
    *((_QWORD *)v0 + 195) = 0LL;
  }
  if ( IsInputThread((__int64)v158, v140, v142) )
  {
    UserDeactivateMITInputProcessing(v160, v159, v161);
  }
  if ( IsKSTThread(v160, v159, v161) )
  {
    DeactivateKSTInputProcessingHelper();
  }
  if ( _bittest64(v146, 0x28u) )
  {
    if ( v2 )
    {
      CoreMessagingKPort::CleanUpRoutingInfoForThread(
        *(CoreMessagingKPort **)(*(_QWORD *)(v2 + 1200) + 73448LL),
        (PETHREAD *)v0);
      goto LABEL_204;
    }
LABEL_207:
    v164 = 0;
  }
  else
  {
LABEL_204:
    if ( !v2 )
    {
      goto LABEL_207;
    }
    if ( *(struct tagTHREADINFO **)(v2 + 344) != v0 )
    {
      goto LABEL_207;
    }
    v164 = 1;
    if ( *((_QWORD *)v0 + 87) )
    {
      goto LABEL_207;
    }
  }
  LODWORD(Address) = v164;
  if ( v2 )
  {
    if ( *(_WORD *)(*((_QWORD *)v0 + 64) + 154LL) )
    {
      v162 = 0xFFFFLL;
      v163 = (void *)*(unsigned __int16 *)(v2 + 804);
      if ( (int)v163 >= 0xFFFF - *(unsigned __int16 *)(*((_QWORD *)v0 + 64) + 154LL) )
      {
        *(_WORD *)(v2 + 804) = -1;
      }
      else
      {
        LOWORD(v163) = *(_WORD *)(*((_QWORD *)v0 + 64) + 154LL) + (_WORD)v163;
        *(_WORD *)(v2 + 804) = (_WORD)v163;
      }
    }
    if ( v164
      && *(_WORD *)(v2 + 804)
      && (unsigned int)dword_1402AC000 > 5
      && tlgKeywordOn((__int64)&dword_1402AC000, 0x200000000000LL) )
    {
      LODWORD(v329) = v165;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1402AC000,
        byte_140283EBE,
        v165,
        v166,
        (__int64)&v329);
    }
  }
  if ( v164 )
  {
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 808) & 0x200000) != 0 )
      {
        RIMIDEProcessRemoveInjectionDevices(v2, v162);
        v167 = *(_QWORD *)(v2 + 872);
        if ( v167 )
        {
          *(_QWORD *)(v167 + 96) = 0LL;
          v163 = *(void **)(v167 + 88);
          if ( v163 )
          {
            ZwClose(v163);
            *(_QWORD *)(v167 + 88) = 0LL;
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 808) & 0x2000000) != 0 )
      {
        v168 = W32GetUserSessionState(v163, v162);
        CInputConfig::zzzCleanupInputSpaces(*(CInputConfig ***)(v168 + 19824), (const struct tagPROCESSINFO *)v2);
      }
    }
    v170 = *(_QWORD *)(W32GetUserSessionState(v163, v162) + 44376);
    v171 = v331;
    if ( (struct tagPROCESSINFO *)v170 == *v331 && !*(_DWORD *)(W32GetUserSessionState(v170, v169) + 44412) )
    {
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4, 0LL, 0, 0LL, 0LL, 0LL, v320, 0LL);
      W32GetUserSessionState(v173, v172);
    }
    if ( *v171 && (unsigned int)IsCurrentProcessDwm(v170, v169) )
    {
      xxxDwmProcessShutdown(1LL, v174);
    }
  }
  else
  {
    v171 = v331;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v320);
  if ( *v322 )
  {
    LODWORD(Address) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3350);
  }
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v176, v175) + 20112) == v0 )
  {
    LODWORD(Address) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3351);
  }
  if ( *v323 )
  {
    LODWORD(Address) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3352);
  }
  if ( *v117 )
  {
    LODWORD(Address) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 3353);
  }
  v178 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v177) + 48);
  v179 = *(__int64 (**)(void))(v178 + 1496);
  if ( v179 )
  {
    v180 = v179();
  }
  else
  {
    v180 = -1073741637;
  }
  if ( v180 >= 0 )
  {
    v178 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v178) + 48);
    v181 = *(void (__fastcall **)(struct tagTHREADINFO *))(v178 + 1504);
    if ( v181 )
    {
      v181(v0);
    }
  }
  v182 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v178) + 48);
  v183 = *(__int64 (**)(void))(v182 + 2448);
  if ( v183 )
  {
    v184 = v183();
  }
  else
  {
    v184 = -1073741637;
  }
  if ( v184 >= 0 )
  {
    v182 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v182) + 48);
    v185 = *(void (**)(void))(v182 + 2456);
    if ( v185 )
    {
      v185();
    }
  }
  v187 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v182) + 48);
  v188 = *(__int64 (**)(void))(v187 + 1512);
  if ( v188 )
  {
    v189 = v188();
  }
  else
  {
    v189 = -1073741637;
  }
  if ( v189 >= 0 )
  {
    v187 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v187) + 48);
    v190 = *(void (**)(void))(v187 + 1520);
    if ( v190 )
    {
      v190();
    }
  }
  v192 = *(_QWORD **)(W32GetUserSessionState(v187, v186) + 64368);
  if ( v192 )
  {
    do
    {
      v193 = (_QWORD *)*v192;
      if ( (struct tagTHREADINFO *)v192[3] == v0 )
      {
        v191 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v191) + 48);
        v194 = *(__int64 (**)(void))(v191 + 1528);
        v195 = v194 ? v194() : -1073741637;
        if ( v195 >= 0 )
        {
          FreeHwndList((__int64)v192);
        }
      }
      v192 = v193;
    }
    while ( v193 );
  }
  v197 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v191) + 48);
  v198 = *(__int64 (**)(void))(v197 + 1544);
  if ( v198 )
  {
    v199 = v198();
  }
  else
  {
    v199 = -1073741637;
  }
  if ( v199 >= 0 )
  {
    v197 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v197) + 48);
    v200 = *(void (**)(void))(v197 + 1552);
    if ( v200 )
    {
      v200();
    }
  }
  DestroyThreadsObjects(v197, v196);
  v203 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201) + 48);
  v205 = *(__int64 (**)(void))(v203 + 1560);
  if ( v205 )
  {
    v206 = v205();
  }
  else
  {
    v206 = -1073741637;
  }
  if ( v206 >= 0 )
  {
    v207 = *(void (__fastcall **)(struct tagTHREADINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v203) + 48) + 1568LL);
    if ( v207 )
    {
      v207(v0);
    }
  }
  HMAssignmentUnlock((__int64 *)v0 + 59, v202, v204);
  if ( *(_DWORD *)(W32GetUserSessionState(v209, v208) + 37584) == 1 )
  {
    *(_DWORD *)(W32GetUserSessionState(v211, v210) + 2720) = 0;
    _InterlockedOr(v315, 0);
    CleanupResources(v214, v213);
  }
  if ( v164 )
  {
    if ( (*((_DWORD *)*v171 + 3) & 0x1000000) != 0 )
    {
      v215 = *((_QWORD *)v0 + 62);
      if ( v215 )
      {
        if ( *(_QWORD *)(v215 + 168) && (int)Is_PostMessageSupported(v211) >= 0 )
        {
          PostMessage(*(_QWORD *)(v215 + 168), 0x45Au);
        }
      }
    }
    v216 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v211) + 48);
    v217 = *(__int64 (**)(void))(v216 + 1592);
    if ( v217 )
    {
      v218 = v217();
    }
    else
    {
      v218 = -1073741637;
    }
    if ( v218 >= 0 )
    {
      v219 = *v171;
      v220 = *(void (__fastcall **)(struct tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v216) + 48)
                                                            + 1600LL);
      if ( v220 )
      {
        v220(v219);
      }
    }
    *((_DWORD *)*v171 + 3) &= ~0x2000u;
    *((_DWORD *)*v171 + 3) &= ~0x10000000u;
    Address = *(volatile void **)(*((_QWORD *)v0 + 64) + 208LL);
    if ( Address )
    {
      ProbeForWrite(Address, 4uLL, 4u);
      *(_DWORD *)Address = 0;
    }
    DestroyProcessesObjects(*v171);
  }
  HMAssignmentUnlock((__int64 *)v0 + 103, v210, v212);
  v221 = *((_QWORD *)v0 + 204);
  if ( v221 )
  {
    GreDeleteFastMutex((char *)v221);
    *((_QWORD *)v0 + 204) = 0LL;
  }
  if ( !*((_QWORD *)v0 + 58) )
  {
    goto LABEL_311;
  }
  v222 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v221) + 48);
  v223 = *(__int64 (**)(void))(v222 + 3032);
  if ( v223 )
  {
    v224 = v223();
  }
  else
  {
    v224 = -1073741637;
  }
  if ( v224 >= 0 )
  {
    v225 = *(void (__fastcall **)(struct tagTHREADINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v222) + 48) + 3040LL);
    if ( v225 )
    {
      v225(v0);
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)v0 + 58) + 552LL) -= *((_DWORD *)v0 + 196),
        v226 = *((_QWORD *)v0 + 58),
        v227 = 0,
        (v221 = *(_QWORD *)(v226 + 632)) != 0)
    && (v227 = 1, *(_QWORD *)(v221 + 1744))
    || (v221 = *(_QWORD *)(v226 + 640)) != 0 && ((unsigned int)(v227 + 1) > 1 || *(_QWORD *)(v221 + 1752)) )
  {
    v228 = v330;
    v229 = *v330;
    *(_QWORD *)(W32GetUserSessionState(v221, v226) + 17952) = v229;
    ApiSetEditionSystemGenerateMove(0LL);
  }
  else
  {
LABEL_311:
    v228 = v330;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v221);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v231 = (struct tagTHREADINFO **)(CurrentProcessWin32Process + 344);
  v232 = *(struct tagTHREADINFO **)(CurrentProcessWin32Process + 344);
  if ( v232 )
  {
    while ( v232 != v0 )
    {
      v233 = (struct tagTHREADINFO **)((char *)v232 + 696);
      v232 = (struct tagTHREADINFO *)*((_QWORD *)v232 + 87);
      if ( !v232 )
      {
        break;
      }
      v231 = v233;
    }
    if ( *v231 == v0 )
    {
      *v231 = (struct tagTHREADINFO *)*((_QWORD *)v0 + 87);
      *((_QWORD *)v0 + 87) = 0LL;
    }
  }
  Address = 0LL;
  LockObjectAssignment((void **)&Address, *v228);
  v235 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v234) + 48);
  v236 = *(__int64 (**)(void))(v235 + 1608);
  if ( v236 )
  {
    v237 = v236();
  }
  else
  {
    v237 = -1073741637;
  }
  if ( v237 >= 0 )
  {
    v238 = *(void (__fastcall **)(struct tagTHREADINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v235) + 48) + 1616LL);
    if ( v238 )
    {
      v238(v0);
    }
  }
  if ( *((_DWORD *)v0 + 440) )
  {
    KeSetKernelStackSwapEnable(1u);
    *((_DWORD *)v0 + 440) = 0;
  }
  if ( *v171 )
  {
    --*((_DWORD *)*v171 + 98);
  }
  UninitializeThreadInfoIocp(v0);
  v240 = (void *)*((_QWORD *)v0 + 211);
  if ( v240 )
  {
    ObCloseHandle(v240, 0);
    *((_QWORD *)v0 + 211) = 0LL;
  }
  v241 = (void *)*((_QWORD *)v0 + 94);
  if ( v241 )
  {
    if ( (int)ProtectHandle(v241, v239, (_OBJECT_TYPE *)ExEventObjectType, 0) >= 0 && (*(_DWORD *)v317 & 0x1000000) == 0 )
    {
      ObCloseHandle(*((HANDLE *)v0 + 94), 1);
    }
    *((_QWORD *)v0 + 94) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v241, v239) + 17272) )
  {
    v243 = *(_QWORD *)(W32GetUserSessionState(v243, v242) + 17272);
    if ( *(struct tagTHREADINFO **)(v243 + 16) == v0 )
    {
      v244 = W32GetUserSessionState(v243, v242);
      HMAssignmentUnlock((__int64 *)(v244 + 17272), v245, v246);
    }
  }
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v243, v242) + 20072) == v0 )
  {
    v249 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v247) + 48);
    v250 = *(__int64 (**)(void))(v249 + 1104);
    if ( v250 )
    {
      v251 = v250();
    }
    else
    {
      v251 = -1073741637;
    }
    if ( v251 >= 0 )
    {
      xxxWindowEvent(32773LL, 0LL, 0xFFFFFFFC, 0, 4);
      xxxWindowEvent(3LL, 0LL, 0, 0, 4);
    }
    v252 = Address;
    if ( *(_QWORD *)(*((_QWORD *)Address + 1) + 192LL) && (int)Is_PostMessageSupported(v249) >= 0 )
    {
      v253 = W32GetUserSessionState(v249, v248);
      PostMessage(*(_QWORD *)(v252[1] + 192LL), *(_DWORD *)(v253 + 64424));
    }
    DisableDelegation(v249, v248);
    v247 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v254) + 48);
    v255 = *(void (**)(void))(v247 + 1624);
    if ( v255 )
    {
      v255();
    }
  }
  v256 = (unsigned __int64)*v171;
  if ( !*v171 )
  {
    v256 = PsGetCurrentProcessWin32Process(v247);
    if ( v256 )
    {
      v256 &= -(__int64)(*(_QWORD *)v256 != 0LL);
    }
  }
  CLastWokenThread::OnDestroyed(*(PULONG_PTR *)(*(_QWORD *)(v256 + 1200) + 3040LL), v0);
  v259 = W32GetUserSessionState(v258, v257);
  v262 = v259;
  if ( *(struct tagTHREADINFO **)(v259 + 20248) == v0 )
  {
    *(_QWORD *)(v259 + 20248) = 0LL;
  }
  v263 = v317;
  v264 = *(unsigned int *)v317;
  if ( (v264 & 0x2000) != 0 )
  {
    DelegationAPI::ScrubDelegateThreadWindows(v0, v260, v261);
  }
  if ( _bittest64(v263, 0x25u) )
  {
    DelegationAPI::ScrubShellHandwritingDelegateThread(v0, v260);
  }
  if ( *((_QWORD *)v0 + 58) )
  {
    v265 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v264) + 48);
    v266 = *(__int64 (**)(void))(v265 + 968);
    if ( v266 )
    {
      v21 = v266();
    }
    if ( v21 >= 0 )
    {
      v267 = *((_QWORD *)v0 + 58);
      v268 = *(void (__fastcall **)(__int64, struct tagTHREADINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v265) + 48)
                                                                    + 976LL);
      if ( v268 )
      {
        v268(v267, v0);
      }
    }
    ++*(_DWORD *)(*((_QWORD *)v0 + 58) + 560LL);
    zzzDestroyQueue(*((__int64 **)v0 + 58), v0);
  }
  if ( *((_QWORD *)v0 + 86) )
  {
    tagTHREADINFO::AssignQueueWorker((ULONG_PTR)v0, 0LL, 640, 1752, 688);
  }
  if ( *v330 )
  {
    v269 = (_QWORD *)((char *)v0 + 768);
    v270 = *((_QWORD *)v0 + 96);
    v271 = (_QWORD *)*((_QWORD *)v0 + 97);
    if ( *(struct tagTHREADINFO **)(v270 + 8) != (struct tagTHREADINFO *)((char *)v0 + 768) || (_QWORD *)*v271 != v269 )
    {
      __fastfail(3u);
    }
    *v271 = v270;
    *(_QWORD *)(v270 + 8) = v271;
    *((_QWORD *)v0 + 97) = (char *)v0 + 768;
    *v269 = v269;
  }
  FreeMessageList((__int64)v0 + 840);
  v275 = (char *)(W32GetUserSessionState(v273, v272) + 17944);
  while ( 1 )
  {
    v277 = *(char **)v275;
    if ( !*(_QWORD *)v275 )
    {
      break;
    }
    if ( *((struct tagTHREADINFO **)v277 + 1) == v0 || *((struct tagTHREADINFO **)v277 + 2) == v0 )
    {
      *(_QWORD *)v275 = *(_QWORD *)v277;
      GreDeleteFastMutex(v277);
    }
    else
    {
      v275 = *(char **)v275;
    }
  }
  MarkThreadsObjects((__int64)v0, v274, v276);
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v279, v278) + 70408) == v0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v281, v280) + 70408) = 0LL;
    W32GetUserSessionState(v283, v282);
  }
  if ( *(struct tagTHREADINFO **)(v262 + 20248) == v0 )
  {
    *(_QWORD *)(v262 + 20248) = 0LL;
  }
  if ( *(struct tagTHREADINFO **)(W32GetUserSessionState(v281, v280) + 20112) == v0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v285, v284) + 20112) = 0LL;
  }
  v287 = (tagQ *)*((_QWORD *)v0 + 58);
  if ( v287 && !tagQ::IsAnyThreadAttached(v287) )
  {
    v290 = *(_QWORD *)(W32GetUserSessionState(v288, v284) + 20056);
    if ( v290 == *((_QWORD *)v0 + 58) )
    {
      *(_QWORD *)(W32GetUserSessionState(v290, v289) + 20056) = 0LL;
    }
    v292 = *(_QWORD *)(W32GetUserSessionState(v290, v289) + 20064);
    if ( v292 == *((_QWORD *)v0 + 58) )
    {
      *(_QWORD *)(W32GetUserSessionState(v292, v291) + 20064) = 0LL;
    }
    v293 = *(_QWORD *)(W32GetUserSessionState(v292, v291) + 20344);
    if ( v293 == *((_QWORD *)v0 + 58) )
    {
      *(_QWORD *)(W32GetUserSessionState(v293, v284) + 20344) = 0LL;
    }
  }
  v294 = v317;
  if ( _bittest64(v317, 0x29u) )
  {
    v295 = *((_QWORD *)*v171 + 150);
    *(_DWORD *)(v295 + 64592) = 0;
    *(_QWORD *)(v295 + 64576) = 0LL;
    *(_QWORD *)(v295 + 64584) = 0LL;
  }
  v296 = Address;
  if ( Address )
  {
    v286 = (char *)*((_QWORD *)v0 + 60);
    if ( v286 )
    {
      if ( v286 != (char *)v0 + 1088 )
      {
        RtlFreeHeap(*((PVOID *)Address + 17), 0, v286);
        *((_QWORD *)v0 + 60) = (char *)v0 + 1088;
      }
    }
  }
  if ( IsInputThread((__int64)v296, v284, (__int64)v286) )
  {
    v300 = W32GetUserSessionState(v298, v297);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v300 + 19944));
  }
  if ( IsKSTThread(v298, v297, v299) )
  {
    InputTraceLogging::KST::RevokeThreadAsKST();
    v303 = W32GetUserSessionState(v302, v301);
    CInputThreadBase::RevokeThreadAsInput(*(CInputThreadBase **)(v303 + 3096));
  }
  if ( (_InterlockedCompareExchange(v324, 0, 0) & 4) != 0 && *((_QWORD *)v0 + 64) )
  {
    GreDeleteFastMutex(*((char **)v0 + 64));
    *((_QWORD *)v0 + 64) = 0LL;
  }
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)&Address);
  v306 = *(_DWORD *)(W32GetUserSessionState(v305, v304) + 64600);
  if ( v306 == (unsigned int)PsGetCurrentThreadId() )
  {
    v309 = W32GetUserSessionState(v308, v307);
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v309 + 64640));
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v308, &CompleteGuiThreadExecution, &W32kControlGuid);
  }
  while ( 1 )
  {
    v310 = (_QWORD *)*((_QWORD *)v0 + 216);
    if ( !v310 )
    {
      break;
    }
    *((_QWORD *)v0 + 216) = *v310;
    if ( (_UNKNOWN *)*(v310 - 1) != &gSmartObjNullRef && !--*(_DWORD *)(*(v310 - 1) + 8LL) )
    {
      if ( *(_BYTE *)(*(v310 - 1) + 12LL) )
      {
        v311 = (char *)*(v310 - 1);
        v312 = W32GetUserSessionState(v308, v307);
        Win32FreeToPagedLookasideListImpl(*(char **)(v312 + 43728), v311, v313);
      }
    }
  }
  v314 = W32GetUserSessionState(v308, v307);
  --*(_DWORD *)(v314 + 37584);
  *v294 |= 0x80uLL;
  if ( tagTHREADINFO::IsAnyPriorityFloorSet(v0) )
  {
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  if ( (_BYTE)v320 )
  {
    --*(_DWORD *)(v321 + 28);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v325);
}
