/*
 * XREFs of KiDeferredReadySingleThread
 * Callers:
 *     ?KiAbpDeferredProcessingWorker@AutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityBoost
 *     KiAbProcessPreContextSwitch
 *     KiAttemptToStealStandbyThread
 *     KiDeferredReadyThread
 *     KiDirectSwitchThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiInswapAndReadyThread
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiRemoveBoostThread
 *     KiSatisfyThreadWait
 *     KiSearchForNewThreadsOnTarget
 *     PopFxActivateComponent
 *     PspRevertContainerImpersonation
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     HvlNotifyLongSpinWait
 *     KeAcquireSpinLockAtDpcLevel
 *     KeIsForceParkingEnabled
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToScbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiChooseTargetProcessor
 *     KiClearForegroundBoost
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiEvaluateGroupSchedulingPreemption
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 *     KiHeteroSelectIdleProcessorFromNode
 *     KiInsertDeferredReadyList
 *     KiInsertQueueDpc
 *     KiIsIsolationUnitIdleByHandle
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiIsThreadRankBiased
 *     KiIsThreadStateControlledByProcessor
 *     KiReadGuestSchedulerAssistPriority
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSelectCandidateProcessor
 *     KiShouldPreemptionBeDeferred
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiWobQosResponseRequired
 *     KxReleaseSpinLock
 *     memset_0
 *     RtlCopyVolatileMemory
 */

void __fastcall KiDeferredReadySingleThread(struct _KPRCB *a1, __int64 a2, struct _SINGLE_LIST_ENTRY *a3, __int64 *a4)
{
  char v4; // r12
  __int64 v5; // r10
  struct _KPRCB *v6; // r15
  char v7; // r13
  unsigned int v8; // ebx
  int v9; // edi
  char v10; // r14
  unsigned int v11; // eax
  char v12; // bl
  char v13; // si
  int v14; // r8d
  char v15; // dl
  struct _KPRCB *CurrentPrcb; // rbx
  int v17; // eax
  volatile signed __int32 *v18; // rdx
  int v19; // ecx
  int v20; // r8d
  _QWORD *v21; // rbx
  char v22; // si
  char v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v27; // edx
  char v28; // al
  char *v29; // rcx
  int v30; // ecx
  bool v31; // bl
  int v32; // edx
  bool v33; // al
  _WORD *v34; // r11
  unsigned int v35; // r9d
  unsigned __int16 v36; // r8
  __int16 v37; // dx
  __int64 v38; // rax
  int v39; // edi
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // r9d
  unsigned int v43; // eax
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rcx
  char v47; // dl
  int v48; // eax
  char v49; // r8
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // r10
  __int64 v53; // rax
  int v54; // esi
  __int16 v55; // bx
  unsigned int v56; // r12d
  __int64 v57; // rax
  __int16 *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r11
  int v61; // edx
  unsigned __int64 v62; // r14
  unsigned __int8 *v63; // rax
  unsigned int v64; // r12d
  _QWORD *v65; // r13
  __int64 v66; // rsi
  __int64 v67; // rbx
  unsigned int v68; // r14d
  int v69; // edx
  unsigned __int64 v70; // rdx
  int v71; // r8d
  int v72; // r9d
  unsigned __int8 v73; // bl
  unsigned __int64 v74; // rsi
  signed __int64 v75; // r14
  char v76; // dl
  unsigned __int64 v77; // rsi
  int v78; // edx
  __int64 m; // rcx
  __int64 v80; // rdx
  __int64 v81; // r8
  unsigned __int64 v82; // r9
  __int64 v83; // rax
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rsi
  __int64 v88; // r12
  __int64 v89; // rsi
  __int64 v90; // r13
  unsigned __int8 *v91; // rdx
  int v92; // ebx
  __int64 v93; // r14
  unsigned int v94; // ebx
  int v95; // r10d
  char v96; // r9
  char v97; // cl
  char v98; // cl
  unsigned __int64 v99; // rax
  int v100; // edx
  int v101; // esi
  int v102; // ecx
  unsigned __int8 v103; // bl
  unsigned __int8 *v104; // rax
  unsigned int v105; // r13d
  __int64 *v106; // rcx
  __int64 v107; // r12
  __int64 v108; // rsi
  unsigned int v109; // r14d
  unsigned int v110; // r9d
  unsigned __int64 v111; // rdx
  int v112; // edx
  __int64 k; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  unsigned __int64 v116; // rcx
  unsigned int v117; // edx
  __int64 v118; // rax
  unsigned int v119; // edx
  unsigned int v120; // ecx
  $C82B617CBFAFB7514E50AF91648DC6C0 v121; // bl
  _KCORE_CONTROL_BLOCK *v122; // rax
  unsigned int v123; // r13d
  _KPRCB **v124; // rcx
  __int64 v125; // r14
  _KPRCB *v126; // rsi
  unsigned int v127; // r12d
  unsigned __int64 v128; // r9
  unsigned int v129; // r9d
  __int64 j; // rcx
  __int64 v131; // rdx
  __int64 v132; // r8
  int IsEnabledNoReportingNoInline; // eax
  __int64 v134; // rdx
  struct _KTHREAD *v135; // rcx
  char v136; // al
  char v137; // cl
  int v138; // edx
  int v139; // eax
  char v140; // dl
  char v141; // al
  bool v142; // r14
  _QWORD *v143; // rax
  _BYTE *v144; // rax
  __int64 v145; // r8
  __int64 v146; // rcx
  __int64 v147; // r11
  __int64 v148; // rdx
  unsigned int v149; // r8d
  char v150; // al
  __int64 v151; // rax
  __int16 *v152; // r9
  __int64 v153; // rax
  __int16 v154; // r8
  unsigned __int64 v155; // rcx
  int v156; // edx
  unsigned int v157; // r9d
  $C82B617CBFAFB7514E50AF91648DC6C0 v158; // bl
  unsigned int v159; // edx
  _KCORE_CONTROL_BLOCK *v160; // rax
  unsigned int ProcessorCount; // r12d
  _QWORD *Prcbs; // r13
  __int64 v163; // r14
  __int64 v164; // rsi
  unsigned int v165; // r15d
  __int64 v166; // r13
  __int64 v167; // rax
  struct _KSCB *v168; // rsi
  __int64 v169; // rax
  _BYTE *v170; // rax
  char v171; // al
  char v172; // r10
  char v173; // r9
  unsigned __int8 *v174; // rax
  _QWORD *v175; // r8
  int v176; // eax
  __int64 v177; // rdx
  __int64 i; // rcx
  __int64 v179; // rdx
  __int64 v180; // r9
  unsigned __int8 v181; // al
  __int64 v182; // r14
  char v183; // al
  __int64 v184; // rsi
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v187; // r8d
  __int64 v188; // rcx
  __int64 v189; // rcx
  __int64 v190; // rdx
  unsigned int v191; // eax
  unsigned int v192; // r8d
  __int64 v193; // rcx
  int v194; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v196; // r12
  __int64 v197; // rcx
  __int64 *v198; // r8
  unsigned __int8 *v199; // rbx
  unsigned int v200; // r11d
  unsigned __int8 *v201; // rax
  __int64 v202; // r10
  __int64 v203; // rcx
  _BYTE *v204; // rax
  __int64 v205; // rdx
  unsigned __int64 *v206; // r8
  __int64 v207; // rdx
  unsigned int v208; // r8d
  BOOL v209; // esi
  _BYTE *v210; // rax
  __int64 v211; // rcx
  _QWORD *v212; // r8
  int IsIsolationUnitIdleByHandle; // eax
  unsigned __int8 *v214; // r10
  unsigned int v215; // r8d
  unsigned __int8 *v216; // rax
  __int64 v217; // rax
  __int64 v218; // rcx
  int v219; // r8d
  struct _KSCB *v220; // rdx
  unsigned __int8 *v221; // r11
  unsigned int v222; // r8d
  unsigned __int8 *v223; // rax
  __int64 v224; // r10
  __int64 v225; // rcx
  char v226; // al
  char v227; // cl
  int v228; // r9d
  __int64 v229; // rdx
  unsigned __int64 v230; // rbx
  unsigned __int64 v231; // rcx
  char *v232; // rax
  int v233; // edx
  int v234; // ebx
  char v235; // bl
  char v236; // al
  __int64 v237; // rbx
  __int64 v238; // r13
  _WORD *v239; // r12
  __int64 v240; // r14
  __int64 v241; // rax
  __int64 v242; // r9
  __int64 v243; // rax
  __int64 v244; // r10
  __int64 v245; // r8
  __int64 v246; // r10
  int v247; // ecx
  int v248; // ebx
  unsigned __int64 v249; // rcx
  int v250; // ebx
  int v251; // r9d
  char v252; // al
  char v253; // al
  __int64 v254; // rdx
  unsigned __int8 *v255; // rax
  unsigned __int64 *v256; // r8
  __int64 v257; // rcx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  int v259; // edi
  unsigned __int8 *v260; // rax
  unsigned int v261; // r8d
  __int64 v262; // rcx
  int v263; // esi
  unsigned __int8 v264; // al
  __int64 v265; // r13
  __int64 v266; // r12
  unsigned int v267; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v268; // rdi
  __int64 jj; // rcx
  unsigned __int64 v270; // r11
  __int64 v271; // rdx
  __int64 v272; // r15
  __int64 v273; // r10
  __int64 v274; // r14
  struct _KPRCB *v275; // r12
  __int64 NextThread; // rax
  struct _KTHREAD *v277; // r13
  unsigned __int8 v278; // cl
  unsigned __int8 v279; // cl
  unsigned __int8 v280; // dl
  unsigned __int8 v281; // al
  _KI_RESCHEDULE_CONTEXT *v282; // rbx
  unsigned __int64 v283; // r14
  _KISOLATION_WIDTH v284; // esi
  unsigned __int8 *v285; // rax
  unsigned int v286; // r10d
  __int64 v287; // rcx
  int v288; // r12d
  unsigned __int8 v289; // al
  __int64 v290; // r13
  __int64 nn; // rdx
  char v292; // r12
  bool v293; // al
  bool v294; // zf
  struct _KTHREAD *v295; // rdx
  unsigned int v296; // ecx
  unsigned int v297; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v298; // r10
  unsigned __int64 v299; // r13
  __int64 i2; // rcx
  __int64 v301; // r8
  __int64 v302; // rcx
  __int64 p_NewThread; // r9
  __int64 v304; // rsi
  __int64 v305; // r14
  unsigned int v306; // edx
  unsigned int v307; // r10d
  unsigned int v308; // eax
  __int64 *v309; // r14
  __int64 v310; // rsi
  __int64 v311; // r9
  __int64 NewThread; // rcx
  _KPRCB *Prcb; // rdi
  unsigned __int64 v314; // rax
  __int64 IdleThread; // r11
  __int64 v316; // r11
  __int64 v317; // r15
  __int64 v318; // r8
  __int64 v319; // r14
  struct _KPRCB *v320; // r13
  __int64 CurrentThread; // rax
  struct _KTHREAD *v322; // r10
  unsigned __int8 v323; // cl
  unsigned __int8 v324; // cl
  unsigned __int8 v325; // dl
  unsigned __int8 v326; // al
  __int64 v327; // rax
  __int64 v328; // rcx
  __int64 v329; // r9
  __int64 v330; // rdi
  __int64 v331; // r14
  __int64 v332; // r12
  unsigned int v333; // r8d
  unsigned int v334; // esi
  unsigned int v335; // eax
  __int64 *v336; // r15
  __int64 v337; // rdi
  __int64 v338; // r9
  __int64 v339; // rcx
  _KPRCB *v340; // r11
  unsigned __int64 v341; // rax
  __int64 v342; // r10
  __int64 v343; // r10
  __int64 v344; // r11
  struct _SINGLE_LIST_ENTRY *v345; // r12
  __int64 *v346; // rdx
  __int64 v347; // rdx
  __int64 v348; // rcx
  __int64 v349; // rax
  __int64 v350; // rdx
  __int64 v351; // rcx
  __int64 v352; // rax
  char v353; // dl
  char v354; // cl
  char v355; // r8
  __int64 v356; // rdx
  void *v357; // r11
  _KPRCB *v358; // rdi
  char v359; // cl
  char v360; // r14
  __int64 v361; // rdi
  int v362; // esi
  __int64 v363; // rax
  _BYTE *v364; // rcx
  unsigned __int8 *v365; // rax
  unsigned __int64 *v366; // r8
  int v367; // eax
  __int64 v368; // rdx
  __int64 *v369; // rcx
  unsigned __int64 v370; // r14
  __int64 v371; // rdi
  __int64 *v372; // r15
  __int64 v373; // r10
  __int64 v374; // r9
  __int64 v375; // rcx
  _KPRCB *v376; // r11
  unsigned __int64 v377; // rax
  unsigned __int8 v378; // al
  __int64 v379; // r11
  __int64 SmtIsolationThread; // rsi
  unsigned __int8 v381; // al
  unsigned __int8 v382; // cl
  unsigned __int8 v383; // al
  __int64 v384; // r11
  __int64 v385; // rdx
  void *v386; // r11
  _KPRCB *v387; // r10
  char v388; // cl
  char v389; // r14
  __int64 v390; // rdi
  int v391; // esi
  __int64 v392; // rax
  __int64 v393; // r9
  _BYTE *v394; // rcx
  unsigned __int8 *v395; // rax
  unsigned __int64 *v396; // r8
  int v397; // eax
  __int64 v398; // rdx
  __int64 v399; // r14
  char v400; // al
  __int64 v401; // rsi
  unsigned __int8 v402; // al
  unsigned __int8 v403; // al
  unsigned int v404; // eax
  unsigned int v405; // r8d
  __int64 v406; // rcx
  __int64 v407; // rcx
  __int64 v408; // rdx
  unsigned int v409; // eax
  unsigned int v410; // r8d
  __int64 v411; // rcx
  int v412; // edx
  _DWORD *v413; // rcx
  __int64 v414; // r12
  __int64 v415; // rcx
  __int64 *v416; // r8
  __int64 *v417; // rcx
  __int64 i1; // r14
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v419; // rcx
  unsigned __int8 *v420; // rax
  unsigned __int64 *v421; // r8
  __int64 v422; // rdi
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r10
  __int64 n; // r9
  __int64 v425; // r11
  __int64 p_CompareThread; // r9
  __int64 ii; // rcx
  unsigned __int8 AllCompareThreadStateFlags; // al
  __int64 v429; // rcx
  __int64 v430; // rsi
  _KI_RESCHEDULE_CONTEXT_ENTRY *v431; // r9
  __int64 kk; // r8
  __int64 v433; // r11
  __int64 v434; // r8
  __int64 mm; // rcx
  __int64 v436; // rcx
  __int64 v437; // rcx
  __int64 *v438; // r15
  __int64 v439; // r11
  __int64 v440; // r9
  __int64 v441; // rcx
  _KPRCB *v442; // r10
  unsigned __int64 v443; // rax
  unsigned __int8 v444; // al
  __int64 v445; // r10
  int v446; // r11d
  __int64 v447; // rdi
  unsigned __int8 v448; // al
  unsigned __int8 v449; // cl
  unsigned __int8 v450; // al
  __int64 v451; // r10
  __int64 v452; // rcx
  unsigned __int8 v453; // al
  __int64 v454; // r11
  __int64 v455; // rcx
  __int64 v456; // rcx
  __int64 v457; // rcx
  char v458; // al
  int v459; // esi
  int v460; // eax
  __int64 v461; // rdx
  int v462; // edi
  int v463; // ecx
  __int64 v464; // rcx
  char v465; // al
  __int64 v466; // rdx
  char v467; // al
  struct _SINGLE_LIST_ENTRY *v468; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rcx
  struct _KPRCB *v470; // rdx
  _QWORD *p_Next; // rcx
  __int64 v472; // r8
  char v473; // r9
  __int64 v474; // r8
  char v475; // r9
  bool v476; // [rsp+40h] [rbp-C0h]
  char v477; // [rsp+40h] [rbp-C0h]
  char v478; // [rsp+40h] [rbp-C0h]
  ULONG_PTR BugCheckParameter1; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v480; // [rsp+50h] [rbp-B0h]
  bool v481; // [rsp+51h] [rbp-AFh]
  struct _KPRCB *v482; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v483; // [rsp+60h] [rbp-A0h] BYREF
  char v484; // [rsp+68h] [rbp-98h]
  unsigned __int64 v485; // [rsp+70h] [rbp-90h]
  __int64 v486; // [rsp+78h] [rbp-88h]
  unsigned int v487; // [rsp+80h] [rbp-80h]
  __int128 v488; // [rsp+88h] [rbp-78h] BYREF
  _WORD *v489; // [rsp+98h] [rbp-68h]
  unsigned int v490; // [rsp+A0h] [rbp-60h] BYREF
  struct _SINGLE_LIST_ENTRY *v491; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v492; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v493; // [rsp+B8h] [rbp-48h]
  struct _KPRCB *v494; // [rsp+C0h] [rbp-40h]
  _BYTE v495[28]; // [rsp+C8h] [rbp-38h] BYREF
  int v496; // [rsp+E8h] [rbp-18h]
  __int64 v497; // [rsp+F0h] [rbp-10h]
  int v498; // [rsp+F8h] [rbp-8h]
  __int64 *v499; // [rsp+100h] [rbp+0h]
  unsigned __int64 v500; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v501[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v502; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v503; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v504; // [rsp+130h] [rbp+30h] BYREF
  __int64 v505; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v506; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v507[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v508; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v509[3]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v510; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v511; // [rsp+180h] [rbp+80h] BYREF
  signed __int64 v512; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v513[10]; // [rsp+190h] [rbp+90h] BYREF

  v4 = 0;
  v491 = a3;
  v499 = a4;
  v488 = 0LL;
  v5 = a2;
  v294 = *(_BYTE *)(a2 + 566) == 1;
  v6 = a1;
  v482 = *(struct _KPRCB **)(a2 + 72);
  BugCheckParameter1 = a2;
  v494 = a1;
  v490 = 0;
  if ( v294 )
  {
    v7 = *(_BYTE *)(a2 + 567);
  }
  else
  {
    v7 = 0;
  }
  v8 = 0;
LABEL_4:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 64), 0LL) )
  {
    while ( 1 )
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
          v5 = BugCheckParameter1;
          goto LABEL_7;
        }
        v5 = BugCheckParameter1;
      }
      _mm_pause();
LABEL_7:
      if ( !*(_QWORD *)(v5 + 64) )
      {
        goto LABEL_4;
      }
    }
  }
  v294 = (*(_DWORD *)(v5 + 120) & 0x400000) == 0;
  v483 = 0LL;
  if ( !v294 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v5 + 968), 0x100000u);
    v250 = KiReadGuestSchedulerAssistPriority(v5, &v483);
    v251 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v250 != v251 )
    {
      v252 = *(_BYTE *)((char)v250 + BugCheckParameter1 + 824);
      if ( v252 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v250, 1uLL, 0LL);
      }
      *(_BYTE *)((char)v250 + BugCheckParameter1 + 824) = v252 + 1;
      *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v250;
      if ( v251 != 32 )
      {
        v465 = *(_BYTE *)((char)v251 + BugCheckParameter1 + 824);
        if ( !v465 )
        {
          KeBugCheckEx(0x157u, BugCheckParameter1, (char)v251, 2uLL, 0LL);
        }
        v458 = v465 - 1;
        *(_BYTE *)((char)v251 + BugCheckParameter1 + 824) = v458;
        if ( !v458 )
        {
          *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v251;
        }
      }
      *(_DWORD *)(BugCheckParameter1 + 1024) = v250;
    }
    v459 = *(char *)(BugCheckParameter1 + 195);
    v460 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
    v462 = v460;
    if ( v460 != v459 )
    {
      KiUpdateThreadPriority(0LL, v461, BugCheckParameter1, v460, 0);
    }
    v463 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
    v5 = BugCheckParameter1;
    if ( (_BYTE)v463 )
    {
      a2 = *(_QWORD *)(BugCheckParameter1 + 968);
      if ( a2 )
      {
        if ( *(_DWORD *)(a2 + 28)
          || *(_DWORD *)(a2 + 32)
          || (*(_DWORD *)(a2 + 20) & 0x4000) != 0
          || (*(_DWORD *)a2 & 0x200000) != 0 )
        {
          v463 = 0;
          LOBYTE(a2) = 0;
          v5 = BugCheckParameter1;
LABEL_853:
          if ( v463 != *(unsigned __int8 *)(v5 + 516) )
          {
            *(_BYTE *)(v5 + 516) = a2;
          }
          if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v5 + 968), 0xFFEFFFFF);
          }
          if ( v459 != v462 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
          {
            EtwTraceXSchedulerPriorityUpdate(v5, v459, v250, v462, (char *)&v483);
            v5 = BugCheckParameter1;
          }
          v4 = 1;
          goto LABEL_10;
        }
        v5 = BugCheckParameter1;
      }
    }
    a2 = (unsigned __int8)v463;
    goto LABEL_853;
  }
LABEL_10:
  v294 = *(_BYTE *)(v5 + 566) == 0;
  v487 = 0;
  v9 = 3;
  if ( v294 )
  {
    if ( (unsigned __int64)v482 >= *(_QWORD *)(v5 + 32) )
    {
      v253 = KiComputeNewPriority((struct _KTHREAD *)v5, a2, 1);
      if ( !v4 )
      {
        KiUpdateThreadPriority(0LL, v254, BugCheckParameter1, v253, 0);
      }
      v22 = 1;
      KiTryScheduleNextForegroundBoost(BugCheckParameter1);
      v5 = BugCheckParameter1;
    }
    else
    {
      v22 = 0;
      v487 = *(unsigned __int8 *)(v5 + 565);
    }
    goto LABEL_31;
  }
  if ( *(char *)(v5 + 195) < 16 )
  {
    v10 = 63;
    v11 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v5 + 436);
    if ( (unsigned __int64)v482 >= *(_QWORD *)(v5 + 32) )
    {
      v12 = 4;
      if ( v11 < 2 )
      {
        v12 = 5;
      }
    }
    else
    {
      v12 = 0;
      if ( *(char *)(v5 + 563) < 14 )
      {
        v13 = 0;
        if ( (*(_WORD *)(v5 + 518) & 0xFF0) != 0 || v11 < 2 )
        {
          goto LABEL_16;
        }
      }
    }
    v13 = 1;
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v135 = (struct _KTHREAD *)BugCheckParameter1;
    if ( IsEnabledNoReportingNoInline )
    {
      v136 = *(_BYTE *)(BugCheckParameter1 + 195);
      if ( v136 < 16 || (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
      {
        v140 = 2;
        if ( KiSchedulerForegroundBoostDecayPolicy )
        {
          KiClearForegroundBoost(BugCheckParameter1);
        }
        v137 = KiComputeThreadPriority(v135, v140, 1);
        *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
        v141 = *(_BYTE *)(BugCheckParameter1 + 870);
        if ( v141 >= 1 )
        {
          *(_BYTE *)(BugCheckParameter1 + 870) = v141 - 1;
        }
        else
        {
          *(_BYTE *)(BugCheckParameter1 + 870) = 0;
        }
        goto LABEL_211;
      }
    }
    else
    {
      v136 = KiComputeNewPriorityNonStacking((struct _KTHREAD *)BugCheckParameter1, v134, 1);
    }
    v137 = v136;
LABEL_211:
    v5 = BugCheckParameter1;
    if ( !v4 )
    {
      v10 = v137;
    }
LABEL_16:
    v14 = *(_DWORD *)(v5 + 120);
    v15 = v12 | 2;
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 544) + 136LL) & 0x2000) == 0 )
    {
      v15 = v12;
    }
    if ( !(v15 & 1) && (v14 & 8) == 0 && *(char *)(v5 + 195) > 0 )
    {
      if ( v7 > *(char *)(v5 + 870) )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v233 = *(char *)(BugCheckParameter1 + 563) + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v233 >= 16 )
          {
            v233 = 15;
          }
          v234 = v233 + v7;
          if ( v234 >= 16 )
          {
            LOBYTE(v234) = 15;
          }
          v235 = v234 - v233;
        }
        else
        {
          v247 = *(char *)(BugCheckParameter1 + 563);
          v248 = v247 + v7;
          if ( v248 >= 16 )
          {
            LOBYTE(v248) = 15;
          }
          v235 = v248 - v247;
        }
        Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
        *(_BYTE *)(BugCheckParameter1 + 870) = v235;
        v236 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
        v5 = BugCheckParameter1;
        v10 = v236;
      }
    }
    else if ( KiSchedulerForegroundBoostDecayPolicy && (v15 & 6) == 6 && (v14 & 8) == 0 && *(char *)(v5 + 195) > 0 )
    {
      v13 |= 2u;
    }
    if ( v10 == 63 )
    {
      goto LABEL_28;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v10 <= *(char *)(v5 + 195) )
    {
      goto LABEL_23;
    }
    v467 = *(_BYTE *)(v5 + 792);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( !v467 )
      {
        goto LABEL_23;
      }
      v468 = (struct _SINGLE_LIST_ENTRY *)(v5 + 808);
      if ( *(_QWORD *)(v5 + 808) != 1LL )
      {
        goto LABEL_23;
      }
      p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
      if ( CurrentPrcb == (struct _KPRCB *)-37432LL )
      {
        goto LABEL_23;
      }
      v468->Next = p_AbPropagateBoostsList->Next;
      p_AbPropagateBoostsList->Next = v468;
      _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
      if ( CurrentPrcb->AbDpc.DeferredContext )
      {
        goto LABEL_23;
      }
      KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->AbDpc, (__int64)CurrentPrcb, 0LL, 0LL, 0);
      CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
    }
    else
    {
      if ( !v467 )
      {
        goto LABEL_23;
      }
      v470 = (struct _KPRCB *)(v5 + 808);
      if ( *(_QWORD *)(v5 + 808) != 1LL )
      {
        goto LABEL_23;
      }
      p_Next = &CurrentPrcb->AbPropagateBoostsList.Next;
      if ( CurrentPrcb == (struct _KPRCB *)-37432LL )
      {
        goto LABEL_23;
      }
      *(_QWORD *)&v470->MxCsr = *p_Next;
      *p_Next = v470;
      _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
      AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v470);
    }
    v5 = BugCheckParameter1;
LABEL_23:
    *(_BYTE *)(v5 + 195) = v10;
    v17 = KiComputeThreadQos(v5);
    v5 = BugCheckParameter1;
    if ( v17 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
    {
      *(_BYTE *)(BugCheckParameter1 + 516) = v17;
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      v18 = *(volatile signed __int32 **)(BugCheckParameter1 + 968);
      v19 = *(char *)(BugCheckParameter1 + 195);
      v20 = (unsigned __int8)*v18;
      if ( v19 != v20 )
      {
        _InterlockedAdd(v18, v19 - v20);
      }
    }
    goto LABEL_28;
  }
  if ( !v4 )
  {
    v13 = 1;
    goto LABEL_30;
  }
  v13 = (*(_WORD *)(v5 + 518) & 0xF00) == 0;
  if ( (unsigned __int64)v482 >= *(_QWORD *)(v5 + 32) )
  {
    v13 = 1;
    KiComputeNewPriority((struct _KTHREAD *)v5, 4080LL, 1);
    v5 = BugCheckParameter1;
  }
LABEL_28:
  if ( (unsigned __int8)v13 >= 2u )
  {
    v21 = (_QWORD *)(v5 + 880);
    if ( *(_QWORD *)(v5 + 880) == 1LL )
    {
      v142 = 0;
      KeAcquireSpinLockAtDpcLevel(&qword_140F27ED8);
      if ( *v21 == 1LL )
      {
        v143 = (_QWORD *)qword_140F27ED0;
        v142 = qword_140F27EC8 == (_QWORD)&qword_140F27EC8;
        if ( *(__int64 **)qword_140F27ED0 != &qword_140F27EC8 )
        {
          __fastfail(3u);
        }
        *v21 = &qword_140F27EC8;
        *(_QWORD *)(BugCheckParameter1 + 888) = v143;
        *v143 = v21;
        qword_140F27ED0 = (__int64)v21;
      }
      KxReleaseSpinLock(&qword_140F27ED8);
      if ( v142 )
      {
        KiInsertQueueDpc((ULONG_PTR)&stru_140F27E88, 0LL, 0LL, 0LL, 0);
      }
      v5 = BugCheckParameter1;
    }
  }
LABEL_30:
  v22 = v13 & 1;
  if ( *(_BYTE *)(v5 + 566) != 2 )
  {
    goto LABEL_31;
  }
  v226 = *(_BYTE *)(v5 + 195);
  if ( v226 <= 0 || (v227 = *(_BYTE *)(v5 + 567), v226 >= 13) || v226 >= v227 || (*(_DWORD *)(v5 + 120) & 8) != 0 )
  {
    if ( !v22 )
    {
      v249 = *(_QWORD *)(v5 + 32);
      if ( (unsigned __int64)v482 > v249 || v249 - (unsigned __int64)v482 < (unsigned int)KiLockQuantumTarget )
      {
        v232 = (char *)v482 + (unsigned int)KiLockQuantumTarget;
        goto LABEL_457;
      }
    }
  }
  else
  {
    v228 = *(char *)(v5 + 567);
    if ( v227 >= 13 )
    {
      v228 = 13;
    }
    v229 = *(unsigned __int16 *)(v5 + 518);
    v230 = (unsigned int)KiLockQuantumTarget;
    if ( (unsigned __int8)(*(unsigned __int16 *)(v5 + 518) >> 4) < v228 )
    {
      *(_WORD *)(v5 + 518) = v229 ^ ((16 * (char)v228) ^ v229) & 0xFF0;
    }
    KiUpdateThreadPriority(0LL, v229, v5, v228, 0);
    v5 = BugCheckParameter1;
    v231 = *(_QWORD *)(BugCheckParameter1 + 32);
    if ( (unsigned __int64)v482 > v231 || v231 - (unsigned __int64)v482 < v230 )
    {
      v232 = (char *)v482 + v230;
LABEL_457:
      *(_QWORD *)(v5 + 32) = v232;
    }
  }
LABEL_31:
  v23 = 0;
  v294 = (*(_DWORD *)(v5 + 120) & 0x400000) == 0;
  v484 = 0;
  if ( v294 )
  {
    v24 = *(_QWORD *)(v5 + 1616);
    if ( v24 )
    {
      v9 = *(unsigned __int8 *)(v24 + 516);
      if ( !KiWobQosResponseRequired(v9, *(unsigned __int8 *)(v5 + 516)) )
      {
        v9 = v138;
      }
      goto LABEL_40;
    }
    if ( *(_BYTE *)(v5 + 124) == 1 )
    {
      goto LABEL_41;
    }
    if ( *(_BYTE *)(v5 + 124) != 2 )
    {
      v9 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v5 + 958)];
      if ( v9 != 7 )
      {
        goto LABEL_41;
      }
      v25 = *(_DWORD *)(*(_QWORD *)(v5 + 544) + 136LL);
      if ( !(unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
        || KiVariableQuantumEnabled
        || (v25 & 0x780) == 0x400 )
      {
        IsEnabledDeviceUsageNoInline = Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline();
        v5 = BugCheckParameter1;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( (v25 & 0x780) != 0x400
            && (v25 & 0x780) != 0x480
            && (KiDynamicHeteroCpuPolicyMask & 1) != 0
            && (*(_DWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 136LL) & 0x2000) != 0 )
          {
            v9 = 0;
            goto LABEL_40;
          }
        }
        else if ( (v25 & 0x780) != 0x400
               && (KiDynamicHeteroCpuPolicyMask & 1) != 0
               && (*(_DWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 136LL) & 0x2000) != 0 )
        {
          v9 = 0;
          goto LABEL_40;
        }
        v9 = KiProcessPolicyToQosMappingTable[(v25 >> 7) & 0xF];
        if ( v9 == 7 )
        {
          if ( *(char *)(BugCheckParameter1 + 195) >= 15 )
          {
            v9 = 0;
            goto LABEL_40;
          }
          if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
          {
            goto LABEL_230;
          }
          if ( *(char *)(BugCheckParameter1 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
          {
            v9 = 0;
            goto LABEL_40;
          }
          v139 = Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline();
          v5 = BugCheckParameter1;
          if ( !v139 && (*(_DWORD *)(BugCheckParameter1 + 116) & 0x400) != 0 && *(char *)(BugCheckParameter1 + 195) >= 8 )
          {
            v9 = 0;
          }
          else
          {
LABEL_230:
            v9 = 6;
          }
        }
      }
      else
      {
        v5 = BugCheckParameter1;
        v9 = 0;
      }
LABEL_40:
      v23 = 0;
      goto LABEL_41;
    }
    v9 = 4;
  }
  else
  {
    v9 = *(unsigned __int8 *)(v5 + 516);
  }
LABEL_41:
  if ( v9 != *(unsigned __int8 *)(v5 + 516) )
  {
    *(_BYTE *)(v5 + 516) = v9;
  }
  if ( v22 )
  {
    v27 = *(unsigned __int8 *)(v5 + 651);
    if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
    {
      v28 = *(_BYTE *)(v5 + 516);
      if ( v28 == 4 )
      {
LABEL_47:
        v27 = 36;
      }
      else if ( v28 == 7 )
      {
LABEL_214:
        v27 = 2;
      }
      else
      {
        switch ( v28 )
        {
          case 0:
          case 3:
            goto LABEL_47;
          case 1:
            v27 = 18;
            break;
          case 2:
          case 5:
          case 6:
            goto LABEL_214;
          default:
            break;
        }
      }
    }
    v29 = (char *)v482 + (unsigned int)(KiCyclesPerClockQuantum * v27);
    if ( (*(_DWORD *)(v5 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 5u);
    }
    *(_QWORD *)(v5 + 32) = v29;
  }
  *(_BYTE *)(v5 + 565) = 0;
  *(_BYTE *)(v5 + 566) = 0;
  v294 = *(_DWORD *)(v5 + 484) == 0;
  v30 = *(_DWORD *)(v5 + 588);
  v496 = v30;
  v31 = !v294 || *(_BYTE *)(v5 + 390) == 1;
  v480 = _bittestandreset((signed __int32 *)(v5 + 116), 1u);
  v476 = v31;
  if ( *(_QWORD *)(v5 + 568) != KiCpuSetSequence && (*(_DWORD *)(v5 + 116) & 8) == 0 )
  {
    v150 = KiComputeThreadAffinity(v5);
    v5 = BugCheckParameter1;
    v30 = v496;
    v23 = v150 & ((WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0);
    v484 = v23;
  }
  v32 = *(_DWORD *)(v5 + 588);
  v498 = v32;
  v33 = (xmmword_140FC1C10 & 0x8000000) != 0 && v32 != v30;
  v481 = v33;
  if ( v23 || v33 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
  }
  v488 = 0uLL;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v151 = *(unsigned int *)(v5 + 536);
    v39 = -1;
    LODWORD(v151) = v151 & 0x7FFFFFFF;
    v483 = (unsigned int)v151;
    v75 = KiProcessorBlock[v151];
    v482 = (struct _KPRCB *)v75;
    v152 = *(__int16 **)(BugCheckParameter1 + 576);
    v153 = *(unsigned __int8 *)(v75 + 208);
    v154 = *v152;
    if ( (unsigned __int16)v153 >= (unsigned __int16)*v152
      || ((*(_QWORD *)&v152[4 * v153 + 4] >> *(_BYTE *)(v75 + 209)) & 1) == 0 )
    {
      while ( --v154 >= 0 )
      {
        v155 = *(_QWORD *)&v152[4 * v154 + 4];
        if ( v155 )
        {
          _BitScanReverse64(&v155, v155);
          LODWORD(v485) = 0;
          v156 = *((_DWORD *)qword_140F27D28 + (unsigned int)((v154 << 6) + v155));
          goto LABEL_273;
        }
      }
      v156 = -1;
LABEL_273:
      LODWORD(v483) = v156;
      v75 = KiProcessorBlock[v156];
      v482 = (struct _KPRCB *)v75;
    }
    v157 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
    v158 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v75 + 56);
    v159 = v157;
    LODWORD(v486) = v157;
    v512 = v75;
    if ( v157 < *(unsigned __int8 *)&v158 >> 7 )
    {
      v159 = *(unsigned __int8 *)&v158 >> 7;
    }
    *(_QWORD *)&v488 = v75 & 0xFFFFFFFFFFFFFFFEuLL | v159;
    if ( v159 )
    {
      if ( v159 == 1 )
      {
        v160 = *(_KCORE_CONTROL_BLOCK **)(v75 + 36632);
        ProcessorCount = v160->ProcessorCount;
        Prcbs = v160->Prcbs;
      }
      else
      {
        Prcbs = 0LL;
        ProcessorCount = 0;
      }
      if ( !ProcessorCount )
      {
        goto LABEL_289;
      }
    }
    else
    {
      Prcbs = &v512;
      ProcessorCount = 1;
    }
    v163 = 0LL;
    do
    {
      v164 = Prcbs[v163];
      v165 = 0;
LABEL_282:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v164 + 48), 0LL) )
      {
        while ( 1 )
        {
          if ( (++v165 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_320:
              HvlNotifyLongSpinWait(v165);
              goto LABEL_285;
            }
            for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
            {
              v179 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v179 + 35) & 1) != 0 )
              {
                v180 = *(_QWORD *)(v179 + 36728);
                if ( !v180 || !*(_BYTE *)(v180 + 65) || !*(_BYTE *)(v180 + 64) )
                {
                  goto LABEL_320;
                }
              }
            }
          }
          _mm_pause();
LABEL_285:
          if ( !*(_QWORD *)(v164 + 48) )
          {
            goto LABEL_282;
          }
        }
      }
      v163 = (unsigned int)(v163 + 1);
    }
    while ( (unsigned int)v163 < ProcessorCount );
    v157 = v486;
    v75 = (signed __int64)v482;
LABEL_289:
    if ( *(unsigned __int8 *)&v158 >> 7 != **(_BYTE **)(v75 + 56) >> 7 )
    {
      KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v75, v157, (unsigned __int64 *)&v488);
    }
    v166 = BugCheckParameter1;
    *((_QWORD *)&v488 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle((int *)&v488);
    *(_DWORD *)(BugCheckParameter1 + 536) = v483;
    v167 = *(_QWORD *)(BugCheckParameter1 + 104);
    if ( v167 )
    {
      v168 = (struct _KSCB *)(v167 + *(unsigned int *)(v75 + 216));
    }
    else
    {
      v168 = 0LL;
    }
    goto LABEL_293;
  }
  v34 = *(_WORD **)(v5 + 576);
  v35 = 0;
  v36 = 0;
  v489 = v34;
  v37 = *v34;
  if ( !*v34 )
  {
    goto LABEL_931;
  }
  do
  {
    v38 = v36++;
    v35 += __popcnt(*(_QWORD *)&v34[4 * v38 + 4]);
  }
  while ( v36 < (unsigned __int16)v37 );
  if ( v35 <= 1 )
  {
LABEL_931:
    while ( 1 )
    {
      --v37;
      v39 = -1;
      if ( v37 < 0 )
      {
        break;
      }
      v116 = *(_QWORD *)&v34[4 * v37 + 4];
      if ( v116 )
      {
        _BitScanReverse64(&v116, v116);
        LODWORD(v485) = 0;
        v117 = *((_DWORD *)qword_140F27D28 + (unsigned int)((v37 << 6) + v116));
        goto LABEL_175;
      }
    }
    v117 = -1;
LABEL_175:
    v118 = v117;
    v119 = (*(_DWORD *)(v5 + 120) >> 1) & 1;
    v75 = KiProcessorBlock[v118];
    v120 = v119;
    v482 = (struct _KPRCB *)v75;
    LODWORD(v486) = v119;
    v121 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v75 + 56);
    v509[0] = v75;
    if ( v119 < *(unsigned __int8 *)&v121 >> 7 )
    {
      v120 = *(unsigned __int8 *)&v121 >> 7;
    }
    v74 = v75 & 0xFFFFFFFFFFFFFFFEuLL | v120;
    *(_QWORD *)&v488 = v74;
    if ( v120 )
    {
      if ( v120 == 1 )
      {
        v122 = *(_KCORE_CONTROL_BLOCK **)(v75 + 36632);
        v123 = v122->ProcessorCount;
        v124 = v122->Prcbs;
      }
      else
      {
        v124 = 0LL;
        v123 = 0;
      }
      v483 = (__int64)v124;
      if ( !v123 )
      {
        goto LABEL_186;
      }
    }
    else
    {
      v124 = (_KPRCB **)v509;
      v123 = 1;
      v483 = (__int64)v509;
    }
    v125 = 0LL;
    while ( 1 )
    {
      v126 = v124[v125];
      v127 = 0;
LABEL_183:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v126->PrcbLock, 0LL) )
      {
        break;
      }
      v124 = (_KPRCB **)v483;
      v125 = (unsigned int)(v125 + 1);
      if ( (unsigned int)v125 >= v123 )
      {
        v74 = v488;
        v119 = v486;
        v75 = (signed __int64)v482;
LABEL_186:
        if ( *(unsigned __int8 *)&v121 >> 7 != **(_BYTE **)(v75 + 56) >> 7 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v75, v119, (unsigned __int64 *)&v488);
          v74 = v488;
        }
        v128 = v74 & 0xFFFFFFFFFFFFFFFEuLL;
        v76 = v74;
        v509[1] = v74 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v74 & 1) != 0 )
        {
          v221 = 0LL;
          v222 = 0;
          if ( (v74 & 1) == 1 )
          {
            v223 = *(unsigned __int8 **)(v128 + 36632);
            v222 = *v223;
            v221 = v223 + 8;
          }
          v129 = 1;
          if ( v222 )
          {
            LOBYTE(v129) = 1;
            v224 = 0LL;
            do
            {
              v225 = *(_QWORD *)&v221[8 * v224];
              v224 = (unsigned int)(v224 + 1);
              v129 = ((*(_BYTE *)(v225 + 35) & 1) == 0) & (unsigned __int8)v129;
            }
            while ( (unsigned int)v224 < v222 );
          }
        }
        else
        {
          v129 = !(*(_BYTE *)(v128 + 35) & 1);
        }
        *((_QWORD *)&v488 + 1) = v129;
        v73 = 0;
        goto LABEL_106;
      }
    }
    while ( 1 )
    {
      if ( (++v127 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_204:
          HvlNotifyLongSpinWait(v127);
          goto LABEL_193;
        }
        for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
        {
          v131 = KiProcessorBlock[j];
          if ( (*(_BYTE *)(v131 + 35) & 1) != 0 )
          {
            v132 = *(_QWORD *)(v131 + 36728);
            if ( !v132 || !*(_BYTE *)(v132 + 65) || !*(_BYTE *)(v132 + 64) )
            {
              goto LABEL_204;
            }
          }
        }
      }
      _mm_pause();
LABEL_193:
      if ( !v126->PrcbLock )
      {
        goto LABEL_183;
      }
    }
  }
  v39 = -1;
  if ( !KeHeteroSystem )
  {
    v73 = KiPerfIsoEnabled && KiIsThreadRankBiased(v5, v6) && !v31;
    KiChooseTargetProcessor((__int64)v6, v5, *(struct _KAFFINITY_EX **)(v5 + 576), (unsigned __int64)&v488, v73);
    v62 = v488;
    v485 = v488;
    goto LABEL_105;
  }
  v40 = *(unsigned __int8 *)(v5 + 516);
  v41 = *(_DWORD *)(v5 + 84);
  v42 = *(unsigned __int8 *)(v5 + 516);
  v43 = *(_DWORD *)(v5 + 80);
  *(_OWORD *)v495 = 0LL;
  if ( v43 <= v41 )
  {
    v43 = v41;
  }
  *(_OWORD *)&v495[12] = 0LL;
  if ( v43 >= KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v44 = 1;
    v45 = 1LL;
  }
  else
  {
    v44 = 0;
    v45 = 0LL;
  }
  *(_DWORD *)&v495[8] = v44;
  v46 = v40;
  v47 = *(_BYTE *)(v5 + 195);
  LODWORD(v485) = 33752069;
  WORD2(v485) = 6;
  BYTE6(v485) = 1;
  v48 = KiDynamicHeteroCpuPolicy[2 * v46 + v45];
  v49 = *((_BYTE *)&v485 + v46);
  *(_DWORD *)&v495[12] = v48;
  v495[16] = *(_BYTE *)(v5 + 517);
  v495[0] = v47;
  *(_DWORD *)&v495[4] = v42;
  if ( (KiHeteroSchedulerOptionsMask & 8) == 0 || (KiHeteroSchedulerOptions & 8) == 0 )
  {
    v47 = 0;
  }
  v50 = (*(_DWORD *)(v5 + 120) >> 1) & 1;
  v495[18] = v47;
  *(_DWORD *)&v495[20] = v50;
  v51 = *(unsigned int *)(v5 + 588);
  v495[19] = v49;
  v52 = KiProcessorBlock[v51];
  v486 = v52;
LABEL_72:
  while ( 2 )
  {
    v53 = *(_QWORD *)(v52 + 192);
    v54 = 0;
    v501[1] = 0LL;
    v55 = 0;
    v56 = *(unsigned __int16 *)(v53 + 138);
    while ( 1 )
    {
      do
      {
        if ( v55 )
        {
          v69 = v54++;
          if ( v54 == (unsigned __int16)KeNumberNodes )
          {
            v57 = 0xFFFFFFFFLL;
          }
          else
          {
            v57 = *(unsigned int *)(qword_140E2DA50 + 4LL * (v69 + v56 * (unsigned __int16)KeNumberNodes + 1));
          }
        }
        else
        {
          v57 = v56;
          v55 = 1;
        }
        if ( (_DWORD)v57 == -1 )
        {
          v82 = *(_QWORD *)(v52 + 192);
          v493 = v82;
          v83 = *(unsigned __int16 *)(v82 + 136);
          if ( (unsigned __int16)v83 >= *v34 )
          {
            v84 = 0LL;
          }
          else
          {
            v84 = *(_QWORD *)&v34[4 * v83 + 4];
          }
          v85 = *(_QWORD *)(v82 + 192);
          v86 = *(_QWORD *)(v85
                          + 24LL
                          * (v495[16]
                           + (*(_DWORD *)&v495[8] + 2 * *(_DWORD *)&v495[4])
                           * (unsigned int)*(unsigned __int8 *)(v82 + 185))
                          + 16);
          v87 = *(_QWORD *)(v85
                          + 24LL
                          * (v495[16]
                           + (*(_DWORD *)&v495[8] + 2 * *(_DWORD *)&v495[4])
                           * (unsigned int)*(unsigned __int8 *)(v82 + 185))
                          + 8);
          v88 = v84 & v86;
          v497 = v84 & v86;
          if ( (v84 & v86) != 0 )
          {
            v89 = v84 & v86 & v87;
            if ( v89 )
            {
              v497 = v84 & v86;
              if ( v89 != v88 )
              {
LABEL_127:
                v90 = v88 & *(_QWORD *)(v52 + 36608);
                if ( ((v90 - 1) & v90) == 0 )
                {
LABEL_136:
                  v492 = v52;
                  if ( (v88 & *(_QWORD *)(v52 + 200)) == 0 )
                  {
                    v98 = *(_BYTE *)(v52 + 209);
                    _BitScanForward64(&v99, __ROR8__(v88, v98));
                    v100 = *(unsigned __int8 *)(v52 + 208) << 6;
                    LODWORD(v485) = 0;
                    v52 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v99 + v98) & 0x3Fu) + v100)];
                    v492 = v52;
                  }
                  v101 = *(_DWORD *)&v495[20];
                  v102 = *(_DWORD *)&v495[20];
                  v103 = **(_BYTE **)(v52 + 56);
                  v505 = v52;
                  if ( *(int *)&v495[20] < v103 >> 7 )
                  {
                    v102 = v103 >> 7;
                  }
                  v62 = v102 ^ (v52 ^ v102) & 0xFFFFFFFFFFFFFFFEuLL;
                  v485 = v62;
                  v482 = (struct _KPRCB *)v62;
                  if ( v102 )
                  {
                    if ( v102 == 1 )
                    {
                      v104 = *(unsigned __int8 **)(v52 + 36632);
                      v105 = *v104;
                      v106 = (__int64 *)(v104 + 8);
                    }
                    else
                    {
                      v106 = 0LL;
                      v105 = 0;
                    }
                    v483 = (__int64)v106;
                    if ( !v105 )
                    {
                      goto LABEL_149;
                    }
                  }
                  else
                  {
                    v106 = &v505;
                    v105 = 1;
                    v483 = (__int64)&v505;
                  }
                  v107 = 0LL;
                  do
                  {
                    v108 = v106[v107];
                    v109 = 0;
LABEL_146:
                    if ( _interlockedbittestandset64((volatile signed __int32 *)(v108 + 48), 0LL) )
                    {
                      while ( 1 )
                      {
                        if ( (++v109 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                        {
                          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                          {
LABEL_170:
                            HvlNotifyLongSpinWait(v109);
                            goto LABEL_159;
                          }
                          for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
                          {
                            v114 = KiProcessorBlock[k];
                            if ( (*(_BYTE *)(v114 + 35) & 1) != 0 )
                            {
                              v115 = *(_QWORD *)(v114 + 36728);
                              if ( !v115 || !*(_BYTE *)(v115 + 65) || !*(_BYTE *)(v115 + 64) )
                              {
                                goto LABEL_170;
                              }
                            }
                          }
                        }
                        _mm_pause();
LABEL_159:
                        if ( !*(_QWORD *)(v108 + 48) )
                        {
                          goto LABEL_146;
                        }
                      }
                    }
                    v106 = (__int64 *)v483;
                    v107 = (unsigned int)(v107 + 1);
                  }
                  while ( (unsigned int)v107 < v105 );
                  v52 = v492;
                  v88 = v497;
                  v101 = *(_DWORD *)&v495[20];
                  v82 = v493;
                  v62 = v485;
LABEL_149:
                  if ( v103 >> 7 != **(_BYTE **)(v52 + 56) >> 7 )
                  {
                    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v52, v101, (unsigned __int64 *)&v482);
                    v62 = (unsigned __int64)v482;
                    v52 = v492;
                    v82 = v493;
                    v485 = (unsigned __int64)v482;
                  }
                  if ( (v88 & *(_QWORD *)(v82 + 8LL * v101 + 16) & *(_QWORD *)(v82 + 8)) == 0 )
                  {
                    v110 = 0;
                    DWORD2(v488) = 0;
                    if ( (*(_BYTE *)(v52 + 35) & 0x10) == 0 )
                    {
                      v111 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
                      v507[1] = v62 & 0xFFFFFFFFFFFFFFFEuLL;
                      if ( (v62 & 1) != 0 )
                      {
                        v214 = 0LL;
                        v215 = 0;
                        if ( (v62 & 1) == 1 )
                        {
                          v216 = *(unsigned __int8 **)(v111 + 36632);
                          v215 = *v216;
                          v214 = v216 + 8;
                        }
                        v112 = 1;
                        if ( v215 )
                        {
                          LOBYTE(v112) = 1;
                          do
                          {
                            v217 = v110++;
                            v112 = ((*(_BYTE *)(*(_QWORD *)&v214[8 * v217] + 35LL) & 1) == 0) & (unsigned __int8)v112;
                          }
                          while ( v110 < v215 );
                        }
                      }
                      else
                      {
                        v112 = !(*(_BYTE *)(v111 + 35) & 1);
                      }
                      if ( v112 )
                      {
                        v508 = v88;
                        v501[0] = &v508;
                        __fastfail(0x21u);
                      }
LABEL_416:
                      HIDWORD(v488) = 0;
                      goto LABEL_103;
                    }
                    v507[0] = v62 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v62 & 1) != 0 )
                    {
                      v210 = *(_BYTE **)((v62 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                      LODWORD(v211) = (unsigned __int8)*v210;
                      v212 = v210 + 8;
                      if ( !*v210 )
                      {
                        goto LABEL_415;
                      }
                    }
                    else
                    {
                      v212 = v507;
                      LODWORD(v211) = 1;
                    }
                    do
                    {
                      v211 = (unsigned int)(v211 - 1);
                      _InterlockedAnd64((volatile signed __int64 *)(v212[v211] + 48LL), 0LL);
                    }
                    while ( (_DWORD)v211 );
LABEL_415:
                    v482 = 0LL;
                    KiSelectCandidateProcessor(v52, BugCheckParameter1, v88, v101, (unsigned __int64 *)&v482);
                    IsIsolationUnitIdleByHandle = KiIsIsolationUnitIdleByHandle((int *)&v482);
                    v62 = (unsigned __int64)v482;
                    v485 = (unsigned __int64)v482;
                    if ( IsIsolationUnitIdleByHandle )
                    {
                      *((_QWORD *)&v488 + 1) = 1LL;
                      goto LABEL_103;
                    }
                    goto LABEL_416;
                  }
                  v506 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( (v62 & 1) != 0 )
                  {
                    v204 = *(_BYTE **)((v62 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                    LODWORD(v205) = (unsigned __int8)*v204;
                    v206 = (unsigned __int64 *)(v204 + 8);
                    v52 = v486;
                    v34 = v489;
                    if ( *v204 )
                    {
                      goto LABEL_387;
                    }
                  }
                  else
                  {
                    v206 = &v506;
                    LODWORD(v205) = 1;
                    do
                    {
LABEL_387:
                      v205 = (unsigned int)(v205 - 1);
                      _InterlockedAnd64((volatile signed __int64 *)(v206[v205] + 48), 0LL);
                    }
                    while ( (_DWORD)v205 );
                    v52 = v486;
                    v34 = v489;
                  }
                  goto LABEL_72;
                }
                v91 = *(unsigned __int8 **)(v52 + 36616);
                v92 = v91[704];
                v93 = v91[705];
                RtlCopyVolatileMemory((char *)&v513[2] + v93, v91 + 576, v91[704]);
                v94 = v93 + v92;
                v95 = -1;
                v96 = *(_BYTE *)(BugCheckParameter1 + 195);
                if ( (KiHeteroSchedulerOptionsMask & 2) == 0 || (KiHeteroSchedulerOptions & 2) != 0 )
                {
                  v97 = *(_BYTE *)(BugCheckParameter1 + 516);
                  if ( (unsigned __int8)(v97 - 5) <= 1u || v97 == 2 || v97 == 1 && !KiDisableMediumQosGrouping )
                  {
                    if ( KeHeteroSystemQos )
                    {
                      v147 = v90 & *(_QWORD *)(*(_QWORD *)(v486 + 192) + 328LL);
                      if ( v147 )
                      {
                        if ( (unsigned int)v93 < v94 )
                        {
                          v148 = __ROL8__(1LL, v93);
                          v149 = v93;
                          do
                          {
                            if ( (v147 & v148) != 0 && (*((_BYTE *)&v513[2] + v149) & 0x7F) < v96 )
                            {
                              v95 = v149;
                              v96 = *((_BYTE *)&v513[2] + v149) & 0x7F;
                            }
                            ++v149;
                            v148 = __ROL8__(v148, 1);
                          }
                          while ( v149 < v94 );
                        }
                      }
                    }
                  }
                }
                if ( v89 )
                {
                  if ( v95 >= 0 )
                  {
                    goto LABEL_134;
                  }
                  if ( (unsigned int)v93 >= v94 )
                  {
LABEL_882:
                    v52 = v486;
                    goto LABEL_135;
                  }
                  v207 = __ROL8__(1LL, v93);
                  v208 = v93;
                  do
                  {
                    if ( (v89 & v207) != 0 && (*((_BYTE *)&v513[2] + v208) & 0x7F) < v96 )
                    {
                      v95 = v208;
                      v96 = *((_BYTE *)&v513[2] + v208) & 0x7F;
                    }
                    ++v208;
                    v207 = __ROL8__(v207, 1);
                  }
                  while ( v208 < v94 );
                }
                if ( v95 < 0 )
                {
                  if ( (unsigned int)v93 >= v94 )
                  {
                    goto LABEL_882;
                  }
                  v466 = __ROL8__(1LL, v93);
                  do
                  {
                    if ( (v90 & v466) != 0 && (*((_BYTE *)&v513[2] + (unsigned int)v93) & 0x7F) < v96 )
                    {
                      v95 = v93;
                      v96 = *((_BYTE *)&v513[2] + (unsigned int)v93) & 0x7F;
                    }
                    LODWORD(v93) = v93 + 1;
                    v466 = __ROL8__(v466, 1);
                  }
                  while ( (unsigned int)v93 < v94 );
                  if ( v95 < 0 )
                  {
                    goto LABEL_882;
                  }
                }
LABEL_134:
                v52 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int8 *)(v486 + 208) + v95)];
LABEL_135:
                v82 = v493;
                goto LABEL_136;
              }
            }
          }
          else
          {
            v88 = v84 & *(_QWORD *)(v82 + 128);
            v497 = v88;
          }
          v89 = 0LL;
          goto LABEL_127;
        }
        v58 = (__int16 *)KeNodeBlock[v57];
      }
      while ( !v58 );
      v59 = KiHeteroSelectIdleProcessorFromNode(BugCheckParameter1, v58, v52, v34, (__int64)v495);
      v52 = v486;
      v60 = v59;
      v482 = (struct _KPRCB *)v59;
      if ( v59 )
      {
        break;
      }
      v34 = v489;
    }
    if ( *(_QWORD *)&v495[4] != 0x100000000LL || (unsigned int)(*(_DWORD *)&v495[12] - 1) > 1 )
    {
      goto LABEL_409;
    }
    v61 = *(_DWORD *)&v495[20];
    if ( *(_DWORD *)&v495[20] )
    {
      goto LABEL_82;
    }
    v237 = *(_QWORD *)(v59 + 192);
    v238 = v486;
    v239 = v489;
    v240 = *(_QWORD *)(v486 + 192);
    v241 = *(unsigned __int16 *)(v237 + 136);
    v242 = (unsigned __int16)v241 >= *v489 ? 0LL : *(_QWORD *)&v489[4 * v241 + 4];
    v243 = *(_QWORD *)(v237 + 192);
    v244 = *(_QWORD *)(v243 + 24LL * (v495[16] + (unsigned int)*(unsigned __int8 *)(v237 + 185)) + 16);
    if ( (v242 & v244) != 0 )
    {
      v245 = v242 & v244 & *(_QWORD *)(v243 + 24LL * (v495[16] + (unsigned int)*(unsigned __int8 *)(v237 + 185)) + 8);
      if ( !v245 )
      {
        v245 = v242 & v244;
      }
    }
    else
    {
      v245 = v242 & *(_QWORD *)(v237 + 128);
    }
    v246 = *(_QWORD *)(v237 + 16);
    if ( (v245 & *(_QWORD *)(v60 + 200)) != 0 && (v246 & *(_QWORD *)(v60 + 36640)) == *(_QWORD *)(v60 + 36640) )
    {
LABEL_82:
      v513[0] = v60;
      v62 = v61 ^ (v60 ^ v61) & 0xFFFFFFFFFFFFFFFEuLL;
      v485 = v62;
      if ( !v61 )
      {
        v65 = v513;
        v64 = 1;
LABEL_86:
        v66 = 0LL;
        v482 = (struct _KPRCB *)v60;
        do
        {
          v67 = v65[v66];
          v68 = 0;
LABEL_88:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v67 + 48), 0LL) )
          {
            while ( 1 )
            {
              if ( (++v68 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
              {
                if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                {
LABEL_119:
                  HvlNotifyLongSpinWait(v68);
                  goto LABEL_91;
                }
                for ( m = 0LL; (unsigned int)m < (unsigned int)KeNumberProcessors_0; m = (unsigned int)(m + 1) )
                {
                  v80 = KiProcessorBlock[m];
                  if ( (*(_BYTE *)(v80 + 35) & 1) != 0 )
                  {
                    v81 = *(_QWORD *)(v80 + 36728);
                    if ( !v81 || !*(_BYTE *)(v81 + 65) || !*(_BYTE *)(v81 + 64) )
                    {
                      goto LABEL_119;
                    }
                  }
                }
              }
              _mm_pause();
LABEL_91:
              if ( !*(_QWORD *)(v67 + 48) )
              {
                goto LABEL_88;
              }
            }
          }
          v66 = (unsigned int)(v66 + 1);
        }
        while ( (unsigned int)v66 < v64 );
        v60 = (__int64)v482;
        v62 = v485;
        goto LABEL_98;
      }
      if ( v61 == 1 )
      {
        v63 = *(unsigned __int8 **)(v60 + 36632);
        v64 = *v63;
        v65 = v63 + 8;
      }
      else
      {
        v65 = 0LL;
        v64 = 0;
      }
      if ( v64 )
      {
        goto LABEL_86;
      }
LABEL_98:
      v70 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
      v513[1] = v62 & 0xFFFFFFFFFFFFFFFEuLL;
      v71 = v62 & 1;
      if ( (v62 & 1) != 0 )
      {
        v199 = 0LL;
        v200 = 0;
        if ( v71 == 1 )
        {
          v201 = *(unsigned __int8 **)(v70 + 36632);
          v200 = *v201;
          v199 = v201 + 8;
        }
        v72 = 1;
        if ( v200 )
        {
          LOBYTE(v72) = 1;
          v202 = 0LL;
          do
          {
            v203 = *(_QWORD *)&v199[8 * v202];
            v202 = (unsigned int)(v202 + 1);
            v72 = ((*(_BYTE *)(v203 + 35) & 1) == 0) & (unsigned __int8)v72;
          }
          while ( (unsigned int)v202 < v200 );
        }
        v60 = (__int64)v482;
      }
      else
      {
        v72 = !(*(_BYTE *)(v70 + 35) & 1);
      }
      if ( v72 )
      {
        if ( (*(_BYTE *)(v60 + 35) & 0x10) == 0 )
        {
          *((_QWORD *)&v488 + 1) = 1LL;
LABEL_103:
          *(_QWORD *)&v488 = v62;
          goto LABEL_104;
        }
        v504 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v62 & 1) == 0 )
        {
          v421 = &v504;
          LODWORD(v70) = 1;
          goto LABEL_753;
        }
        if ( v71 == 1 )
        {
          v420 = *(unsigned __int8 **)(v70 + 36632);
          LODWORD(v70) = *v420;
          v421 = (unsigned __int64 *)(v420 + 8);
        }
        else
        {
          v421 = 0LL;
          LODWORD(v70) = 0;
        }
        v52 = v486;
        v34 = v489;
        if ( (_DWORD)v70 )
        {
          do
          {
LABEL_753:
            v70 = (unsigned int)(v70 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v421[v70] + 48), 0LL);
          }
          while ( (_DWORD)v70 );
          v52 = v486;
          v34 = v489;
        }
      }
      else
      {
        v503 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v62 & 1) == 0 )
        {
          v256 = &v503;
          LODWORD(v70) = 1;
          goto LABEL_509;
        }
        if ( v71 == 1 )
        {
          v255 = *(unsigned __int8 **)(v70 + 36632);
          LODWORD(v70) = *v255;
          v256 = (unsigned __int64 *)(v255 + 8);
        }
        else
        {
          v256 = 0LL;
          LODWORD(v70) = 0;
        }
        v52 = v486;
        v34 = v489;
        if ( (_DWORD)v70 )
        {
          do
          {
LABEL_509:
            v70 = (unsigned int)(v70 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v256[v70] + 48), 0LL);
          }
          while ( (_DWORD)v70 );
          v52 = v486;
          v34 = v489;
        }
      }
      continue;
    }
    break;
  }
  v209 = (v246 & *(_QWORD *)(v60 + 36640)) == *(_QWORD *)(v60 + 36640);
  if ( (int)KiHeteroAttemptPreemptionSwapOnSubNode(v240, v486, v60, v489, (__int64)v495, v209, (__int64)&v488) < 0
    && (v240 == v237
     || (int)KiHeteroAttemptPreemptionSwapOnSubNode(
               v237,
               v238,
               (__int64)v482,
               v239,
               (__int64)v495,
               v209,
               (__int64)&v488) < 0) )
  {
    v60 = (__int64)v482;
LABEL_409:
    v61 = *(_DWORD *)&v495[20];
    goto LABEL_82;
  }
  v62 = v488;
  v485 = v488;
LABEL_104:
  v73 = 0;
LABEL_105:
  v74 = v485;
  v75 = v62 & 0xFFFFFFFFFFFFFFFEuLL;
  v482 = (struct _KPRCB *)v75;
  v76 = v485;
LABEL_106:
  v77 = v74 & 0xFFFFFFFFFFFFFFFEuLL;
  v509[2] = v77;
  if ( (v76 & 1) != 0 )
  {
    v144 = *(_BYTE **)(v77 + 36632);
    v78 = 1;
    if ( *v144 )
    {
      LOBYTE(v78) = 1;
      v145 = 0LL;
      do
      {
        v146 = *(_QWORD *)&v144[8 * v145 + 8];
        v145 = (unsigned int)(v145 + 1);
        v78 = ((*(_BYTE *)(v146 + 35) & 1) == 0) & (unsigned __int8)v78;
      }
      while ( (unsigned int)v145 < (unsigned __int8)*v144 );
    }
  }
  else
  {
    v78 = !(*(_BYTE *)(v77 + 35) & 1);
  }
  if ( v78 != DWORD2(v488) )
  {
    __fastfail(0x21u);
  }
  v166 = BugCheckParameter1;
  *(_DWORD *)(BugCheckParameter1 + 536) = *(_DWORD *)(v75 + 36);
  v257 = *(_QWORD *)(BugCheckParameter1 + 104);
  if ( !v257 )
  {
    v168 = 0LL;
    goto LABEL_514;
  }
  v168 = (struct _KSCB *)(v257 + *(unsigned int *)(v75 + 216));
  if ( !v168 || *(char *)(BugCheckParameter1 + 195) >= 16 || (*(_DWORD *)(BugCheckParameter1 + 120) & 0x200) != 0 )
  {
    goto LABEL_514;
  }
  v327 = v257 + *(unsigned int *)(v75 + 216);
  while ( (*(_BYTE *)(v327 + 128) & 2) == 0 )
  {
    v327 = *(_QWORD *)(v327 + 440);
    if ( !v327 )
    {
      goto LABEL_514;
    }
  }
  if ( v476 )
  {
LABEL_514:
    if ( KiForceParkingConfiguration
      && (*(_BYTE *)(v75 + 35) & 0x20) != 0
      && !KiIsThreadExemptFromForcePark(BugCheckParameter1) )
    {
      goto LABEL_293;
    }
    if ( DWORD2(v488) )
    {
      StaticRescheduleContext = v6->StaticRescheduleContext;
      v492 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      v259 = v488 & 1;
      v502 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
      v490 = v259;
      if ( (v488 & 1) != 0 )
      {
        if ( v259 == 1 )
        {
          v260 = *(unsigned __int8 **)((v488 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          v261 = *v260;
          v262 = (__int64)(v260 + 8);
        }
        else
        {
          v262 = 0LL;
          v261 = 0;
        }
        v263 = 0;
        LODWORD(v489) = v261;
        v483 = v262;
        if ( !v261 )
        {
LABEL_521:
          StaticRescheduleContext->MaximumThreadIsolationWidth = v263;
          StaticRescheduleContext->IsolationWidth = v259;
          StaticRescheduleContext->ProcessorCount = v261;
          if ( v259 )
          {
            v264 = *(_BYTE *)(*(_QWORD *)(v502 + 36632) + 1LL);
          }
          else
          {
            v264 = 0;
          }
          StaticRescheduleContext->ScanStart = v264;
          v265 = 16LL;
          v266 = 32LL;
          if ( v263 )
          {
            v422 = 0LL;
            ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
            for ( n = 0LL; (unsigned int)n < v261; n = (unsigned int)(n + 1) )
            {
              ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
              if ( StaticRescheduleContext->ProcessorEntries[n].CompareThread != StaticRescheduleContext->ProcessorEntries[n].Prcb->SmtIsolationThread )
              {
                v422 = (__int64)&StaticRescheduleContext->ProcessorEntries[n];
                v425 = (__int64)&StaticRescheduleContext->ProcessorEntries[n].32;
                p_CompareThread = (__int64)&StaticRescheduleContext->ProcessorEntries[n].CompareThread;
                goto LABEL_759;
              }
            }
            p_CompareThread = 16LL;
            v425 = 32LL;
LABEL_759:
            for ( ii = 0LL; (unsigned int)ii < v261; ii = (unsigned int)(ii + 1) )
            {
              if ( &ProcessorEntries[ii] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v422 )
              {
                StaticRescheduleContext->ProcessorEntries[ii].CompareThread = *(_KTHREAD **)p_CompareThread;
                StaticRescheduleContext->ProcessorEntries[ii].AllCompareThreadStateFlags = *(_BYTE *)v425 | 0x20;
              }
            }
          }
          v267 = StaticRescheduleContext->ProcessorCount;
          v268 = 0LL;
          for ( jj = 0LL; ; jj = (unsigned int)(jj + 1) )
          {
            v270 = v492;
            if ( (unsigned int)jj >= v267 )
            {
              v302 = 33LL;
              p_NewThread = 24LL;
              v304 = 33LL;
              v305 = 16LL;
              goto LABEL_568;
            }
            v271 = jj;
            if ( StaticRescheduleContext->ProcessorEntries[jj].Prcb == (_KPRCB *)v492 )
            {
              break;
            }
          }
          v268 = &StaticRescheduleContext->ProcessorEntries[jj];
          v266 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].32;
          p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].NewThread;
          v302 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].0 + 1;
          v305 = (__int64)&StaticRescheduleContext->ProcessorEntries[v271].CompareThread;
          v304 = (__int64)&StaticRescheduleContext->ProcessorEntries[v271].0 + 1;
LABEL_568:
          v306 = *(_DWORD *)(BugCheckParameter1 + 120);
          v307 = (v306 >> 1) & 1;
          v308 = (*(unsigned __int8 *)v266 >> 1) & 1;
          v490 = v307;
          if ( v307 < v308 )
          {
            if ( !(_BYTE)v267 )
            {
              goto LABEL_646;
            }
            v309 = (__int64 *)v491;
            v310 = 0LL;
            do
            {
              v311 = v310;
              NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v310].NewThread;
              Prcb = StaticRescheduleContext->ProcessorEntries[v310].Prcb;
              v314 = NewThread - 1;
              if ( Prcb == (_KPRCB *)v270 )
              {
                if ( v314 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v311].0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v452 + 116) |= 2u;
                  }
                  *(_BYTE *)(v452 + 565) = 1;
                  KiInsertDeferredReadyList(v309, v452);
                }
                StaticRescheduleContext->ProcessorEntries[v311].CompareThread = (_KTHREAD *)BugCheckParameter1;
                AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags;
                StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xFE;
                StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                StaticRescheduleContext->ProcessorEntries[v311].NewThread = (_KTHREAD *)BugCheckParameter1;
                *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v311].0 + 1) ^= (v480 ^ *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v311].0
                                                                                              + 1)) & 1;
                if ( !KiIsPrcbThread(BugCheckParameter1) )
                {
                  *(_DWORD *)(BugCheckParameter1 + 536) = Prcb->Number;
                }
              }
              else
              {
                IdleThread = (__int64)Prcb->IdleThread;
                if ( v314 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v311].0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v429 + 116) |= 2u;
                  }
                  *(_BYTE *)(v429 + 565) = 1;
                  KiInsertDeferredReadyList(v309, v429);
                }
                StaticRescheduleContext->ProcessorEntries[v311].CompareThread = (_KTHREAD *)IdleThread;
                StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags |= 1u;
                StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(IdleThread + 120) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v311].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                StaticRescheduleContext->ProcessorEntries[v311].NewThread = (_KTHREAD *)IdleThread;
                *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v311].0 + 1) &= ~1u;
                if ( !KiIsPrcbThread(IdleThread) )
                {
                  *(_DWORD *)(v316 + 536) = Prcb->Number;
                }
                v270 = v492;
              }
              v310 = (unsigned int)(v310 + 1);
            }
            while ( (unsigned int)v310 < StaticRescheduleContext->ProcessorCount );
            goto LABEL_577;
          }
          if ( (v306 & 2) != 0 )
          {
            if ( (_BYTE)v267 )
            {
              v370 = v492;
              v371 = 0LL;
              v372 = (__int64 *)v491;
              v373 = BugCheckParameter1;
              do
              {
                v374 = v371;
                v375 = (__int64)StaticRescheduleContext->ProcessorEntries[v371].NewThread;
                v376 = StaticRescheduleContext->ProcessorEntries[v371].Prcb;
                v377 = v375 - 1;
                if ( v376 == (_KPRCB *)v370 )
                {
                  if ( v377 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v375) )
                  {
                    if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0 + 1) & 1) != 0 )
                    {
                      *(_DWORD *)(v436 + 116) |= 2u;
                    }
                    *(_BYTE *)(v436 + 565) = 1;
                    KiInsertDeferredReadyList(v372, v436);
                  }
                  StaticRescheduleContext->ProcessorEntries[v374].CompareThread = (_KTHREAD *)v373;
                  v378 = StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags;
                  StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags = v378 & 0xFE;
                  StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags = v378 & 0xC4 | (2 * ((*(_DWORD *)(v373 + 120) & 2) != 0)) & 0xC7 | 4;
                  StaticRescheduleContext->ProcessorEntries[v374].NewThread = (_KTHREAD *)v373;
                  *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0 + 1) ^= (v480 ^ *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0
                                                                                                + 1)) & 1;
                  if ( !KiIsPrcbThread(v373) )
                  {
                    *(_DWORD *)(v373 + 536) = *(_DWORD *)(v379 + 36);
                  }
                }
                else
                {
                  SmtIsolationThread = (__int64)v376->SmtIsolationThread;
                  if ( v377 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v375) )
                  {
                    if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0 + 1) & 1) != 0 )
                    {
                      *(_DWORD *)(v437 + 116) |= 2u;
                    }
                    *(_BYTE *)(v437 + 565) = 1;
                    KiInsertDeferredReadyList(v372, v437);
                  }
                  StaticRescheduleContext->ProcessorEntries[v374].CompareThread = (_KTHREAD *)v373;
                  v381 = StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags;
                  StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags = v381 & 0xFE;
                  v382 = v381 & 0xC4 | (2 * ((*(_DWORD *)(v373 + 120) & 2) != 0)) & 0xC7 | 0x24;
                  v383 = v381 & 0xC4 | (2 * ((*(_DWORD *)(v373 + 120) & 2) != 0)) & 0xC7 | 4;
                  if ( v373 == SmtIsolationThread )
                  {
                    v382 = v383;
                  }
                  StaticRescheduleContext->ProcessorEntries[v374].AllCompareThreadStateFlags = v382;
                  StaticRescheduleContext->ProcessorEntries[v374].NewThread = (_KTHREAD *)SmtIsolationThread;
                  *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0 + 1) &= ~1u;
                  if ( !KiIsPrcbThread(SmtIsolationThread) )
                  {
                    *(_DWORD *)(SmtIsolationThread + 536) = *(_DWORD *)(v384 + 36);
                  }
                }
                v371 = (unsigned int)(v371 + 1);
              }
              while ( (unsigned int)v371 < StaticRescheduleContext->ProcessorCount );
              v307 = v490;
LABEL_577:
              v6 = v494;
            }
          }
          else
          {
            v356 = *(_QWORD *)p_NewThread;
            v357 = &unk_140FCAF40;
            v358 = v268->Prcb;
            if ( (unsigned __int64)(*(_QWORD *)p_NewThread - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
              && *(_UNKNOWN **)(v356 + 544) != &unk_140FCAF40 )
            {
              if ( (*(_BYTE *)v302 & 1) != 0 )
              {
                *(_DWORD *)(v356 + 116) |= 2u;
              }
              v369 = (__int64 *)v491;
              *(_BYTE *)(v356 + 565) = 1;
              KiInsertDeferredReadyList(v369, v356);
            }
            *(_QWORD *)v305 = BugCheckParameter1;
            v359 = *(_BYTE *)v266 & 0xFC;
            *(_BYTE *)v266 &= ~1u;
            *(_BYTE *)v266 = (v359 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0))) & 0xC3 | 4;
            *(_QWORD *)p_NewThread = BugCheckParameter1;
            *(_BYTE *)v304 ^= (v480 ^ *(_BYTE *)v304) & 1;
            if ( *(void **)(BugCheckParameter1 + 544) != v357 )
            {
              *(_DWORD *)(BugCheckParameter1 + 536) = v358->Number;
            }
          }
LABEL_646:
          StaticRescheduleContext->MaximumThreadIsolationWidth = v307;
          v360 = 0;
          v361 = 0LL;
          v362 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
          if ( StaticRescheduleContext->ProcessorCount )
          {
            do
            {
              v360 |= KiCommitRescheduleContextEntry(
                        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                              + 32 * v361
                                                              + 8 * (unsigned int)v361),
                        v6,
                        v362,
                        v491);
              v361 = (unsigned int)(v361 + 1);
            }
            while ( (unsigned int)v361 < StaticRescheduleContext->ProcessorCount );
            v363 = 16LL;
            v265 = (__int64)StaticRescheduleContext;
          }
          else
          {
            v363 = (__int64)StaticRescheduleContext;
          }
          if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
          {
            v364 = *(_BYTE **)(*(_QWORD *)(v363 + v265) + 36632LL);
            if ( ++v364[1] >= *v364 )
            {
              v364[1] = 0;
            }
          }
          v510 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v488 & 1) != 0 )
          {
            if ( (v488 & 1) == 1 )
            {
              v365 = *(unsigned __int8 **)((v488 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              v366 = (unsigned __int64 *)(v365 + 8);
              v367 = *v365;
            }
            else
            {
              v366 = 0LL;
              v367 = 0;
            }
            if ( !v367 )
            {
LABEL_333:
              v166 = BugCheckParameter1;
              *(_QWORD *)&v488 = 0LL;
              *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
              if ( !v360 )
              {
                goto LABEL_330;
              }
              v182 = 0LL;
              if ( !StaticRescheduleContext->ProcessorCount )
              {
                goto LABEL_330;
              }
              while ( 1 )
              {
                v183 = StaticRescheduleContext->ProcessorEntries[v182].___u6[0];
                v184 = (__int64)StaticRescheduleContext->ProcessorEntries[v182].Prcb;
                if ( (v183 & 0x10) != 0 )
                {
                  TargetType = v6->DeferredDispatchInterrupts.TargetType;
                  if ( !TargetType )
                  {
                    goto LABEL_323;
                  }
                  if ( TargetType == 1 )
                  {
                    SingleTargetIndex = v6->DeferredDispatchInterrupts.SingleTargetIndex;
                    if ( SingleTargetIndex == *(_DWORD *)(v184 + 36) )
                    {
                      goto LABEL_324;
                    }
                    v6->DeferredDispatchInterrupts.TargetType = 2;
                    v187 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                    v188 = v187 >> 6;
                    if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v188 )
                    {
                      if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v188 )
                      {
                        v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v188 + 1;
                        goto LABEL_343;
                      }
                    }
                    else
                    {
LABEL_343:
                      v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v188] = v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v188] | (1LL << (v187 & 0x3F));
                    }
                  }
                  v189 = *(unsigned __int8 *)(v184 + 208);
                  v190 = *(_QWORD *)(v184 + 200);
                  if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v189 )
                  {
                    goto LABEL_352;
                  }
                  goto LABEL_345;
                }
                if ( (v183 & 8) == 0 || !*(_BYTE *)(v184 + 7) )
                {
                  goto LABEL_324;
                }
                v181 = v6->DeferredDispatchInterrupts.TargetType;
                if ( !v181 )
                {
LABEL_323:
                  v6->DeferredDispatchInterrupts.TargetType = 1;
                  v6->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v184 + 36);
                  goto LABEL_324;
                }
                if ( v181 == 1 )
                {
                  v191 = v6->DeferredDispatchInterrupts.SingleTargetIndex;
                  if ( v191 == *(_DWORD *)(v184 + 36) )
                  {
                    goto LABEL_324;
                  }
                  v6->DeferredDispatchInterrupts.TargetType = 2;
                  v192 = *((_DWORD *)KiGlobalState + v191);
                  v193 = v192 >> 6;
                  if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v193 )
                  {
                    goto LABEL_350;
                  }
                  if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v193 )
                  {
                    break;
                  }
                }
LABEL_351:
                v189 = *(unsigned __int8 *)(v184 + 208);
                v190 = *(_QWORD *)(v184 + 200);
                if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v189 )
                {
                  goto LABEL_352;
                }
LABEL_345:
                if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v189 )
                {
                  v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v189 + 1;
LABEL_352:
                  v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v189] |= v190;
                }
LABEL_324:
                if ( (StaticRescheduleContext->ProcessorEntries[v182].___u6[0] & 2) != 0 )
                {
                  v197 = (__int64)StaticRescheduleContext->ProcessorEntries[v182].NewThread;
                  if ( v197 == v166 )
                  {
                    v198 = v499;
                  }
                  else
                  {
                    v198 = 0LL;
                  }
                  EtwTraceScheduleThread(v197, v184, v198);
                }
                if ( (StaticRescheduleContext->ProcessorEntries[v182].___u6[0] & 4) != 0 )
                {
                  if ( *(_QWORD *)(v184 + 36728) )
                  {
                    if ( v6->SchedulerAssist )
                    {
                      if ( v6 != (struct _KPRCB *)v184 )
                      {
                        v194 = **(_DWORD **)(v184 + 36728);
                        if ( (v194 & 0x100000) != 0
                          || (v194 & 0x40000) != 0
                          && (unsigned __int8)v194 < StaticRescheduleContext->ProcessorEntries[v182].KickPriority )
                        {
                          SchedulerAssist = v6->SchedulerAssist;
                          SchedulerAssist[3] = 2;
                          v196 = *(unsigned int *)(v184 + 36);
                          if ( !HvlpVirtualProcessorsIdentityMapped )
                          {
                            v166 = BugCheckParameter1;
                            LODWORD(v196) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v196] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v196] << 6);
                          }
                          SchedulerAssist[2] = v196;
                          if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                          {
                            EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v184 + 36), 2);
                          }
                          __writemsr(0x400000C2u, (unsigned int)v196);
                        }
                      }
                    }
                  }
                }
                if ( (StaticRescheduleContext->ProcessorEntries[v182].___u6[0] & 1) != 0 )
                {
                  _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v182].NewThread->KeReferenceCount);
                }
                v182 = (unsigned int)(v182 + 1);
                if ( (unsigned int)v182 >= StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_330;
                }
              }
              v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v193 + 1;
LABEL_350:
              v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v193] = v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v193] | (1LL << (v192 & 0x3F));
              goto LABEL_351;
            }
          }
          else
          {
            v366 = &v510;
            v367 = 1;
          }
          do
          {
            v368 = (unsigned int)(v367 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v366[v368] + 48), 0LL);
            --v367;
          }
          while ( (_DWORD)v368 );
          goto LABEL_333;
        }
      }
      else
      {
        LODWORD(v489) = 1;
        v483 = (__int64)&v502;
        v261 = 1;
      }
      v272 = v483;
      v263 = 0;
      v273 = 0LL;
      v487 = 0;
      while ( 1 )
      {
        v274 = v273;
        *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v274].Prcb = 0LL;
        *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v274].CompareThread = 0LL;
        *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v274].0 = 0LL;
        StaticRescheduleContext->ProcessorEntries[v274].NewThread = (_KTHREAD *)-1LL;
        StaticRescheduleContext->ProcessorEntries[v274].KickPriority = 63;
        v275 = *(struct _KPRCB **)(v272 + 8 * v273);
        StaticRescheduleContext->ProcessorEntries[v274].Prcb = v275;
        StaticRescheduleContext->ProcessorEntries[v274].SharedReadyQueue = 0LL;
        if ( v275->SharedReadyQueue )
        {
          if ( (v275->IdleState & 0x10) == 0
            || (KeIsForceParkingEnabled() && (v275->IdleState & 0x20) != 0
              ? (v349 = ~*(_QWORD *)(v347 + 104))
              : (v349 = *(_QWORD *)(v347 + 80)),
                (*(_QWORD *)(v348 + 712) & v349) == 0) )
          {
            StaticRescheduleContext->ProcessorEntries[v274].SharedReadyQueue = v275->SharedReadyQueue;
          }
        }
        NextThread = (__int64)v275->NextThread;
        StaticRescheduleContext->ProcessorEntries[v274].CompareThread = (_KTHREAD *)NextThread;
        if ( !NextThread )
        {
          NextThread = (__int64)v275->CurrentThread;
          StaticRescheduleContext->ProcessorEntries[v274].CompareThread = (_KTHREAD *)NextThread;
        }
        v277 = (struct _KTHREAD *)NextThread;
        if ( v275->NextThread == (_KTHREAD *)NextThread )
        {
          StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags |= 4u;
        }
        else
        {
          v278 = StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags;
          if ( v275 == KeGetCurrentPrcb() )
          {
            v279 = v278 | 4;
          }
          else
          {
            v279 = v278 & 0xFB;
          }
          StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags = v279;
        }
        if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
        {
          goto LABEL_540;
        }
        v473 = 0;
        v477 = 0;
        if ( NextThread == BugCheckParameter1 )
        {
          goto LABEL_897;
        }
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          break;
        }
LABEL_540:
        v280 = !(v275->IdleState & 1) | StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags & 0xFE;
        StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags = v280;
        v281 = v280 ^ ((v275->PriorityState->AllFields >> 6) ^ v280) & 2;
        StaticRescheduleContext->ProcessorEntries[v274].AllCompareThreadStateFlags = v281;
        if ( ((v281 >> 1) & 1) > v263 )
        {
          v263 = (v281 >> 1) & 1;
        }
        v273 = (unsigned int)(v273 + 1);
        v487 = v273;
        if ( (unsigned int)v273 >= v261 )
        {
          v6 = v494;
          v259 = v490;
          goto LABEL_521;
        }
      }
      v473 = 1;
      v477 = 1;
LABEL_897:
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
        && KiIsThreadStateControlledByProcessor(NextThread, (__int64)v275) )
      {
        KiUpdateVPBackingThreadPriority(v277, (__int64)v275, v472, 1);
        v473 = v477;
        LODWORD(v273) = v487;
      }
      v261 = (unsigned int)v489;
      if ( v473 )
      {
        v277->ThreadLock = 0LL;
      }
      goto LABEL_540;
    }
    if ( v73 )
    {
      goto LABEL_293;
    }
    v282 = v6->StaticRescheduleContext;
    v283 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
    v493 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
    memset_0(v282, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    v284 = v488 & 1;
    v500 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
    LODWORD(v485) = v284;
    if ( (v488 & 1) != 0 )
    {
      if ( v284 == KiIsolationWidthCore )
      {
        v285 = *(unsigned __int8 **)((v488 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        v286 = *v285;
        v287 = (__int64)(v285 + 8);
      }
      else
      {
        v287 = 0LL;
        v286 = 0;
      }
      v288 = 0;
      LODWORD(v486) = v286;
      v483 = v287;
      if ( !v286 )
      {
LABEL_549:
        v282->MaximumThreadIsolationWidth = v288;
        v282->IsolationWidth = v284;
        v282->ProcessorCount = v286;
        if ( v284 )
        {
          v289 = *(_BYTE *)(*(_QWORD *)(v500 + 36632) + 1LL);
        }
        else
        {
          v289 = 0;
        }
        v282->ScanStart = v289;
        if ( v288 )
        {
          v430 = 0LL;
          v431 = v282->ProcessorEntries;
          for ( kk = 0LL; (unsigned int)kk < v286; kk = (unsigned int)(kk + 1) )
          {
            v431 = v282->ProcessorEntries;
            if ( v282->ProcessorEntries[kk].CompareThread != v282->ProcessorEntries[kk].Prcb->SmtIsolationThread )
            {
              v430 = (__int64)&v282->ProcessorEntries[kk];
              v433 = (__int64)&v282->ProcessorEntries[kk].32;
              v434 = (__int64)&v282->ProcessorEntries[kk].CompareThread;
              goto LABEL_779;
            }
          }
          v434 = 16LL;
          v433 = 32LL;
LABEL_779:
          for ( mm = 0LL; (unsigned int)mm < v286; mm = (unsigned int)(mm + 1) )
          {
            if ( &v431[mm] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v430 )
            {
              v282->ProcessorEntries[mm].CompareThread = *(_KTHREAD **)v434;
              v282->ProcessorEntries[mm].AllCompareThreadStateFlags = *(_BYTE *)v433 | 0x20;
            }
          }
        }
        v290 = 0LL;
        for ( nn = 0LL; (unsigned int)nn < v282->ProcessorCount; nn = (unsigned int)(nn + 1) )
        {
          if ( v282->ProcessorEntries[nn].Prcb == (_KPRCB *)v283 )
          {
            v290 = (__int64)&v282->ProcessorEntries[nn];
            break;
          }
        }
        v292 = HIDWORD(v488) != 0;
        v168 = 0LL;
        v483 = 0LL;
        if ( KiGroupSchedulingEnabled )
        {
          v293 = KiEvaluateGroupSchedulingPreemption((__int64 *)v290, BugCheckParameter1, HIDWORD(v488) != 0, &v483);
          v168 = (struct _KSCB *)v483;
          v294 = !v293;
        }
        else
        {
          v353 = *(_BYTE *)(v290 + 32);
          if ( (v353 & 1) != 0
            || (v354 = *(_BYTE *)(*(_QWORD *)(v290 + 16) + 195LL),
                v355 = *(_BYTE *)(BugCheckParameter1 + 195),
                v355 > v354)
            || v355 == v354 && (HIDWORD(v488) != 0 || (v353 & 0x18) != 0) )
          {
LABEL_560:
            v295 = (struct _KTHREAD *)BugCheckParameter1;
            v296 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
            if ( v296 < ((*(unsigned __int8 *)(v290 + 32) >> 1) & 1u) )
            {
              v296 = (*(unsigned __int8 *)(v290 + 32) >> 1) & 1;
            }
            if ( v296 == 1 )
            {
              for ( i1 = 0LL; (unsigned int)i1 < v282->ProcessorCount; i1 = (unsigned int)(i1 + 1) )
              {
                v419 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v282->ProcessorEntries + 32 * i1 + 8 * (unsigned int)i1);
                if ( v419 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v290 )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(v419, v295, v292, 0LL) )
                  {
                    goto LABEL_619;
                  }
                  v295 = (struct _KTHREAD *)BugCheckParameter1;
                }
              }
            }
            v297 = v282->ProcessorCount;
            v298 = 0LL;
            v299 = v493;
            for ( i2 = 0LL; ; i2 = (unsigned int)(i2 + 1) )
            {
              if ( (unsigned int)i2 >= v297 )
              {
                v328 = 33LL;
                v329 = 24LL;
                v330 = 33LL;
                v331 = 16LL;
                v332 = 32LL;
                goto LABEL_604;
              }
              v301 = i2;
              if ( v282->ProcessorEntries[i2].Prcb == (_KPRCB *)v493 )
              {
                break;
              }
            }
            v298 = &v282->ProcessorEntries[i2];
            v332 = (__int64)&v282->ProcessorEntries[i2].32;
            v329 = (__int64)&v282->ProcessorEntries[i2].NewThread;
            v328 = (__int64)&v282->ProcessorEntries[i2].0 + 1;
            v331 = (__int64)&v282->ProcessorEntries[v301].CompareThread;
            v330 = (__int64)&v282->ProcessorEntries[v301].0 + 1;
LABEL_604:
            v333 = *(_DWORD *)(BugCheckParameter1 + 120);
            v334 = (v333 >> 1) & 1;
            v335 = (*(unsigned __int8 *)v332 >> 1) & 1;
            v487 = v334;
            if ( v334 >= v335 )
            {
              if ( (v333 & 2) == 0 )
              {
                v385 = *(_QWORD *)v329;
                v386 = &unk_140FCAF40;
                v387 = v298->Prcb;
                if ( (unsigned __int64)(*(_QWORD *)v329 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                  && *(_UNKNOWN **)(v385 + 544) != &unk_140FCAF40 )
                {
                  if ( (*(_BYTE *)v328 & 1) != 0 )
                  {
                    *(_DWORD *)(v385 + 116) |= 2u;
                  }
                  v417 = (__int64 *)v491;
                  *(_BYTE *)(v385 + 565) = 1;
                  KiInsertDeferredReadyList(v417, v385);
                }
                v166 = BugCheckParameter1;
                *(_QWORD *)v331 = BugCheckParameter1;
                v388 = *(_BYTE *)v332 & 0xFC;
                *(_BYTE *)v332 &= ~1u;
                *(_BYTE *)v332 = (v388 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0))) & 0xC3 | 4;
                *(_QWORD *)v329 = BugCheckParameter1;
                *(_BYTE *)v330 ^= (v480 ^ *(_BYTE *)v330) & 1;
                if ( *(void **)(BugCheckParameter1 + 544) != v386 )
                {
                  *(_DWORD *)(BugCheckParameter1 + 536) = v387->Number;
                }
                v345 = v491;
                v282->MaximumThreadIsolationWidth = v334;
LABEL_683:
                v389 = 0;
                v390 = 0LL;
                v391 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                if ( v282->ProcessorCount )
                {
                  do
                  {
                    v389 |= KiCommitRescheduleContextEntry(
                              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v282->ProcessorEntries
                                                                    + 32 * v390
                                                                    + 8 * (unsigned int)v390),
                              v6,
                              v391,
                              v345);
                    v390 = (unsigned int)(v390 + 1);
                  }
                  while ( (unsigned int)v390 < v282->ProcessorCount );
                  v392 = 16LL;
                  v393 = (__int64)v282;
                }
                else
                {
                  v392 = (__int64)v282;
                  v393 = 16LL;
                }
                if ( v282->IsolationWidth == KiIsolationWidthCore )
                {
                  v394 = *(_BYTE **)(*(_QWORD *)(v392 + v393) + 36632LL);
                  if ( ++v394[1] >= *v394 )
                  {
                    v394[1] = 0;
                  }
                }
                v511 = v488 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( (v488 & 1) != 0 )
                {
                  if ( (v488 & 1) == 1 )
                  {
                    v395 = *(unsigned __int8 **)((v488 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                    v396 = (unsigned __int64 *)(v395 + 8);
                    v397 = *v395;
                  }
                  else
                  {
                    v396 = 0LL;
                    v397 = 0;
                  }
                  if ( !v397 )
                  {
LABEL_693:
                    *(_QWORD *)&v488 = 0LL;
                    *(_QWORD *)(v166 + 64) = 0LL;
                    if ( !v389 )
                    {
                      goto LABEL_330;
                    }
                    v399 = 0LL;
                    if ( !v282->ProcessorCount )
                    {
                      goto LABEL_330;
                    }
                    while ( 1 )
                    {
                      v400 = v282->ProcessorEntries[v399].___u6[0];
                      v401 = (__int64)v282->ProcessorEntries[v399].Prcb;
                      if ( (v400 & 0x10) != 0 )
                      {
                        v403 = v6->DeferredDispatchInterrupts.TargetType;
                        if ( !v403 )
                        {
                          goto LABEL_699;
                        }
                        if ( v403 == 1 )
                        {
                          v404 = v6->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( v404 == *(_DWORD *)(v401 + 36) )
                          {
                            goto LABEL_700;
                          }
                          v6->DeferredDispatchInterrupts.TargetType = 2;
                          v405 = *((_DWORD *)KiGlobalState + v404);
                          v406 = v405 >> 6;
                          if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v406 )
                          {
                            if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v406 )
                            {
                              v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v406 + 1;
                              goto LABEL_711;
                            }
                          }
                          else
                          {
LABEL_711:
                            v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v406] = v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v406] | (1LL << (v405 & 0x3F));
                          }
                        }
                        v407 = *(unsigned __int8 *)(v401 + 208);
                        v408 = *(_QWORD *)(v401 + 200);
                        if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v407 )
                        {
                          goto LABEL_720;
                        }
                        goto LABEL_713;
                      }
                      if ( (v400 & 8) == 0 || !*(_BYTE *)(v401 + 7) )
                      {
                        goto LABEL_700;
                      }
                      v402 = v6->DeferredDispatchInterrupts.TargetType;
                      if ( !v402 )
                      {
LABEL_699:
                        v6->DeferredDispatchInterrupts.TargetType = 1;
                        v6->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v401 + 36);
                        goto LABEL_700;
                      }
                      if ( v402 == 1 )
                      {
                        v409 = v6->DeferredDispatchInterrupts.SingleTargetIndex;
                        if ( v409 == *(_DWORD *)(v401 + 36) )
                        {
                          goto LABEL_700;
                        }
                        v6->DeferredDispatchInterrupts.TargetType = 2;
                        v410 = *((_DWORD *)KiGlobalState + v409);
                        v411 = v410 >> 6;
                        if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v411 )
                        {
                          goto LABEL_718;
                        }
                        if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v411 )
                        {
                          break;
                        }
                      }
LABEL_719:
                      v407 = *(unsigned __int8 *)(v401 + 208);
                      v408 = *(_QWORD *)(v401 + 200);
                      if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v407 )
                      {
                        goto LABEL_720;
                      }
LABEL_713:
                      if ( v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v407 )
                      {
                        v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v407 + 1;
LABEL_720:
                        v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v407] |= v408;
                      }
LABEL_700:
                      if ( (v282->ProcessorEntries[v399].___u6[0] & 2) != 0 )
                      {
                        v415 = (__int64)v282->ProcessorEntries[v399].NewThread;
                        if ( v415 == v166 )
                        {
                          v416 = v499;
                        }
                        else
                        {
                          v416 = 0LL;
                        }
                        EtwTraceScheduleThread(v415, v401, v416);
                      }
                      if ( (v282->ProcessorEntries[v399].___u6[0] & 4) != 0 )
                      {
                        if ( *(_QWORD *)(v401 + 36728) )
                        {
                          if ( v6->SchedulerAssist )
                          {
                            if ( v6 != (struct _KPRCB *)v401 )
                            {
                              v412 = **(_DWORD **)(v401 + 36728);
                              if ( (v412 & 0x100000) != 0
                                || (v412 & 0x40000) != 0
                                && (unsigned __int8)v412 < v282->ProcessorEntries[v399].KickPriority )
                              {
                                v413 = v6->SchedulerAssist;
                                v413[3] = 2;
                                v414 = *(unsigned int *)(v401 + 36);
                                if ( !HvlpVirtualProcessorsIdentityMapped )
                                {
                                  v166 = BugCheckParameter1;
                                  LODWORD(v414) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v414] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v414] << 6);
                                }
                                v413[2] = v414;
                                if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                {
                                  EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v401 + 36), 2);
                                }
                                __writemsr(0x400000C2u, (unsigned int)v414);
                              }
                            }
                          }
                        }
                      }
                      if ( (v282->ProcessorEntries[v399].___u6[0] & 1) != 0 )
                      {
                        _InterlockedDecrement16(&v282->ProcessorEntries[v399].NewThread->KeReferenceCount);
                      }
                      v399 = (unsigned int)(v399 + 1);
                      if ( (unsigned int)v399 >= v282->ProcessorCount )
                      {
                        goto LABEL_330;
                      }
                    }
                    v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v411 + 1;
LABEL_718:
                    v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v411] = v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v411] | (1LL << (v410 & 0x3F));
                    goto LABEL_719;
                  }
                }
                else
                {
                  v396 = &v511;
                  v397 = 1;
                }
                do
                {
                  v398 = (unsigned int)(v397 - 1);
                  _InterlockedAnd64((volatile signed __int64 *)(v396[v398] + 48), 0LL);
                  --v397;
                }
                while ( (_DWORD)v398 );
                goto LABEL_693;
              }
              if ( (_BYTE)v297 )
              {
                v438 = (__int64 *)v491;
                v439 = 0LL;
                do
                {
                  v440 = v439;
                  v441 = (__int64)v282->ProcessorEntries[v439].NewThread;
                  v442 = v282->ProcessorEntries[v439].Prcb;
                  v443 = v441 - 1;
                  if ( v442 == (_KPRCB *)v299 )
                  {
                    if ( v443 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v441) )
                    {
                      if ( (*((_BYTE *)&v282->ProcessorEntries[v440].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v456 + 116) |= 2u;
                      }
                      *(_BYTE *)(v456 + 565) = 1;
                      KiInsertDeferredReadyList(v438, v456);
                    }
                    v282->ProcessorEntries[v440].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v444 = v282->ProcessorEntries[v440].AllCompareThreadStateFlags;
                    v282->ProcessorEntries[v440].AllCompareThreadStateFlags = v444 & 0xFE;
                    v282->ProcessorEntries[v440].AllCompareThreadStateFlags = v444 & 0xC4 | (2
                                                                                           * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    v282->ProcessorEntries[v440].NewThread = (_KTHREAD *)BugCheckParameter1;
                    *((_BYTE *)&v282->ProcessorEntries[v440].0 + 1) ^= (v480 ^ *((_BYTE *)&v282->ProcessorEntries[v440].0
                                                                               + 1)) & 1;
                    if ( !KiIsPrcbThread(BugCheckParameter1) )
                    {
                      *(_DWORD *)(BugCheckParameter1 + 536) = *(_DWORD *)(v445 + 36);
                    }
                  }
                  else
                  {
                    v447 = (__int64)v442->SmtIsolationThread;
                    if ( v443 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v441) )
                    {
                      if ( (*((_BYTE *)&v282->ProcessorEntries[v440].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v457 + 116) |= 2u;
                      }
                      *(_BYTE *)(v457 + 565) = 1;
                      KiInsertDeferredReadyList(v438, v457);
                    }
                    v282->ProcessorEntries[v440].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v448 = v282->ProcessorEntries[v440].AllCompareThreadStateFlags;
                    v282->ProcessorEntries[v440].AllCompareThreadStateFlags = v448 & 0xFE;
                    v449 = v448 & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 0x24;
                    v450 = v448 & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    if ( BugCheckParameter1 == v447 )
                    {
                      v449 = v450;
                    }
                    v282->ProcessorEntries[v440].AllCompareThreadStateFlags = v449;
                    v282->ProcessorEntries[v440].NewThread = (_KTHREAD *)v447;
                    *((_BYTE *)&v282->ProcessorEntries[v440].0 + 1) &= ~1u;
                    if ( !KiIsPrcbThread(v447) )
                    {
                      *(_DWORD *)(v447 + 536) = *(_DWORD *)(v451 + 36);
                    }
                  }
                  v439 = (unsigned int)(v446 + 1);
                }
                while ( (unsigned int)v439 < v282->ProcessorCount );
                v334 = v487;
                v6 = v494;
              }
              v345 = v491;
              v282->MaximumThreadIsolationWidth = v334;
            }
            else
            {
              if ( (_BYTE)v297 )
              {
                v336 = (__int64 *)v491;
                v337 = 0LL;
                do
                {
                  v338 = v337;
                  v339 = (__int64)v282->ProcessorEntries[v337].NewThread;
                  v340 = v282->ProcessorEntries[v337].Prcb;
                  v341 = v339 - 1;
                  if ( v340 == (_KPRCB *)v299 )
                  {
                    if ( v341 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v339) )
                    {
                      if ( (*((_BYTE *)&v282->ProcessorEntries[v338].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v464 + 116) |= 2u;
                      }
                      *(_BYTE *)(v464 + 565) = 1;
                      KiInsertDeferredReadyList(v336, v464);
                    }
                    v282->ProcessorEntries[v338].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v453 = v282->ProcessorEntries[v338].AllCompareThreadStateFlags;
                    v282->ProcessorEntries[v338].AllCompareThreadStateFlags = v453 & 0xFE;
                    v282->ProcessorEntries[v338].AllCompareThreadStateFlags = v453 & 0xC4 | (2
                                                                                           * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    v282->ProcessorEntries[v338].NewThread = (_KTHREAD *)BugCheckParameter1;
                    *((_BYTE *)&v282->ProcessorEntries[v338].0 + 1) ^= (v480 ^ *((_BYTE *)&v282->ProcessorEntries[v338].0
                                                                               + 1)) & 1;
                    if ( !KiIsPrcbThread(BugCheckParameter1) )
                    {
                      *(_DWORD *)(BugCheckParameter1 + 536) = *(_DWORD *)(v454 + 36);
                    }
                  }
                  else
                  {
                    v342 = (__int64)v340->IdleThread;
                    if ( v341 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v339) )
                    {
                      if ( (*((_BYTE *)&v282->ProcessorEntries[v338].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v455 + 116) |= 2u;
                      }
                      *(_BYTE *)(v455 + 565) = 1;
                      KiInsertDeferredReadyList(v336, v455);
                    }
                    v282->ProcessorEntries[v338].CompareThread = (_KTHREAD *)v342;
                    v282->ProcessorEntries[v338].AllCompareThreadStateFlags |= 1u;
                    v282->ProcessorEntries[v338].AllCompareThreadStateFlags = (v282->ProcessorEntries[v338].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(v342 + 120) >> 1)) ^ v282->ProcessorEntries[v338].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                    v282->ProcessorEntries[v338].NewThread = (_KTHREAD *)v342;
                    *((_BYTE *)&v282->ProcessorEntries[v338].0 + 1) &= ~1u;
                    if ( !KiIsPrcbThread(v342) )
                    {
                      *(_DWORD *)(v343 + 536) = *(_DWORD *)(v344 + 36);
                    }
                  }
                  v337 = (unsigned int)(v337 + 1);
                }
                while ( (unsigned int)v337 < v282->ProcessorCount );
                v6 = v494;
                v334 = v487;
              }
              v345 = v491;
              v346 = (__int64 *)v491;
              v282->MaximumThreadIsolationWidth = v334;
              KiSearchForNewThreadsForRescheduleContext(&v282->ProcessorCount, v346);
            }
            v166 = BugCheckParameter1;
            goto LABEL_683;
          }
          if ( (v353 & 0x10) == 0 )
          {
LABEL_619:
            v75 = (signed __int64)v482;
            v166 = BugCheckParameter1;
            goto LABEL_293;
          }
          v294 = v355 == 0;
        }
        if ( !v294 )
        {
          goto LABEL_560;
        }
        goto LABEL_619;
      }
    }
    else
    {
      LODWORD(v486) = 1;
      v483 = (__int64)&v500;
    }
    v317 = v483;
    v288 = 0;
    v318 = 0LL;
    LODWORD(v489) = 0;
    while ( 1 )
    {
      v319 = v318;
      *(_OWORD *)&v282->ProcessorEntries[v319].Prcb = 0LL;
      *(_OWORD *)&v282->ProcessorEntries[v319].CompareThread = 0LL;
      *(_QWORD *)&v282->ProcessorEntries[v319].0 = 0LL;
      v282->ProcessorEntries[v319].NewThread = (_KTHREAD *)-1LL;
      v282->ProcessorEntries[v319].KickPriority = 63;
      v320 = *(struct _KPRCB **)(v317 + 8 * v318);
      v282->ProcessorEntries[v319].Prcb = v320;
      v282->ProcessorEntries[v319].SharedReadyQueue = 0LL;
      if ( v320->SharedReadyQueue )
      {
        if ( (v320->IdleState & 0x10) == 0
          || (KeIsForceParkingEnabled() && (v320->IdleState & 0x20) != 0
            ? (v352 = ~*(_QWORD *)(v350 + 104))
            : (v352 = *(_QWORD *)(v350 + 80)),
              (*(_QWORD *)(v351 + 712) & v352) == 0) )
        {
          v282->ProcessorEntries[v319].SharedReadyQueue = v320->SharedReadyQueue;
        }
      }
      CurrentThread = (__int64)v320->NextThread;
      v282->ProcessorEntries[v319].CompareThread = (_KTHREAD *)CurrentThread;
      if ( !CurrentThread )
      {
        CurrentThread = (__int64)v320->CurrentThread;
        v282->ProcessorEntries[v319].CompareThread = (_KTHREAD *)CurrentThread;
      }
      v322 = (struct _KTHREAD *)CurrentThread;
      v483 = CurrentThread;
      if ( v320->NextThread == (_KTHREAD *)CurrentThread )
      {
        v282->ProcessorEntries[v319].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        v323 = v282->ProcessorEntries[v319].AllCompareThreadStateFlags;
        if ( v320 == KeGetCurrentPrcb() )
        {
          v324 = v323 | 4;
        }
        else
        {
          v324 = v323 & 0xFB;
        }
        v282->ProcessorEntries[v319].AllCompareThreadStateFlags = v324;
      }
      if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) == 0 )
      {
        goto LABEL_590;
      }
      v475 = 0;
      v478 = 0;
      if ( CurrentThread == BugCheckParameter1 )
      {
        goto LABEL_902;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
      {
        break;
      }
LABEL_590:
      v286 = v486;
      v325 = !(v320->IdleState & 1) | v282->ProcessorEntries[v319].AllCompareThreadStateFlags & 0xFE;
      v282->ProcessorEntries[v319].AllCompareThreadStateFlags = v325;
      v326 = v325 ^ ((v320->PriorityState->AllFields >> 6) ^ v325) & 2;
      v282->ProcessorEntries[v319].AllCompareThreadStateFlags = v326;
      if ( ((v326 >> 1) & 1) > v288 )
      {
        v288 = (v326 >> 1) & 1;
      }
      v318 = (unsigned int)(v318 + 1);
      LODWORD(v489) = v318;
      if ( (unsigned int)v318 >= v286 )
      {
        v6 = v494;
        v284 = (int)v485;
        v283 = v493;
        goto LABEL_549;
      }
    }
    v475 = 1;
    v478 = 1;
LABEL_902:
    if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0 )
    {
      if ( KiIsThreadStateControlledByProcessor(CurrentThread, (__int64)v320) )
      {
        KiUpdateVPBackingThreadPriority(v322, (__int64)v320, v474, 1);
        v322 = (struct _KTHREAD *)v483;
        v475 = v478;
      }
      LODWORD(v318) = (_DWORD)v489;
    }
    if ( v475 )
    {
      v322->ThreadLock = 0LL;
    }
    goto LABEL_590;
  }
LABEL_293:
  if ( !v480 )
  {
    *(_DWORD *)(v166 + 436) = SharedUserData.TickCount.LowPart;
  }
  if ( !v168 )
  {
    v169 = *(_QWORD *)(v166 + 104);
    if ( v169 )
    {
      v168 = (struct _KSCB *)(v169 + *(unsigned int *)(v75 + 216));
    }
  }
  v170 = *(_BYTE **)(v75 + 36728);
  if ( v170 )
  {
    v170[16] = 0;
  }
  v171 = 0;
  *(_BYTE *)(v166 + 388) = 1;
  if ( !v168 || (*(_DWORD *)(v166 + 120) & 0xC00) != 0 )
  {
    goto LABEL_301;
  }
  if ( !KiIsThreadConstrainedBySchedulingGroup(v166) || KiShouldPreemptionBeDeferred(v218) )
  {
    v39 = 0;
  }
  else if ( !KiCheckForMaxOverQuotaScb((__int64)v168) )
  {
    v39 = 0;
    v219 = 0;
    v220 = v168;
    do
    {
      v39 += v220->Rank;
      if ( v168->ShareRank )
      {
        v219 += *v220->ShareRank;
      }
      else if ( v39 )
      {
        break;
      }
      v220 = v220->Parent;
    }
    while ( v220 );
    if ( v219 )
    {
      v171 = 1;
      goto LABEL_432;
    }
  }
  v171 = 0;
LABEL_432:
  if ( v39 )
  {
    KiAddThreadToScbQueue((struct _KPRCB *)v75, v168, v166, v487);
    v172 = 2;
  }
  else
  {
LABEL_301:
    KiAddThreadToPrcbQueue(v75, v166, *(char *)(v166 + 195), v487, v171, (int *)&v490);
    v172 = v490;
  }
  v173 = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
  {
    v173 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)(v166 + 868));
  }
  v501[0] = v488 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v488 & 1) == 0 )
  {
    v175 = v501;
    v176 = 1;
    goto LABEL_308;
  }
  if ( (v488 & 1) == 1 )
  {
    v174 = *(unsigned __int8 **)((v488 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    v175 = v174 + 8;
    v176 = *v174;
  }
  else
  {
    v175 = 0LL;
    v176 = 0;
  }
  if ( v176 )
  {
    do
    {
LABEL_308:
      v177 = (unsigned int)(v176 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v175[v177] + 48LL), 0LL);
      --v176;
    }
    while ( (_DWORD)v177 );
  }
  *(_QWORD *)&v488 = 0LL;
  *(_QWORD *)(v166 + 64) = 0LL;
  if ( v173 )
  {
    EtwTraceReadyQueueInsertion(v166, *(_DWORD *)(v75 + 36), v172, v499);
    _InterlockedDecrement16((volatile signed __int16 *)(v166 + 868));
  }
LABEL_330:
  if ( v484 )
  {
    EtwTraceThreadAffinity(
      v166,
      *(_WORD *)(v166 + 584),
      (*(_DWORD *)(v166 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v166 + 576),
      0x536u);
    if ( !v481 )
    {
LABEL_491:
      _InterlockedDecrement16((volatile signed __int16 *)(v166 + 868));
      return;
    }
LABEL_489:
    if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v166, 0x546u, v496, v498);
    }
    goto LABEL_491;
  }
  if ( v481 )
  {
    goto LABEL_489;
  }
}
