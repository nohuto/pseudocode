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

void __fastcall KiDeferredReadySingleThread(struct _KPRCB *a1, __int64 a2, struct _SINGLE_LIST_ENTRY *a3, __int64 a4)
{
  char v4; // r12
  __int64 v5; // r8
  __int64 v6; // r10
  struct _KPRCB *v7; // r15
  char v8; // r13
  unsigned int v9; // ebx
  int v10; // edi
  char v11; // r14
  unsigned int v12; // eax
  unsigned __int8 v13; // bl
  char v14; // si
  struct _SINGLE_LIST_ENTRY *v15; // rdx
  struct _KPRCB *CurrentPrcb; // rbx
  int v17; // eax
  volatile signed __int32 *v18; // rdx
  int v19; // ecx
  _QWORD *v20; // rbx
  char v21; // si
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v25; // edx
  char v26; // al
  char *v27; // rcx
  int v28; // ecx
  bool v29; // bl
  int v30; // edx
  bool v31; // al
  _WORD *v32; // r11
  unsigned int v33; // r9d
  unsigned __int16 v34; // r8
  __int16 v35; // dx
  __int64 v36; // rax
  int v37; // edi
  __int64 v38; // rdx
  unsigned int v39; // ecx
  int v40; // r9d
  unsigned int v41; // eax
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rcx
  char v45; // dl
  int v46; // eax
  char v47; // r8
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // r10
  __int64 v51; // rax
  int v52; // esi
  __int16 v53; // bx
  unsigned int v54; // r12d
  __int64 v55; // rax
  __int16 *v56; // rdx
  __int64 v57; // rax
  __int64 v58; // r11
  int v59; // edx
  unsigned __int64 v60; // r14
  unsigned __int8 *v61; // rax
  unsigned int v62; // r12d
  _QWORD *v63; // r13
  __int64 v64; // rsi
  __int64 v65; // rbx
  unsigned int v66; // r14d
  int v67; // edx
  unsigned __int64 v68; // rdx
  int v69; // r8d
  int v70; // r9d
  unsigned __int8 v71; // bl
  unsigned __int64 v72; // rsi
  signed __int64 v73; // r14
  char v74; // dl
  unsigned __int64 v75; // rsi
  int v76; // edx
  __int64 m; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  unsigned __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rsi
  __int64 v86; // r12
  __int64 v87; // rsi
  __int64 v88; // r13
  unsigned __int8 *v89; // rdx
  int v90; // ebx
  __int64 v91; // r14
  unsigned int v92; // ebx
  int v93; // r10d
  char v94; // r9
  char v95; // cl
  char v96; // cl
  unsigned __int64 v97; // rax
  int v98; // edx
  int v99; // esi
  int v100; // ecx
  unsigned __int8 v101; // bl
  unsigned __int8 *v102; // rax
  unsigned int v103; // r13d
  __int64 *v104; // rcx
  __int64 v105; // r12
  __int64 v106; // rsi
  unsigned int v107; // r14d
  unsigned int v108; // r9d
  unsigned __int64 v109; // rdx
  int v110; // edx
  __int64 k; // rdx
  __int64 v112; // rcx
  __int64 v113; // rcx
  unsigned __int64 v114; // rcx
  unsigned int v115; // edx
  __int64 v116; // rax
  unsigned int v117; // edx
  unsigned int v118; // ecx
  $C82B617CBFAFB7514E50AF91648DC6C0 v119; // bl
  _KCORE_CONTROL_BLOCK *v120; // rax
  unsigned int v121; // r13d
  _KPRCB **v122; // rcx
  __int64 v123; // r14
  _KPRCB *v124; // rsi
  unsigned int v125; // r12d
  unsigned __int64 v126; // r9
  unsigned int v127; // r9d
  __int64 j; // rcx
  __int64 v129; // rdx
  __int64 v130; // r8
  int IsEnabledNoReportingNoInline; // eax
  __int64 v132; // rdx
  struct _KTHREAD *v133; // rcx
  char v134; // al
  char v135; // cl
  int v136; // edx
  int v137; // eax
  char v138; // dl
  char v139; // al
  bool v140; // r14
  _QWORD *v141; // rax
  _BYTE *v142; // rax
  __int64 v143; // r8
  __int64 v144; // rcx
  __int64 v145; // r11
  __int64 v146; // rdx
  unsigned int v147; // r8d
  char v148; // al
  __int64 v149; // rax
  __int16 *v150; // r9
  __int64 v151; // rax
  __int16 v152; // r8
  unsigned __int64 v153; // rcx
  int v154; // edx
  unsigned int v155; // r9d
  $C82B617CBFAFB7514E50AF91648DC6C0 v156; // bl
  unsigned int v157; // edx
  _KCORE_CONTROL_BLOCK *v158; // rax
  unsigned int ProcessorCount; // r12d
  _QWORD *Prcbs; // r13
  __int64 v161; // r14
  __int64 v162; // rsi
  unsigned int v163; // r15d
  __int64 v164; // r13
  __int64 v165; // rax
  struct _KSCB *v166; // rsi
  __int64 v167; // rax
  _BYTE *v168; // rax
  char v169; // al
  char v170; // r10
  char v171; // r9
  unsigned __int8 *v172; // rax
  _QWORD *v173; // r8
  int v174; // eax
  __int64 v175; // rdx
  __int64 i; // rcx
  __int64 v177; // rdx
  __int64 v178; // r9
  unsigned __int8 v179; // al
  __int64 v180; // r14
  char v181; // al
  __int64 v182; // rsi
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v185; // r8d
  __int64 v186; // rcx
  __int64 v187; // rcx
  __int64 v188; // rdx
  unsigned int v189; // eax
  unsigned int v190; // r8d
  __int64 v191; // rcx
  int v192; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v194; // r12
  __int64 v195; // rcx
  __int64 *v196; // r8
  unsigned __int8 *v197; // rbx
  unsigned int v198; // r11d
  unsigned __int8 *v199; // rax
  __int64 v200; // r10
  __int64 v201; // rcx
  _BYTE *v202; // rax
  __int64 v203; // rdx
  unsigned __int64 *v204; // r8
  __int64 v205; // rdx
  unsigned int v206; // r8d
  BOOL v207; // esi
  _BYTE *v208; // rax
  __int64 v209; // rcx
  _QWORD *v210; // r8
  int IsIsolationUnitIdleByHandle; // eax
  unsigned __int8 *v212; // r10
  unsigned int v213; // r8d
  unsigned __int8 *v214; // rax
  __int64 v215; // rax
  __int64 v216; // rcx
  int v217; // r8d
  struct _KSCB *v218; // rdx
  unsigned __int8 *v219; // r11
  unsigned int v220; // r8d
  unsigned __int8 *v221; // rax
  __int64 v222; // r10
  __int64 v223; // rcx
  char v224; // al
  char v225; // cl
  int v226; // r9d
  __int64 v227; // rdx
  unsigned __int64 v228; // rbx
  unsigned __int64 v229; // rcx
  char *v230; // rax
  int v231; // edx
  int v232; // ebx
  char v233; // bl
  char v234; // al
  __int64 v235; // rbx
  __int64 v236; // r13
  _WORD *v237; // r12
  __int64 v238; // r14
  __int64 v239; // rax
  __int64 v240; // r9
  __int64 v241; // rax
  __int64 v242; // r10
  __int64 v243; // r8
  __int64 v244; // r10
  int v245; // ecx
  int v246; // ebx
  unsigned __int64 v247; // rcx
  int v248; // ebx
  int v249; // r9d
  char v250; // al
  char v251; // al
  __int64 v252; // rdx
  unsigned __int8 *v253; // rax
  unsigned __int64 *v254; // r8
  __int64 v255; // rcx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  int v257; // edi
  unsigned __int8 *v258; // rax
  unsigned int v259; // r8d
  __int64 v260; // rcx
  int v261; // esi
  unsigned __int8 v262; // al
  __int64 v263; // r13
  __int64 v264; // r12
  unsigned int v265; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v266; // rdi
  __int64 jj; // rcx
  unsigned __int64 v268; // r11
  __int64 v269; // rdx
  __int64 v270; // r15
  __int64 v271; // r10
  __int64 v272; // r14
  __int64 v273; // r12
  __int64 v274; // rcx
  __int64 v275; // rax
  struct _KTHREAD *v276; // r13
  unsigned __int8 v277; // cl
  unsigned __int8 v278; // cl
  unsigned __int8 v279; // dl
  unsigned __int8 v280; // al
  _KI_RESCHEDULE_CONTEXT *v281; // rbx
  unsigned __int64 v282; // r14
  _KISOLATION_WIDTH v283; // esi
  unsigned __int8 *v284; // rax
  unsigned int v285; // r10d
  __int64 v286; // rcx
  int v287; // r12d
  unsigned __int8 v288; // al
  __int64 v289; // r13
  __int64 nn; // rdx
  char v291; // r12
  bool v292; // al
  bool v293; // zf
  struct _KTHREAD *v294; // rdx
  unsigned int v295; // ecx
  unsigned int v296; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v297; // r10
  unsigned __int64 v298; // r13
  __int64 i2; // rcx
  __int64 v300; // r8
  __int64 v301; // rcx
  __int64 p_NewThread; // r9
  __int64 v303; // rsi
  __int64 v304; // r14
  unsigned int v305; // edx
  unsigned int v306; // r10d
  unsigned int v307; // eax
  __int64 *v308; // r14
  __int64 v309; // rsi
  __int64 v310; // r9
  __int64 NewThread; // rcx
  _KPRCB *Prcb; // rdi
  unsigned __int64 v313; // rax
  __int64 IdleThread; // r11
  __int64 v315; // r11
  __int64 v316; // r15
  __int64 v317; // r8
  __int64 v318; // r14
  __int64 v319; // r13
  __int64 v320; // rcx
  __int64 v321; // rax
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
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rcx
  _SINGLE_LIST_ENTRY *v469; // rcx
  __int64 v470; // r8
  char v471; // r9
  __int64 v472; // r8
  char v473; // r9
  bool v474; // [rsp+40h] [rbp-C0h]
  char v475; // [rsp+40h] [rbp-C0h]
  char v476; // [rsp+40h] [rbp-C0h]
  ULONG_PTR BugCheckParameter1; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v478; // [rsp+50h] [rbp-B0h]
  bool v479; // [rsp+51h] [rbp-AFh]
  struct _KPRCB *v480; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v481; // [rsp+60h] [rbp-A0h] BYREF
  char v482; // [rsp+68h] [rbp-98h]
  unsigned __int64 v483; // [rsp+70h] [rbp-90h]
  __int64 v484; // [rsp+78h] [rbp-88h]
  unsigned int v485; // [rsp+80h] [rbp-80h]
  __int128 v486; // [rsp+88h] [rbp-78h] BYREF
  _WORD *v487; // [rsp+98h] [rbp-68h]
  unsigned int v488; // [rsp+A0h] [rbp-60h] BYREF
  struct _SINGLE_LIST_ENTRY *v489; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v490; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v491; // [rsp+B8h] [rbp-48h]
  struct _KPRCB *v492; // [rsp+C0h] [rbp-40h]
  _BYTE v493[28]; // [rsp+C8h] [rbp-38h] BYREF
  int v494; // [rsp+E8h] [rbp-18h]
  __int64 v495; // [rsp+F0h] [rbp-10h]
  int v496; // [rsp+F8h] [rbp-8h]
  __int64 *v497; // [rsp+100h] [rbp+0h]
  unsigned __int64 v498; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v499[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v500; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v501; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v502; // [rsp+130h] [rbp+30h] BYREF
  __int64 v503; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v504; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v505[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v506; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v507[3]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v508; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v509; // [rsp+180h] [rbp+80h] BYREF
  signed __int64 v510; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v511[10]; // [rsp+190h] [rbp+90h] BYREF

  v4 = 0;
  v489 = a3;
  v497 = (__int64 *)a4;
  v486 = 0LL;
  v5 = *(_QWORD *)(a2 + 72);
  v6 = a2;
  v293 = *(_BYTE *)(a2 + 566) == 1;
  v7 = a1;
  v480 = (struct _KPRCB *)v5;
  BugCheckParameter1 = a2;
  v492 = a1;
  v488 = 0;
  if ( v293 )
  {
    v8 = *(_BYTE *)(a2 + 567);
  }
  else
  {
    v8 = 0;
  }
  v9 = 0;
LABEL_4:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 64), 0LL) )
  {
    while ( 1 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
          v6 = BugCheckParameter1;
          goto LABEL_7;
        }
        v6 = BugCheckParameter1;
      }
      _mm_pause();
LABEL_7:
      if ( !*(_QWORD *)(v6 + 64) )
      {
        goto LABEL_4;
      }
    }
  }
  v293 = (*(_DWORD *)(v6 + 120) & 0x400000) == 0;
  v481 = 0LL;
  if ( !v293 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(v6 + 968), 0x100000u);
    v248 = KiReadGuestSchedulerAssistPriority(v6, &v481);
    v249 = *(_DWORD *)(BugCheckParameter1 + 1024);
    if ( v248 != v249 )
    {
      v250 = *(_BYTE *)((char)v248 + BugCheckParameter1 + 824);
      if ( v250 == -1 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v248, 1uLL, 0LL);
      }
      *(_BYTE *)((char)v248 + BugCheckParameter1 + 824) = v250 + 1;
      *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v248;
      if ( v249 != 32 )
      {
        v465 = *(_BYTE *)((char)v249 + BugCheckParameter1 + 824);
        if ( !v465 )
        {
          KeBugCheckEx(0x157u, BugCheckParameter1, (char)v249, 2uLL, 0LL);
        }
        v458 = v465 - 1;
        *(_BYTE *)((char)v249 + BugCheckParameter1 + 824) = v458;
        if ( !v458 )
        {
          *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v249;
        }
      }
      *(_DWORD *)(BugCheckParameter1 + 1024) = v248;
    }
    v459 = *(char *)(BugCheckParameter1 + 195);
    v460 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
    v462 = v460;
    if ( v460 != v459 )
    {
      KiUpdateThreadPriority(0LL, v461, BugCheckParameter1, v460, 0);
    }
    v463 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
    v6 = BugCheckParameter1;
    if ( (_BYTE)v463 )
    {
      a2 = *(_QWORD *)(BugCheckParameter1 + 968);
      if ( a2 )
      {
        v5 = *(unsigned int *)(a2 + 32);
        a4 = *(unsigned int *)(a2 + 20);
        if ( *(_QWORD *)(a2 + 28) || (a4 & 0x4000) != 0 || (*(_DWORD *)a2 & 0x200000) != 0 )
        {
          v463 = 0;
          LOBYTE(a2) = 0;
          v6 = BugCheckParameter1;
LABEL_852:
          if ( v463 != *(unsigned __int8 *)(v6 + 516) )
          {
            *(_BYTE *)(v6 + 516) = a2;
          }
          if ( (*(_DWORD *)(v6 + 120) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v6 + 968), 0xFFEFFFFF);
          }
          if ( v459 != v462 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
          {
            EtwTraceXSchedulerPriorityUpdate(v6, v459, v248, v462, (char *)&v481);
            v6 = BugCheckParameter1;
          }
          v4 = 1;
          goto LABEL_10;
        }
        v6 = BugCheckParameter1;
      }
    }
    a2 = (unsigned __int8)v463;
    goto LABEL_852;
  }
LABEL_10:
  v293 = *(_BYTE *)(v6 + 566) == 0;
  v485 = 0;
  v10 = 3;
  if ( v293 )
  {
    if ( (unsigned __int64)v480 >= *(_QWORD *)(v6 + 32) )
    {
      v251 = KiComputeNewPriority((struct _KTHREAD *)v6, a2, 1);
      if ( !v4 )
      {
        KiUpdateThreadPriority(0LL, v252, BugCheckParameter1, v251, 0);
      }
      v21 = 1;
      KiTryScheduleNextForegroundBoost(BugCheckParameter1);
      v6 = BugCheckParameter1;
    }
    else
    {
      v21 = 0;
      v485 = *(unsigned __int8 *)(v6 + 565);
    }
    goto LABEL_31;
  }
  if ( *(char *)(v6 + 195) < 16 )
  {
    v11 = 63;
    v12 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v6 + 436);
    if ( (unsigned __int64)v480 >= *(_QWORD *)(v6 + 32) )
    {
      v13 = 4;
      if ( v12 < 2 )
      {
        v13 = 5;
      }
    }
    else
    {
      v13 = 0;
      if ( *(char *)(v6 + 563) < 14 )
      {
        v14 = 0;
        if ( (*(_WORD *)(v6 + 518) & 0xFF0) != 0 || v12 < 2 )
        {
          goto LABEL_16;
        }
      }
    }
    v14 = 1;
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v133 = (struct _KTHREAD *)BugCheckParameter1;
    if ( IsEnabledNoReportingNoInline )
    {
      v134 = *(_BYTE *)(BugCheckParameter1 + 195);
      if ( v134 < 16 || (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
      {
        v138 = 2;
        if ( KiSchedulerForegroundBoostDecayPolicy )
        {
          KiClearForegroundBoost(BugCheckParameter1, 3LL);
        }
        v135 = KiComputeThreadPriority(v133, v138, 1);
        *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
        v139 = *(_BYTE *)(BugCheckParameter1 + 870);
        if ( v139 >= 1 )
        {
          *(_BYTE *)(BugCheckParameter1 + 870) = v139 - 1;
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
      v134 = KiComputeNewPriorityNonStacking((struct _KTHREAD *)BugCheckParameter1, v132, 1);
    }
    v135 = v134;
LABEL_211:
    v6 = BugCheckParameter1;
    if ( !v4 )
    {
      v11 = v135;
    }
LABEL_16:
    v5 = *(unsigned int *)(v6 + 120);
    v15 = (struct _SINGLE_LIST_ENTRY *)(v13 | 2u);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 544) + 136LL) & 0x2000) == 0 )
    {
      v15 = (struct _SINGLE_LIST_ENTRY *)v13;
    }
    if ( !((unsigned __int8)v15 & 1) && (v5 & 8) == 0 && *(char *)(v6 + 195) > 0 )
    {
      if ( v8 > *(char *)(v6 + 870) )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v231 = *(char *)(BugCheckParameter1 + 563) + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v231 >= 16 )
          {
            v231 = 15;
          }
          v232 = v231 + v8;
          if ( v232 >= 16 )
          {
            LOBYTE(v232) = 15;
          }
          v233 = v232 - v231;
        }
        else
        {
          v245 = *(char *)(BugCheckParameter1 + 563);
          v246 = v245 + v8;
          if ( v246 >= 16 )
          {
            LOBYTE(v246) = 15;
          }
          v233 = v246 - v245;
        }
        Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
        *(_BYTE *)(BugCheckParameter1 + 870) = v233;
        v234 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
        v6 = BugCheckParameter1;
        v11 = v234;
      }
    }
    else if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      LOBYTE(v15) = (unsigned __int8)v15 & 6;
      if ( (_BYTE)v15 == 6 && (v5 & 8) == 0 && *(char *)(v6 + 195) > 0 )
      {
        v14 |= 2u;
      }
    }
    if ( v11 == 63 )
    {
      goto LABEL_28;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v11 <= *(char *)(v6 + 195) )
    {
      goto LABEL_23;
    }
    v467 = *(_BYTE *)(v6 + 792);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( !v467 )
      {
        goto LABEL_23;
      }
      v15 = (struct _SINGLE_LIST_ENTRY *)(v6 + 808);
      if ( *(_QWORD *)(v6 + 808) != 1LL )
      {
        goto LABEL_23;
      }
      p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
      if ( CurrentPrcb == (struct _KPRCB *)-37432LL )
      {
        goto LABEL_23;
      }
      v15->Next = p_AbPropagateBoostsList->Next;
      p_AbPropagateBoostsList->Next = v15;
      _InterlockedIncrement16((volatile signed __int16 *)(v6 + 868));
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
      v15 = (struct _SINGLE_LIST_ENTRY *)(v6 + 808);
      if ( *(_QWORD *)(v6 + 808) != 1LL )
      {
        goto LABEL_23;
      }
      v469 = &CurrentPrcb->AbPropagateBoostsList;
      if ( CurrentPrcb == (struct _KPRCB *)-37432LL )
      {
        goto LABEL_23;
      }
      v15->Next = v469->Next;
      v469->Next = v15;
      _InterlockedIncrement16((volatile signed __int16 *)(v6 + 868));
      AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, (struct _KPRCB *)v15);
    }
    v6 = BugCheckParameter1;
LABEL_23:
    *(_BYTE *)(v6 + 195) = v11;
    v17 = KiComputeThreadQos(v6, (__int64)v15, v5);
    v6 = BugCheckParameter1;
    if ( v17 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
    {
      *(_BYTE *)(BugCheckParameter1 + 516) = v17;
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      v18 = *(volatile signed __int32 **)(BugCheckParameter1 + 968);
      v19 = *(char *)(BugCheckParameter1 + 195);
      v5 = (unsigned __int8)*v18;
      if ( v19 != (_DWORD)v5 )
      {
        _InterlockedAdd(v18, v19 - v5);
      }
    }
    goto LABEL_28;
  }
  if ( !v4 )
  {
    v14 = 1;
    goto LABEL_30;
  }
  v14 = (*(_WORD *)(v6 + 518) & 0xF00) == 0;
  if ( (unsigned __int64)v480 >= *(_QWORD *)(v6 + 32) )
  {
    v14 = 1;
    KiComputeNewPriority((struct _KTHREAD *)v6, 4080LL, 1);
    v6 = BugCheckParameter1;
  }
LABEL_28:
  if ( (unsigned __int8)v14 >= 2u )
  {
    v20 = (_QWORD *)(v6 + 880);
    if ( *(_QWORD *)(v6 + 880) == 1LL )
    {
      v140 = 0;
      KeAcquireSpinLockAtDpcLevel(&qword_140F27ED8);
      if ( *v20 == 1LL )
      {
        v141 = (_QWORD *)qword_140F27ED0;
        v140 = qword_140F27EC8 == (_QWORD)&qword_140F27EC8;
        if ( *(__int64 **)qword_140F27ED0 != &qword_140F27EC8 )
        {
          __fastfail(3u);
        }
        *v20 = &qword_140F27EC8;
        *(_QWORD *)(BugCheckParameter1 + 888) = v141;
        *v141 = v20;
        qword_140F27ED0 = (__int64)v20;
      }
      KxReleaseSpinLock(&qword_140F27ED8);
      if ( v140 )
      {
        KiInsertQueueDpc((ULONG_PTR)&stru_140F27E88, 0LL, 0LL, 0LL, 0);
      }
      v6 = BugCheckParameter1;
    }
  }
LABEL_30:
  v21 = v14 & 1;
  if ( *(_BYTE *)(v6 + 566) != 2 )
  {
    goto LABEL_31;
  }
  v224 = *(_BYTE *)(v6 + 195);
  if ( v224 <= 0 || (v225 = *(_BYTE *)(v6 + 567), v224 >= 13) || v224 >= v225 || (*(_DWORD *)(v6 + 120) & 8) != 0 )
  {
    if ( !v21 )
    {
      v247 = *(_QWORD *)(v6 + 32);
      v5 = (__int64)v480;
      if ( (unsigned __int64)v480 > v247 || v247 - (unsigned __int64)v480 < (unsigned int)KiLockQuantumTarget )
      {
        v230 = (char *)v480 + (unsigned int)KiLockQuantumTarget;
        goto LABEL_457;
      }
    }
  }
  else
  {
    v226 = *(char *)(v6 + 567);
    if ( v225 >= 13 )
    {
      v226 = 13;
    }
    v227 = *(unsigned __int16 *)(v6 + 518);
    v228 = (unsigned int)KiLockQuantumTarget;
    if ( (unsigned __int8)(*(unsigned __int16 *)(v6 + 518) >> 4) < v226 )
    {
      *(_WORD *)(v6 + 518) = v227 ^ ((16 * (char)v226) ^ v227) & 0xFF0;
    }
    KiUpdateThreadPriority(0LL, v227, v6, v226, 0);
    v6 = BugCheckParameter1;
    v5 = (__int64)v480;
    v229 = *(_QWORD *)(BugCheckParameter1 + 32);
    if ( (unsigned __int64)v480 > v229 || v229 - (unsigned __int64)v480 < v228 )
    {
      v230 = (char *)v480 + v228;
LABEL_457:
      *(_QWORD *)(v6 + 32) = v230;
    }
  }
LABEL_31:
  LOBYTE(v5) = 0;
  v293 = (*(_DWORD *)(v6 + 120) & 0x400000) == 0;
  v482 = 0;
  if ( v293 )
  {
    v22 = *(_QWORD *)(v6 + 1616);
    if ( v22 )
    {
      v10 = *(unsigned __int8 *)(v22 + 516);
      if ( !KiWobQosResponseRequired(v10, *(unsigned __int8 *)(v6 + 516), v5, a4) )
      {
        v10 = v136;
      }
      goto LABEL_40;
    }
    if ( *(_BYTE *)(v6 + 124) == 1 )
    {
      goto LABEL_41;
    }
    if ( *(_BYTE *)(v6 + 124) != 2 )
    {
      v10 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v6 + 958)];
      if ( v10 != 7 )
      {
        goto LABEL_41;
      }
      v23 = *(_DWORD *)(*(_QWORD *)(v6 + 544) + 136LL);
      if ( !(unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
        || KiVariableQuantumEnabled
        || (v23 & 0x780) == 0x400 )
      {
        IsEnabledDeviceUsageNoInline = Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline();
        v6 = BugCheckParameter1;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( (v23 & 0x780) != 0x400
            && (v23 & 0x780) != 0x480
            && (KiDynamicHeteroCpuPolicyMask & 1) != 0
            && (*(_DWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 136LL) & 0x2000) != 0 )
          {
            v10 = 0;
            goto LABEL_40;
          }
        }
        else if ( (v23 & 0x780) != 0x400
               && (KiDynamicHeteroCpuPolicyMask & 1) != 0
               && (*(_DWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 136LL) & 0x2000) != 0 )
        {
          v10 = 0;
          goto LABEL_40;
        }
        v10 = KiProcessPolicyToQosMappingTable[(v23 >> 7) & 0xF];
        if ( v10 == 7 )
        {
          if ( *(char *)(BugCheckParameter1 + 195) >= 15 )
          {
            v10 = 0;
            goto LABEL_40;
          }
          if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
          {
            goto LABEL_230;
          }
          if ( *(char *)(BugCheckParameter1 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
          {
            v10 = 0;
            goto LABEL_40;
          }
          v137 = Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline();
          v6 = BugCheckParameter1;
          if ( !v137 && (*(_DWORD *)(BugCheckParameter1 + 116) & 0x400) != 0 && *(char *)(BugCheckParameter1 + 195) >= 8 )
          {
            v10 = 0;
          }
          else
          {
LABEL_230:
            v10 = 6;
          }
        }
      }
      else
      {
        v6 = BugCheckParameter1;
        v10 = 0;
      }
LABEL_40:
      LOBYTE(v5) = 0;
      goto LABEL_41;
    }
    v10 = 4;
  }
  else
  {
    v10 = *(unsigned __int8 *)(v6 + 516);
  }
LABEL_41:
  if ( v10 != *(unsigned __int8 *)(v6 + 516) )
  {
    *(_BYTE *)(v6 + 516) = v10;
  }
  if ( v21 )
  {
    v25 = *(unsigned __int8 *)(v6 + 651);
    if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
    {
      v26 = *(_BYTE *)(v6 + 516);
      if ( v26 == 4 )
      {
LABEL_47:
        v25 = 36;
      }
      else if ( v26 == 7 )
      {
LABEL_214:
        v25 = 2;
      }
      else
      {
        switch ( v26 )
        {
          case 0:
          case 3:
            goto LABEL_47;
          case 1:
            v25 = 18;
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
    v27 = (char *)v480 + (unsigned int)(KiCyclesPerClockQuantum * v25);
    if ( (*(_DWORD *)(v6 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v6 + 120), 5u);
    }
    *(_QWORD *)(v6 + 32) = v27;
  }
  *(_BYTE *)(v6 + 565) = 0;
  *(_BYTE *)(v6 + 566) = 0;
  v293 = *(_DWORD *)(v6 + 484) == 0;
  v28 = *(_DWORD *)(v6 + 588);
  v494 = v28;
  v29 = !v293 || *(_BYTE *)(v6 + 390) == 1;
  v478 = _bittestandreset((signed __int32 *)(v6 + 116), 1u);
  v474 = v29;
  if ( *(_QWORD *)(v6 + 568) != KiCpuSetSequence && (*(_DWORD *)(v6 + 116) & 8) == 0 )
  {
    v148 = KiComputeThreadAffinity(v6);
    v6 = BugCheckParameter1;
    v28 = v494;
    LOBYTE(v5) = v148 & ((WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0);
    v482 = v5;
  }
  v30 = *(_DWORD *)(v6 + 588);
  v496 = v30;
  v31 = (xmmword_140FC1C10 & 0x8000000) != 0 && v30 != v28;
  v479 = v31;
  if ( (_BYTE)v5 || v31 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(v6 + 868));
  }
  v486 = 0uLL;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v149 = *(unsigned int *)(v6 + 536);
    v37 = -1;
    LODWORD(v149) = v149 & 0x7FFFFFFF;
    v481 = (unsigned int)v149;
    v73 = KiProcessorBlock[v149];
    v480 = (struct _KPRCB *)v73;
    v150 = *(__int16 **)(BugCheckParameter1 + 576);
    v151 = *(unsigned __int8 *)(v73 + 208);
    v152 = *v150;
    if ( (unsigned __int16)v151 >= (unsigned __int16)*v150
      || ((*(_QWORD *)&v150[4 * v151 + 4] >> *(_BYTE *)(v73 + 209)) & 1) == 0 )
    {
      while ( --v152 >= 0 )
      {
        v153 = *(_QWORD *)&v150[4 * v152 + 4];
        if ( v153 )
        {
          _BitScanReverse64(&v153, v153);
          LODWORD(v483) = 0;
          v154 = *((_DWORD *)qword_140F27D28 + (unsigned int)((v152 << 6) + v153));
          goto LABEL_273;
        }
      }
      v154 = -1;
LABEL_273:
      LODWORD(v481) = v154;
      v73 = KiProcessorBlock[v154];
      v480 = (struct _KPRCB *)v73;
    }
    v155 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
    v156 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v73 + 56);
    v157 = v155;
    LODWORD(v484) = v155;
    v510 = v73;
    if ( v155 < *(unsigned __int8 *)&v156 >> 7 )
    {
      v157 = *(unsigned __int8 *)&v156 >> 7;
    }
    *(_QWORD *)&v486 = v73 & 0xFFFFFFFFFFFFFFFEuLL | v157;
    if ( v157 )
    {
      if ( v157 == 1 )
      {
        v158 = *(_KCORE_CONTROL_BLOCK **)(v73 + 36632);
        ProcessorCount = v158->ProcessorCount;
        Prcbs = v158->Prcbs;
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
      Prcbs = &v510;
      ProcessorCount = 1;
    }
    v161 = 0LL;
    do
    {
      v162 = Prcbs[v161];
      v163 = 0;
LABEL_282:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v162 + 48), 0LL) )
      {
        while ( 1 )
        {
          if ( (++v163 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_320:
              HvlNotifyLongSpinWait(v163);
              goto LABEL_285;
            }
            for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
            {
              v177 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v177 + 35) & 1) != 0 )
              {
                v178 = *(_QWORD *)(v177 + 36728);
                if ( !v178 || !*(_BYTE *)(v178 + 65) || !*(_BYTE *)(v178 + 64) )
                {
                  goto LABEL_320;
                }
              }
            }
          }
          _mm_pause();
LABEL_285:
          if ( !*(_QWORD *)(v162 + 48) )
          {
            goto LABEL_282;
          }
        }
      }
      v161 = (unsigned int)(v161 + 1);
    }
    while ( (unsigned int)v161 < ProcessorCount );
    v155 = v484;
    v73 = (signed __int64)v480;
LABEL_289:
    if ( *(unsigned __int8 *)&v156 >> 7 != **(_BYTE **)(v73 + 56) >> 7 )
    {
      KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v73, v155, (unsigned __int64 *)&v486);
    }
    v164 = BugCheckParameter1;
    *((_QWORD *)&v486 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle((int *)&v486);
    *(_DWORD *)(BugCheckParameter1 + 536) = v481;
    v165 = *(_QWORD *)(BugCheckParameter1 + 104);
    if ( v165 )
    {
      v166 = (struct _KSCB *)(v165 + *(unsigned int *)(v73 + 216));
    }
    else
    {
      v166 = 0LL;
    }
    goto LABEL_293;
  }
  v32 = *(_WORD **)(v6 + 576);
  v33 = 0;
  v34 = 0;
  v487 = v32;
  v35 = *v32;
  if ( !*v32 )
  {
    goto LABEL_930;
  }
  do
  {
    v36 = v34++;
    v33 += __popcnt(*(_QWORD *)&v32[4 * v36 + 4]);
  }
  while ( v34 < (unsigned __int16)v35 );
  if ( v33 <= 1 )
  {
LABEL_930:
    while ( 1 )
    {
      --v35;
      v37 = -1;
      if ( v35 < 0 )
      {
        break;
      }
      v114 = *(_QWORD *)&v32[4 * v35 + 4];
      if ( v114 )
      {
        _BitScanReverse64(&v114, v114);
        LODWORD(v483) = 0;
        v115 = *((_DWORD *)qword_140F27D28 + (unsigned int)((v35 << 6) + v114));
        goto LABEL_175;
      }
    }
    v115 = -1;
LABEL_175:
    v116 = v115;
    v117 = (*(_DWORD *)(v6 + 120) >> 1) & 1;
    v73 = KiProcessorBlock[v116];
    v118 = v117;
    v480 = (struct _KPRCB *)v73;
    LODWORD(v484) = v117;
    v119 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v73 + 56);
    v507[0] = v73;
    if ( v117 < *(unsigned __int8 *)&v119 >> 7 )
    {
      v118 = *(unsigned __int8 *)&v119 >> 7;
    }
    v72 = v73 & 0xFFFFFFFFFFFFFFFEuLL | v118;
    *(_QWORD *)&v486 = v72;
    if ( v118 )
    {
      if ( v118 == 1 )
      {
        v120 = *(_KCORE_CONTROL_BLOCK **)(v73 + 36632);
        v121 = v120->ProcessorCount;
        v122 = v120->Prcbs;
      }
      else
      {
        v122 = 0LL;
        v121 = 0;
      }
      v481 = (__int64)v122;
      if ( !v121 )
      {
        goto LABEL_186;
      }
    }
    else
    {
      v122 = (_KPRCB **)v507;
      v121 = 1;
      v481 = (__int64)v507;
    }
    v123 = 0LL;
    while ( 1 )
    {
      v124 = v122[v123];
      v125 = 0;
LABEL_183:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v124->PrcbLock, 0LL) )
      {
        break;
      }
      v122 = (_KPRCB **)v481;
      v123 = (unsigned int)(v123 + 1);
      if ( (unsigned int)v123 >= v121 )
      {
        v72 = v486;
        v117 = v484;
        v73 = (signed __int64)v480;
LABEL_186:
        if ( *(unsigned __int8 *)&v119 >> 7 != **(_BYTE **)(v73 + 56) >> 7 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v73, v117, (unsigned __int64 *)&v486);
          v72 = v486;
        }
        v126 = v72 & 0xFFFFFFFFFFFFFFFEuLL;
        v74 = v72;
        v507[1] = v72 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v72 & 1) != 0 )
        {
          v219 = 0LL;
          v220 = 0;
          if ( (v72 & 1) == 1 )
          {
            v221 = *(unsigned __int8 **)(v126 + 36632);
            v220 = *v221;
            v219 = v221 + 8;
          }
          v127 = 1;
          if ( v220 )
          {
            LOBYTE(v127) = 1;
            v222 = 0LL;
            do
            {
              v223 = *(_QWORD *)&v219[8 * v222];
              v222 = (unsigned int)(v222 + 1);
              v127 = ((*(_BYTE *)(v223 + 35) & 1) == 0) & (unsigned __int8)v127;
            }
            while ( (unsigned int)v222 < v220 );
          }
        }
        else
        {
          v127 = !(*(_BYTE *)(v126 + 35) & 1);
        }
        *((_QWORD *)&v486 + 1) = v127;
        v71 = 0;
        goto LABEL_106;
      }
    }
    while ( 1 )
    {
      if ( (++v125 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_204:
          HvlNotifyLongSpinWait(v125);
          goto LABEL_193;
        }
        for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
        {
          v129 = KiProcessorBlock[j];
          if ( (*(_BYTE *)(v129 + 35) & 1) != 0 )
          {
            v130 = *(_QWORD *)(v129 + 36728);
            if ( !v130 || !*(_BYTE *)(v130 + 65) || !*(_BYTE *)(v130 + 64) )
            {
              goto LABEL_204;
            }
          }
        }
      }
      _mm_pause();
LABEL_193:
      if ( !v124->PrcbLock )
      {
        goto LABEL_183;
      }
    }
  }
  v37 = -1;
  if ( !KeHeteroSystem )
  {
    v71 = KiPerfIsoEnabled && KiIsThreadRankBiased(v6, v7) && !v29;
    KiChooseTargetProcessor((__int64)v7, v6, *(struct _KAFFINITY_EX **)(v6 + 576), (unsigned __int64)&v486, v71);
    v60 = v486;
    v483 = v486;
    goto LABEL_105;
  }
  v38 = *(unsigned __int8 *)(v6 + 516);
  v39 = *(_DWORD *)(v6 + 84);
  v40 = *(unsigned __int8 *)(v6 + 516);
  v41 = *(_DWORD *)(v6 + 80);
  *(_OWORD *)v493 = 0LL;
  if ( v41 <= v39 )
  {
    v41 = v39;
  }
  *(_OWORD *)&v493[12] = 0LL;
  if ( v41 >= KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v42 = 1;
    v43 = 1LL;
  }
  else
  {
    v42 = 0;
    v43 = 0LL;
  }
  *(_DWORD *)&v493[8] = v42;
  v44 = v38;
  v45 = *(_BYTE *)(v6 + 195);
  LODWORD(v483) = 33752069;
  WORD2(v483) = 6;
  BYTE6(v483) = 1;
  v46 = KiDynamicHeteroCpuPolicy[2 * v44 + v43];
  v47 = *((_BYTE *)&v483 + v44);
  *(_DWORD *)&v493[12] = v46;
  v493[16] = *(_BYTE *)(v6 + 517);
  v493[0] = v45;
  *(_DWORD *)&v493[4] = v40;
  if ( (KiHeteroSchedulerOptionsMask & 8) == 0 || (KiHeteroSchedulerOptions & 8) == 0 )
  {
    v45 = 0;
  }
  v48 = (*(_DWORD *)(v6 + 120) >> 1) & 1;
  v493[18] = v45;
  *(_DWORD *)&v493[20] = v48;
  v49 = *(unsigned int *)(v6 + 588);
  v493[19] = v47;
  v50 = KiProcessorBlock[v49];
  v484 = v50;
LABEL_72:
  while ( 2 )
  {
    v51 = *(_QWORD *)(v50 + 192);
    v52 = 0;
    v499[1] = 0LL;
    v53 = 0;
    v54 = *(unsigned __int16 *)(v51 + 138);
    while ( 1 )
    {
      do
      {
        if ( v53 )
        {
          v67 = v52++;
          if ( v52 == (unsigned __int16)KeNumberNodes )
          {
            v55 = 0xFFFFFFFFLL;
          }
          else
          {
            v55 = *(unsigned int *)(qword_140E2DA50 + 4LL * (v67 + v54 * (unsigned __int16)KeNumberNodes + 1));
          }
        }
        else
        {
          v55 = v54;
          v53 = 1;
        }
        if ( (_DWORD)v55 == -1 )
        {
          v80 = *(_QWORD *)(v50 + 192);
          v491 = v80;
          v81 = *(unsigned __int16 *)(v80 + 136);
          if ( (unsigned __int16)v81 >= *v32 )
          {
            v82 = 0LL;
          }
          else
          {
            v82 = *(_QWORD *)&v32[4 * v81 + 4];
          }
          v83 = *(_QWORD *)(v80 + 192);
          v84 = *(_QWORD *)(v83
                          + 24LL
                          * (v493[16]
                           + (*(_DWORD *)&v493[8] + 2 * *(_DWORD *)&v493[4])
                           * (unsigned int)*(unsigned __int8 *)(v80 + 185))
                          + 16);
          v85 = *(_QWORD *)(v83
                          + 24LL
                          * (v493[16]
                           + (*(_DWORD *)&v493[8] + 2 * *(_DWORD *)&v493[4])
                           * (unsigned int)*(unsigned __int8 *)(v80 + 185))
                          + 8);
          v86 = v82 & v84;
          v495 = v82 & v84;
          if ( (v82 & v84) != 0 )
          {
            v87 = v82 & v84 & v85;
            if ( v87 )
            {
              v495 = v82 & v84;
              if ( v87 != v86 )
              {
LABEL_127:
                v88 = v86 & *(_QWORD *)(v50 + 36608);
                if ( ((v88 - 1) & v88) == 0 )
                {
LABEL_136:
                  v490 = v50;
                  if ( (v86 & *(_QWORD *)(v50 + 200)) == 0 )
                  {
                    v96 = *(_BYTE *)(v50 + 209);
                    _BitScanForward64(&v97, __ROR8__(v86, v96));
                    v98 = *(unsigned __int8 *)(v50 + 208) << 6;
                    LODWORD(v483) = 0;
                    v50 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v97 + v96) & 0x3Fu) + v98)];
                    v490 = v50;
                  }
                  v99 = *(_DWORD *)&v493[20];
                  v100 = *(_DWORD *)&v493[20];
                  v101 = **(_BYTE **)(v50 + 56);
                  v503 = v50;
                  if ( *(int *)&v493[20] < v101 >> 7 )
                  {
                    v100 = v101 >> 7;
                  }
                  v60 = v100 ^ (v50 ^ v100) & 0xFFFFFFFFFFFFFFFEuLL;
                  v483 = v60;
                  v480 = (struct _KPRCB *)v60;
                  if ( v100 )
                  {
                    if ( v100 == 1 )
                    {
                      v102 = *(unsigned __int8 **)(v50 + 36632);
                      v103 = *v102;
                      v104 = (__int64 *)(v102 + 8);
                    }
                    else
                    {
                      v104 = 0LL;
                      v103 = 0;
                    }
                    v481 = (__int64)v104;
                    if ( !v103 )
                    {
                      goto LABEL_149;
                    }
                  }
                  else
                  {
                    v104 = &v503;
                    v103 = 1;
                    v481 = (__int64)&v503;
                  }
                  v105 = 0LL;
                  do
                  {
                    v106 = v104[v105];
                    v107 = 0;
LABEL_146:
                    if ( _interlockedbittestandset64((volatile signed __int32 *)(v106 + 48), 0LL) )
                    {
                      while ( 1 )
                      {
                        if ( (++v107 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                        {
                          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                          {
LABEL_170:
                            HvlNotifyLongSpinWait(v107);
                            goto LABEL_159;
                          }
                          for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
                          {
                            v112 = KiProcessorBlock[k];
                            if ( (*(_BYTE *)(v112 + 35) & 1) != 0 )
                            {
                              v113 = *(_QWORD *)(v112 + 36728);
                              if ( !v113 || !*(_BYTE *)(v113 + 65) || !*(_BYTE *)(v113 + 64) )
                              {
                                goto LABEL_170;
                              }
                            }
                          }
                        }
                        _mm_pause();
LABEL_159:
                        if ( !*(_QWORD *)(v106 + 48) )
                        {
                          goto LABEL_146;
                        }
                      }
                    }
                    v104 = (__int64 *)v481;
                    v105 = (unsigned int)(v105 + 1);
                  }
                  while ( (unsigned int)v105 < v103 );
                  v50 = v490;
                  v86 = v495;
                  v99 = *(_DWORD *)&v493[20];
                  v80 = v491;
                  v60 = v483;
LABEL_149:
                  if ( v101 >> 7 != **(_BYTE **)(v50 + 56) >> 7 )
                  {
                    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v50, v99, (unsigned __int64 *)&v480);
                    v60 = (unsigned __int64)v480;
                    v50 = v490;
                    v80 = v491;
                    v483 = (unsigned __int64)v480;
                  }
                  if ( (v86 & *(_QWORD *)(v80 + 8LL * v99 + 16) & *(_QWORD *)(v80 + 8)) == 0 )
                  {
                    v108 = 0;
                    DWORD2(v486) = 0;
                    if ( (*(_BYTE *)(v50 + 35) & 0x10) == 0 )
                    {
                      v109 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
                      v505[1] = v60 & 0xFFFFFFFFFFFFFFFEuLL;
                      if ( (v60 & 1) != 0 )
                      {
                        v212 = 0LL;
                        v213 = 0;
                        if ( (v60 & 1) == 1 )
                        {
                          v214 = *(unsigned __int8 **)(v109 + 36632);
                          v213 = *v214;
                          v212 = v214 + 8;
                        }
                        v110 = 1;
                        if ( v213 )
                        {
                          LOBYTE(v110) = 1;
                          do
                          {
                            v215 = v108++;
                            v110 = ((*(_BYTE *)(*(_QWORD *)&v212[8 * v215] + 35LL) & 1) == 0) & (unsigned __int8)v110;
                          }
                          while ( v108 < v213 );
                        }
                      }
                      else
                      {
                        v110 = !(*(_BYTE *)(v109 + 35) & 1);
                      }
                      if ( v110 )
                      {
                        v506 = v86;
                        v499[0] = &v506;
                        __fastfail(0x21u);
                      }
LABEL_416:
                      HIDWORD(v486) = 0;
                      goto LABEL_103;
                    }
                    v505[0] = v60 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v60 & 1) != 0 )
                    {
                      v208 = *(_BYTE **)((v60 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                      LODWORD(v209) = (unsigned __int8)*v208;
                      v210 = v208 + 8;
                      if ( !*v208 )
                      {
                        goto LABEL_415;
                      }
                    }
                    else
                    {
                      v210 = v505;
                      LODWORD(v209) = 1;
                    }
                    do
                    {
                      v209 = (unsigned int)(v209 - 1);
                      _InterlockedAnd64((volatile signed __int64 *)(v210[v209] + 48LL), 0LL);
                    }
                    while ( (_DWORD)v209 );
LABEL_415:
                    v480 = 0LL;
                    KiSelectCandidateProcessor(v50, BugCheckParameter1, v86, v99, (unsigned __int64 *)&v480);
                    IsIsolationUnitIdleByHandle = KiIsIsolationUnitIdleByHandle((int *)&v480);
                    v60 = (unsigned __int64)v480;
                    v483 = (unsigned __int64)v480;
                    if ( IsIsolationUnitIdleByHandle )
                    {
                      *((_QWORD *)&v486 + 1) = 1LL;
                      goto LABEL_103;
                    }
                    goto LABEL_416;
                  }
                  v504 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( (v60 & 1) != 0 )
                  {
                    v202 = *(_BYTE **)((v60 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                    LODWORD(v203) = (unsigned __int8)*v202;
                    v204 = (unsigned __int64 *)(v202 + 8);
                    v50 = v484;
                    v32 = v487;
                    if ( *v202 )
                    {
                      goto LABEL_387;
                    }
                  }
                  else
                  {
                    v204 = &v504;
                    LODWORD(v203) = 1;
                    do
                    {
LABEL_387:
                      v203 = (unsigned int)(v203 - 1);
                      _InterlockedAnd64((volatile signed __int64 *)(v204[v203] + 48), 0LL);
                    }
                    while ( (_DWORD)v203 );
                    v50 = v484;
                    v32 = v487;
                  }
                  goto LABEL_72;
                }
                v89 = *(unsigned __int8 **)(v50 + 36616);
                v90 = v89[704];
                v91 = v89[705];
                RtlCopyVolatileMemory((char *)&v511[2] + v91, v89 + 576, v89[704]);
                v92 = v91 + v90;
                v93 = -1;
                v94 = *(_BYTE *)(BugCheckParameter1 + 195);
                if ( (KiHeteroSchedulerOptionsMask & 2) == 0 || (KiHeteroSchedulerOptions & 2) != 0 )
                {
                  v95 = *(_BYTE *)(BugCheckParameter1 + 516);
                  if ( (unsigned __int8)(v95 - 5) <= 1u || v95 == 2 || v95 == 1 && !KiDisableMediumQosGrouping )
                  {
                    if ( KeHeteroSystemQos )
                    {
                      v145 = v88 & *(_QWORD *)(*(_QWORD *)(v484 + 192) + 328LL);
                      if ( v145 )
                      {
                        if ( (unsigned int)v91 < v92 )
                        {
                          v146 = __ROL8__(1LL, v91);
                          v147 = v91;
                          do
                          {
                            if ( (v145 & v146) != 0 && (*((_BYTE *)&v511[2] + v147) & 0x7F) < v94 )
                            {
                              v93 = v147;
                              v94 = *((_BYTE *)&v511[2] + v147) & 0x7F;
                            }
                            ++v147;
                            v146 = __ROL8__(v146, 1);
                          }
                          while ( v147 < v92 );
                        }
                      }
                    }
                  }
                }
                if ( v87 )
                {
                  if ( v93 >= 0 )
                  {
                    goto LABEL_134;
                  }
                  if ( (unsigned int)v91 >= v92 )
                  {
LABEL_881:
                    v50 = v484;
                    goto LABEL_135;
                  }
                  v205 = __ROL8__(1LL, v91);
                  v206 = v91;
                  do
                  {
                    if ( (v87 & v205) != 0 && (*((_BYTE *)&v511[2] + v206) & 0x7F) < v94 )
                    {
                      v93 = v206;
                      v94 = *((_BYTE *)&v511[2] + v206) & 0x7F;
                    }
                    ++v206;
                    v205 = __ROL8__(v205, 1);
                  }
                  while ( v206 < v92 );
                }
                if ( v93 < 0 )
                {
                  if ( (unsigned int)v91 >= v92 )
                  {
                    goto LABEL_881;
                  }
                  v466 = __ROL8__(1LL, v91);
                  do
                  {
                    if ( (v88 & v466) != 0 && (*((_BYTE *)&v511[2] + (unsigned int)v91) & 0x7F) < v94 )
                    {
                      v93 = v91;
                      v94 = *((_BYTE *)&v511[2] + (unsigned int)v91) & 0x7F;
                    }
                    LODWORD(v91) = v91 + 1;
                    v466 = __ROL8__(v466, 1);
                  }
                  while ( (unsigned int)v91 < v92 );
                  if ( v93 < 0 )
                  {
                    goto LABEL_881;
                  }
                }
LABEL_134:
                v50 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int8 *)(v484 + 208) + v93)];
LABEL_135:
                v80 = v491;
                goto LABEL_136;
              }
            }
          }
          else
          {
            v86 = v82 & *(_QWORD *)(v80 + 128);
            v495 = v86;
          }
          v87 = 0LL;
          goto LABEL_127;
        }
        v56 = (__int16 *)KeNodeBlock[v55];
      }
      while ( !v56 );
      v57 = KiHeteroSelectIdleProcessorFromNode(BugCheckParameter1, v56, v50, v32, (__int64)v493);
      v50 = v484;
      v58 = v57;
      v480 = (struct _KPRCB *)v57;
      if ( v57 )
      {
        break;
      }
      v32 = v487;
    }
    if ( *(_QWORD *)&v493[4] != 0x100000000LL || (unsigned int)(*(_DWORD *)&v493[12] - 1) > 1 )
    {
      goto LABEL_409;
    }
    v59 = *(_DWORD *)&v493[20];
    if ( *(_DWORD *)&v493[20] )
    {
      goto LABEL_82;
    }
    v235 = *(_QWORD *)(v57 + 192);
    v236 = v484;
    v237 = v487;
    v238 = *(_QWORD *)(v484 + 192);
    v239 = *(unsigned __int16 *)(v235 + 136);
    v240 = (unsigned __int16)v239 >= *v487 ? 0LL : *(_QWORD *)&v487[4 * v239 + 4];
    v241 = *(_QWORD *)(v235 + 192);
    v242 = *(_QWORD *)(v241 + 24LL * (v493[16] + (unsigned int)*(unsigned __int8 *)(v235 + 185)) + 16);
    if ( (v240 & v242) != 0 )
    {
      v243 = v240 & v242 & *(_QWORD *)(v241 + 24LL * (v493[16] + (unsigned int)*(unsigned __int8 *)(v235 + 185)) + 8);
      if ( !v243 )
      {
        v243 = v240 & v242;
      }
    }
    else
    {
      v243 = v240 & *(_QWORD *)(v235 + 128);
    }
    v244 = *(_QWORD *)(v235 + 16);
    if ( (v243 & *(_QWORD *)(v58 + 200)) != 0 && (v244 & *(_QWORD *)(v58 + 36640)) == *(_QWORD *)(v58 + 36640) )
    {
LABEL_82:
      v511[0] = v58;
      v60 = v59 ^ (v58 ^ v59) & 0xFFFFFFFFFFFFFFFEuLL;
      v483 = v60;
      if ( !v59 )
      {
        v63 = v511;
        v62 = 1;
LABEL_86:
        v64 = 0LL;
        v480 = (struct _KPRCB *)v58;
        do
        {
          v65 = v63[v64];
          v66 = 0;
LABEL_88:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v65 + 48), 0LL) )
          {
            while ( 1 )
            {
              if ( (++v66 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
              {
                if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                {
LABEL_119:
                  HvlNotifyLongSpinWait(v66);
                  goto LABEL_91;
                }
                for ( m = 0LL; (unsigned int)m < (unsigned int)KeNumberProcessors_0; m = (unsigned int)(m + 1) )
                {
                  v78 = KiProcessorBlock[m];
                  if ( (*(_BYTE *)(v78 + 35) & 1) != 0 )
                  {
                    v79 = *(_QWORD *)(v78 + 36728);
                    if ( !v79 || !*(_BYTE *)(v79 + 65) || !*(_BYTE *)(v79 + 64) )
                    {
                      goto LABEL_119;
                    }
                  }
                }
              }
              _mm_pause();
LABEL_91:
              if ( !*(_QWORD *)(v65 + 48) )
              {
                goto LABEL_88;
              }
            }
          }
          v64 = (unsigned int)(v64 + 1);
        }
        while ( (unsigned int)v64 < v62 );
        v58 = (__int64)v480;
        v60 = v483;
        goto LABEL_98;
      }
      if ( v59 == 1 )
      {
        v61 = *(unsigned __int8 **)(v58 + 36632);
        v62 = *v61;
        v63 = v61 + 8;
      }
      else
      {
        v63 = 0LL;
        v62 = 0;
      }
      if ( v62 )
      {
        goto LABEL_86;
      }
LABEL_98:
      v68 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
      v511[1] = v60 & 0xFFFFFFFFFFFFFFFEuLL;
      v69 = v60 & 1;
      if ( (v60 & 1) != 0 )
      {
        v197 = 0LL;
        v198 = 0;
        if ( v69 == 1 )
        {
          v199 = *(unsigned __int8 **)(v68 + 36632);
          v198 = *v199;
          v197 = v199 + 8;
        }
        v70 = 1;
        if ( v198 )
        {
          LOBYTE(v70) = 1;
          v200 = 0LL;
          do
          {
            v201 = *(_QWORD *)&v197[8 * v200];
            v200 = (unsigned int)(v200 + 1);
            v70 = ((*(_BYTE *)(v201 + 35) & 1) == 0) & (unsigned __int8)v70;
          }
          while ( (unsigned int)v200 < v198 );
        }
        v58 = (__int64)v480;
      }
      else
      {
        v70 = !(*(_BYTE *)(v68 + 35) & 1);
      }
      if ( v70 )
      {
        if ( (*(_BYTE *)(v58 + 35) & 0x10) == 0 )
        {
          *((_QWORD *)&v486 + 1) = 1LL;
LABEL_103:
          *(_QWORD *)&v486 = v60;
          goto LABEL_104;
        }
        v502 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v60 & 1) == 0 )
        {
          v421 = &v502;
          LODWORD(v68) = 1;
          goto LABEL_753;
        }
        if ( v69 == 1 )
        {
          v420 = *(unsigned __int8 **)(v68 + 36632);
          LODWORD(v68) = *v420;
          v421 = (unsigned __int64 *)(v420 + 8);
        }
        else
        {
          v421 = 0LL;
          LODWORD(v68) = 0;
        }
        v50 = v484;
        v32 = v487;
        if ( (_DWORD)v68 )
        {
          do
          {
LABEL_753:
            v68 = (unsigned int)(v68 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v421[v68] + 48), 0LL);
          }
          while ( (_DWORD)v68 );
          v50 = v484;
          v32 = v487;
        }
      }
      else
      {
        v501 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v60 & 1) == 0 )
        {
          v254 = &v501;
          LODWORD(v68) = 1;
          goto LABEL_509;
        }
        if ( v69 == 1 )
        {
          v253 = *(unsigned __int8 **)(v68 + 36632);
          LODWORD(v68) = *v253;
          v254 = (unsigned __int64 *)(v253 + 8);
        }
        else
        {
          v254 = 0LL;
          LODWORD(v68) = 0;
        }
        v50 = v484;
        v32 = v487;
        if ( (_DWORD)v68 )
        {
          do
          {
LABEL_509:
            v68 = (unsigned int)(v68 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v254[v68] + 48), 0LL);
          }
          while ( (_DWORD)v68 );
          v50 = v484;
          v32 = v487;
        }
      }
      continue;
    }
    break;
  }
  v207 = (v244 & *(_QWORD *)(v58 + 36640)) == *(_QWORD *)(v58 + 36640);
  if ( (int)KiHeteroAttemptPreemptionSwapOnSubNode(v238, v484, v58, v487, (__int64)v493, v207, (__int64)&v486) < 0
    && (v238 == v235
     || (int)KiHeteroAttemptPreemptionSwapOnSubNode(
               v235,
               v236,
               (__int64)v480,
               v237,
               (__int64)v493,
               v207,
               (__int64)&v486) < 0) )
  {
    v58 = (__int64)v480;
LABEL_409:
    v59 = *(_DWORD *)&v493[20];
    goto LABEL_82;
  }
  v60 = v486;
  v483 = v486;
LABEL_104:
  v71 = 0;
LABEL_105:
  v72 = v483;
  v73 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
  v480 = (struct _KPRCB *)v73;
  v74 = v483;
LABEL_106:
  v75 = v72 & 0xFFFFFFFFFFFFFFFEuLL;
  v507[2] = v75;
  if ( (v74 & 1) != 0 )
  {
    v142 = *(_BYTE **)(v75 + 36632);
    v76 = 1;
    if ( *v142 )
    {
      LOBYTE(v76) = 1;
      v143 = 0LL;
      do
      {
        v144 = *(_QWORD *)&v142[8 * v143 + 8];
        v143 = (unsigned int)(v143 + 1);
        v76 = ((*(_BYTE *)(v144 + 35) & 1) == 0) & (unsigned __int8)v76;
      }
      while ( (unsigned int)v143 < (unsigned __int8)*v142 );
    }
  }
  else
  {
    v76 = !(*(_BYTE *)(v75 + 35) & 1);
  }
  if ( v76 != DWORD2(v486) )
  {
    __fastfail(0x21u);
  }
  v164 = BugCheckParameter1;
  *(_DWORD *)(BugCheckParameter1 + 536) = *(_DWORD *)(v73 + 36);
  v255 = *(_QWORD *)(BugCheckParameter1 + 104);
  if ( !v255 )
  {
    v166 = 0LL;
    goto LABEL_514;
  }
  v166 = (struct _KSCB *)(v255 + *(unsigned int *)(v73 + 216));
  if ( !v166 || *(char *)(BugCheckParameter1 + 195) >= 16 || (*(_DWORD *)(BugCheckParameter1 + 120) & 0x200) != 0 )
  {
    goto LABEL_514;
  }
  v327 = v255 + *(unsigned int *)(v73 + 216);
  while ( (*(_BYTE *)(v327 + 128) & 2) == 0 )
  {
    v327 = *(_QWORD *)(v327 + 440);
    if ( !v327 )
    {
      goto LABEL_514;
    }
  }
  if ( v474 )
  {
LABEL_514:
    if ( KiForceParkingConfiguration
      && (*(_BYTE *)(v73 + 35) & 0x20) != 0
      && !KiIsThreadExemptFromForcePark(BugCheckParameter1) )
    {
      goto LABEL_293;
    }
    if ( DWORD2(v486) )
    {
      StaticRescheduleContext = v7->StaticRescheduleContext;
      v490 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      v257 = v486 & 1;
      v500 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
      v488 = v257;
      if ( (v486 & 1) != 0 )
      {
        if ( v257 == 1 )
        {
          v258 = *(unsigned __int8 **)((v486 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          v259 = *v258;
          v260 = (__int64)(v258 + 8);
        }
        else
        {
          v260 = 0LL;
          v259 = 0;
        }
        v261 = 0;
        LODWORD(v487) = v259;
        v481 = v260;
        if ( !v259 )
        {
LABEL_521:
          StaticRescheduleContext->MaximumThreadIsolationWidth = v261;
          StaticRescheduleContext->IsolationWidth = v257;
          StaticRescheduleContext->ProcessorCount = v259;
          if ( v257 )
          {
            v262 = *(_BYTE *)(*(_QWORD *)(v500 + 36632) + 1LL);
          }
          else
          {
            v262 = 0;
          }
          StaticRescheduleContext->ScanStart = v262;
          v263 = 16LL;
          v264 = 32LL;
          if ( v261 )
          {
            v422 = 0LL;
            ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
            for ( n = 0LL; (unsigned int)n < v259; n = (unsigned int)(n + 1) )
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
            for ( ii = 0LL; (unsigned int)ii < v259; ii = (unsigned int)(ii + 1) )
            {
              if ( &ProcessorEntries[ii] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v422 )
              {
                StaticRescheduleContext->ProcessorEntries[ii].CompareThread = *(_KTHREAD **)p_CompareThread;
                StaticRescheduleContext->ProcessorEntries[ii].AllCompareThreadStateFlags = *(_BYTE *)v425 | 0x20;
              }
            }
          }
          v265 = StaticRescheduleContext->ProcessorCount;
          v266 = 0LL;
          for ( jj = 0LL; ; jj = (unsigned int)(jj + 1) )
          {
            v268 = v490;
            if ( (unsigned int)jj >= v265 )
            {
              v301 = 33LL;
              p_NewThread = 24LL;
              v303 = 33LL;
              v304 = 16LL;
              goto LABEL_568;
            }
            v269 = jj;
            if ( StaticRescheduleContext->ProcessorEntries[jj].Prcb == (_KPRCB *)v490 )
            {
              break;
            }
          }
          v266 = &StaticRescheduleContext->ProcessorEntries[jj];
          v264 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].32;
          p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].NewThread;
          v301 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj].0 + 1;
          v304 = (__int64)&StaticRescheduleContext->ProcessorEntries[v269].CompareThread;
          v303 = (__int64)&StaticRescheduleContext->ProcessorEntries[v269].0 + 1;
LABEL_568:
          v305 = *(_DWORD *)(BugCheckParameter1 + 120);
          v306 = (v305 >> 1) & 1;
          v307 = (*(unsigned __int8 *)v264 >> 1) & 1;
          v488 = v306;
          if ( v306 < v307 )
          {
            if ( !(_BYTE)v265 )
            {
              goto LABEL_646;
            }
            v308 = (__int64 *)v489;
            v309 = 0LL;
            do
            {
              v310 = v309;
              NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v309].NewThread;
              Prcb = StaticRescheduleContext->ProcessorEntries[v309].Prcb;
              v313 = NewThread - 1;
              if ( Prcb == (_KPRCB *)v268 )
              {
                if ( v313 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v310].0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v452 + 116) |= 2u;
                  }
                  *(_BYTE *)(v452 + 565) = 1;
                  KiInsertDeferredReadyList(v308, v452);
                }
                StaticRescheduleContext->ProcessorEntries[v310].CompareThread = (_KTHREAD *)BugCheckParameter1;
                AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags;
                StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xFE;
                StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                StaticRescheduleContext->ProcessorEntries[v310].NewThread = (_KTHREAD *)BugCheckParameter1;
                *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v310].0 + 1) ^= (v478 ^ *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v310].0
                                                                                              + 1)) & 1;
                if ( !KiIsPrcbThread(BugCheckParameter1) )
                {
                  *(_DWORD *)(BugCheckParameter1 + 536) = Prcb->Number;
                }
              }
              else
              {
                IdleThread = (__int64)Prcb->IdleThread;
                if ( v313 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v310].0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v429 + 116) |= 2u;
                  }
                  *(_BYTE *)(v429 + 565) = 1;
                  KiInsertDeferredReadyList(v308, v429);
                }
                StaticRescheduleContext->ProcessorEntries[v310].CompareThread = (_KTHREAD *)IdleThread;
                StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags |= 1u;
                StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(IdleThread + 120) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v310].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                StaticRescheduleContext->ProcessorEntries[v310].NewThread = (_KTHREAD *)IdleThread;
                *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v310].0 + 1) &= ~1u;
                if ( !KiIsPrcbThread(IdleThread) )
                {
                  *(_DWORD *)(v315 + 536) = Prcb->Number;
                }
                v268 = v490;
              }
              v309 = (unsigned int)(v309 + 1);
            }
            while ( (unsigned int)v309 < StaticRescheduleContext->ProcessorCount );
            goto LABEL_577;
          }
          if ( (v305 & 2) != 0 )
          {
            if ( (_BYTE)v265 )
            {
              v370 = v490;
              v371 = 0LL;
              v372 = (__int64 *)v489;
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
                  *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0 + 1) ^= (v478 ^ *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v374].0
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
              v306 = v488;
LABEL_577:
              v7 = v492;
            }
          }
          else
          {
            v356 = *(_QWORD *)p_NewThread;
            v357 = &unk_140FCAF40;
            v358 = v266->Prcb;
            if ( (unsigned __int64)(*(_QWORD *)p_NewThread - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
              && *(_UNKNOWN **)(v356 + 544) != &unk_140FCAF40 )
            {
              if ( (*(_BYTE *)v301 & 1) != 0 )
              {
                *(_DWORD *)(v356 + 116) |= 2u;
              }
              v369 = (__int64 *)v489;
              *(_BYTE *)(v356 + 565) = 1;
              KiInsertDeferredReadyList(v369, v356);
            }
            *(_QWORD *)v304 = BugCheckParameter1;
            v359 = *(_BYTE *)v264 & 0xFC;
            *(_BYTE *)v264 &= ~1u;
            *(_BYTE *)v264 = (v359 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0))) & 0xC3 | 4;
            *(_QWORD *)p_NewThread = BugCheckParameter1;
            *(_BYTE *)v303 ^= (v478 ^ *(_BYTE *)v303) & 1;
            if ( *(void **)(BugCheckParameter1 + 544) != v357 )
            {
              *(_DWORD *)(BugCheckParameter1 + 536) = v358->Number;
            }
          }
LABEL_646:
          StaticRescheduleContext->MaximumThreadIsolationWidth = v306;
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
                        v7,
                        v362,
                        v489);
              v361 = (unsigned int)(v361 + 1);
            }
            while ( (unsigned int)v361 < StaticRescheduleContext->ProcessorCount );
            v363 = 16LL;
            v263 = (__int64)StaticRescheduleContext;
          }
          else
          {
            v363 = (__int64)StaticRescheduleContext;
          }
          if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
          {
            v364 = *(_BYTE **)(*(_QWORD *)(v363 + v263) + 36632LL);
            if ( ++v364[1] >= *v364 )
            {
              v364[1] = 0;
            }
          }
          v508 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v486 & 1) != 0 )
          {
            if ( (v486 & 1) == 1 )
            {
              v365 = *(unsigned __int8 **)((v486 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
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
              v164 = BugCheckParameter1;
              *(_QWORD *)&v486 = 0LL;
              *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
              if ( !v360 )
              {
                goto LABEL_330;
              }
              v180 = 0LL;
              if ( !StaticRescheduleContext->ProcessorCount )
              {
                goto LABEL_330;
              }
              while ( 1 )
              {
                v181 = StaticRescheduleContext->ProcessorEntries[v180].___u6[0];
                v182 = (__int64)StaticRescheduleContext->ProcessorEntries[v180].Prcb;
                if ( (v181 & 0x10) != 0 )
                {
                  TargetType = v7->DeferredDispatchInterrupts.TargetType;
                  if ( !TargetType )
                  {
                    goto LABEL_323;
                  }
                  if ( TargetType == 1 )
                  {
                    SingleTargetIndex = v7->DeferredDispatchInterrupts.SingleTargetIndex;
                    if ( SingleTargetIndex == *(_DWORD *)(v182 + 36) )
                    {
                      goto LABEL_324;
                    }
                    v7->DeferredDispatchInterrupts.TargetType = 2;
                    v185 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                    v186 = v185 >> 6;
                    if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v186 )
                    {
                      if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v186 )
                      {
                        v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v186 + 1;
                        goto LABEL_343;
                      }
                    }
                    else
                    {
LABEL_343:
                      v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v186] = v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v186] | (1LL << (v185 & 0x3F));
                    }
                  }
                  v187 = *(unsigned __int8 *)(v182 + 208);
                  v188 = *(_QWORD *)(v182 + 200);
                  if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v187 )
                  {
                    goto LABEL_352;
                  }
                  goto LABEL_345;
                }
                if ( (v181 & 8) == 0 || !*(_BYTE *)(v182 + 7) )
                {
                  goto LABEL_324;
                }
                v179 = v7->DeferredDispatchInterrupts.TargetType;
                if ( !v179 )
                {
LABEL_323:
                  v7->DeferredDispatchInterrupts.TargetType = 1;
                  v7->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v182 + 36);
                  goto LABEL_324;
                }
                if ( v179 == 1 )
                {
                  v189 = v7->DeferredDispatchInterrupts.SingleTargetIndex;
                  if ( v189 == *(_DWORD *)(v182 + 36) )
                  {
                    goto LABEL_324;
                  }
                  v7->DeferredDispatchInterrupts.TargetType = 2;
                  v190 = *((_DWORD *)KiGlobalState + v189);
                  v191 = v190 >> 6;
                  if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v191 )
                  {
                    goto LABEL_350;
                  }
                  if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v191 )
                  {
                    break;
                  }
                }
LABEL_351:
                v187 = *(unsigned __int8 *)(v182 + 208);
                v188 = *(_QWORD *)(v182 + 200);
                if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v187 )
                {
                  goto LABEL_352;
                }
LABEL_345:
                if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v187 )
                {
                  v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v187 + 1;
LABEL_352:
                  v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v187] |= v188;
                }
LABEL_324:
                if ( (StaticRescheduleContext->ProcessorEntries[v180].___u6[0] & 2) != 0 )
                {
                  v195 = (__int64)StaticRescheduleContext->ProcessorEntries[v180].NewThread;
                  if ( v195 == v164 )
                  {
                    v196 = v497;
                  }
                  else
                  {
                    v196 = 0LL;
                  }
                  EtwTraceScheduleThread(v195, v182, v196);
                }
                if ( (StaticRescheduleContext->ProcessorEntries[v180].___u6[0] & 4) != 0 )
                {
                  if ( *(_QWORD *)(v182 + 36728) )
                  {
                    if ( v7->SchedulerAssist )
                    {
                      if ( v7 != (struct _KPRCB *)v182 )
                      {
                        v192 = **(_DWORD **)(v182 + 36728);
                        if ( (v192 & 0x100000) != 0
                          || (v192 & 0x40000) != 0
                          && (unsigned __int8)v192 < StaticRescheduleContext->ProcessorEntries[v180].KickPriority )
                        {
                          SchedulerAssist = v7->SchedulerAssist;
                          SchedulerAssist[3] = 2;
                          v194 = *(unsigned int *)(v182 + 36);
                          if ( !HvlpVirtualProcessorsIdentityMapped )
                          {
                            v164 = BugCheckParameter1;
                            LODWORD(v194) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v194] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v194] << 6);
                          }
                          SchedulerAssist[2] = v194;
                          if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                          {
                            EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v182 + 36), 2);
                          }
                          __writemsr(0x400000C2u, (unsigned int)v194);
                        }
                      }
                    }
                  }
                }
                if ( (StaticRescheduleContext->ProcessorEntries[v180].___u6[0] & 1) != 0 )
                {
                  _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v180].NewThread->KeReferenceCount);
                }
                v180 = (unsigned int)(v180 + 1);
                if ( (unsigned int)v180 >= StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_330;
                }
              }
              v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v191 + 1;
LABEL_350:
              v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v191] = v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v191] | (1LL << (v190 & 0x3F));
              goto LABEL_351;
            }
          }
          else
          {
            v366 = &v508;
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
        LODWORD(v487) = 1;
        v481 = (__int64)&v500;
        v259 = 1;
      }
      v270 = v481;
      v261 = 0;
      v271 = 0LL;
      v485 = 0;
      while ( 1 )
      {
        v272 = v271;
        *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v272].Prcb = 0LL;
        *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v272].CompareThread = 0LL;
        *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v272].0 = 0LL;
        StaticRescheduleContext->ProcessorEntries[v272].NewThread = (_KTHREAD *)-1LL;
        StaticRescheduleContext->ProcessorEntries[v272].KickPriority = 63;
        v273 = *(_QWORD *)(v270 + 8 * v271);
        StaticRescheduleContext->ProcessorEntries[v272].Prcb = (_KPRCB *)v273;
        StaticRescheduleContext->ProcessorEntries[v272].SharedReadyQueue = 0LL;
        v274 = *(_QWORD *)(v273 + 36616);
        if ( v274 )
        {
          if ( (*(_BYTE *)(v273 + 35) & 0x10) == 0
            || (KeIsForceParkingEnabled(v274, *(_QWORD *)(v273 + 192)) && (*(_BYTE *)(v273 + 35) & 0x20) != 0
              ? (v349 = ~*(_QWORD *)(v347 + 104))
              : (v349 = *(_QWORD *)(v347 + 80)),
                (*(_QWORD *)(v348 + 712) & v349) == 0) )
          {
            StaticRescheduleContext->ProcessorEntries[v272].SharedReadyQueue = *(_KSHARED_READY_QUEUE **)(v273 + 36616);
          }
        }
        v275 = *(_QWORD *)(v273 + 16);
        StaticRescheduleContext->ProcessorEntries[v272].CompareThread = (_KTHREAD *)v275;
        if ( !v275 )
        {
          v275 = *(_QWORD *)(v273 + 8);
          StaticRescheduleContext->ProcessorEntries[v272].CompareThread = (_KTHREAD *)v275;
        }
        v276 = (struct _KTHREAD *)v275;
        if ( *(_QWORD *)(v273 + 16) == v275 )
        {
          StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags |= 4u;
        }
        else
        {
          v277 = StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags;
          if ( (struct _KPRCB *)v273 == KeGetCurrentPrcb() )
          {
            v278 = v277 | 4;
          }
          else
          {
            v278 = v277 & 0xFB;
          }
          StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags = v278;
        }
        if ( (*(_DWORD *)(v275 + 120) & 0x400000) == 0 )
        {
          goto LABEL_540;
        }
        v471 = 0;
        v475 = 0;
        if ( v275 == BugCheckParameter1 )
        {
          goto LABEL_896;
        }
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(v275 + 64), 0LL) )
        {
          break;
        }
LABEL_540:
        v279 = !(*(_BYTE *)(v273 + 35) & 1) | StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags & 0xFE;
        StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags = v279;
        v280 = v279 ^ ((**(_BYTE **)(v273 + 56) >> 6) ^ v279) & 2;
        StaticRescheduleContext->ProcessorEntries[v272].AllCompareThreadStateFlags = v280;
        if ( ((v280 >> 1) & 1) > v261 )
        {
          v261 = (v280 >> 1) & 1;
        }
        v271 = (unsigned int)(v271 + 1);
        v485 = v271;
        if ( (unsigned int)v271 >= v259 )
        {
          v7 = v492;
          v257 = v488;
          goto LABEL_521;
        }
      }
      v471 = 1;
      v475 = 1;
LABEL_896:
      if ( (*(_DWORD *)(v275 + 120) & 0x400000) != 0 && KiIsThreadStateControlledByProcessor(v275, v273) )
      {
        KiUpdateVPBackingThreadPriority(v276, v273, v470, 1);
        v471 = v475;
        LODWORD(v271) = v485;
      }
      v259 = (unsigned int)v487;
      if ( v471 )
      {
        v276->ThreadLock = 0LL;
      }
      goto LABEL_540;
    }
    if ( v71 )
    {
      goto LABEL_293;
    }
    v281 = v7->StaticRescheduleContext;
    v282 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
    v491 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
    memset_0(v281, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    v283 = v486 & 1;
    v498 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
    LODWORD(v483) = v283;
    if ( (v486 & 1) != 0 )
    {
      if ( v283 == KiIsolationWidthCore )
      {
        v284 = *(unsigned __int8 **)((v486 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        v285 = *v284;
        v286 = (__int64)(v284 + 8);
      }
      else
      {
        v286 = 0LL;
        v285 = 0;
      }
      v287 = 0;
      LODWORD(v484) = v285;
      v481 = v286;
      if ( !v285 )
      {
LABEL_549:
        v281->MaximumThreadIsolationWidth = v287;
        v281->IsolationWidth = v283;
        v281->ProcessorCount = v285;
        if ( v283 )
        {
          v288 = *(_BYTE *)(*(_QWORD *)(v498 + 36632) + 1LL);
        }
        else
        {
          v288 = 0;
        }
        v281->ScanStart = v288;
        if ( v287 )
        {
          v430 = 0LL;
          v431 = v281->ProcessorEntries;
          for ( kk = 0LL; (unsigned int)kk < v285; kk = (unsigned int)(kk + 1) )
          {
            v431 = v281->ProcessorEntries;
            if ( v281->ProcessorEntries[kk].CompareThread != v281->ProcessorEntries[kk].Prcb->SmtIsolationThread )
            {
              v430 = (__int64)&v281->ProcessorEntries[kk];
              v433 = (__int64)&v281->ProcessorEntries[kk].32;
              v434 = (__int64)&v281->ProcessorEntries[kk].CompareThread;
              goto LABEL_779;
            }
          }
          v434 = 16LL;
          v433 = 32LL;
LABEL_779:
          for ( mm = 0LL; (unsigned int)mm < v285; mm = (unsigned int)(mm + 1) )
          {
            if ( &v431[mm] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v430 )
            {
              v281->ProcessorEntries[mm].CompareThread = *(_KTHREAD **)v434;
              v281->ProcessorEntries[mm].AllCompareThreadStateFlags = *(_BYTE *)v433 | 0x20;
            }
          }
        }
        v289 = 0LL;
        for ( nn = 0LL; (unsigned int)nn < v281->ProcessorCount; nn = (unsigned int)(nn + 1) )
        {
          if ( v281->ProcessorEntries[nn].Prcb == (_KPRCB *)v282 )
          {
            v289 = (__int64)&v281->ProcessorEntries[nn];
            break;
          }
        }
        v291 = HIDWORD(v486) != 0;
        v166 = 0LL;
        v481 = 0LL;
        if ( KiGroupSchedulingEnabled )
        {
          v292 = KiEvaluateGroupSchedulingPreemption((__int64 *)v289, BugCheckParameter1, HIDWORD(v486) != 0, &v481);
          v166 = (struct _KSCB *)v481;
          v293 = !v292;
        }
        else
        {
          v353 = *(_BYTE *)(v289 + 32);
          if ( (v353 & 1) != 0
            || (v354 = *(_BYTE *)(*(_QWORD *)(v289 + 16) + 195LL),
                v355 = *(_BYTE *)(BugCheckParameter1 + 195),
                v355 > v354)
            || v355 == v354 && (HIDWORD(v486) != 0 || (v353 & 0x18) != 0) )
          {
LABEL_560:
            v294 = (struct _KTHREAD *)BugCheckParameter1;
            v295 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
            if ( v295 < ((*(unsigned __int8 *)(v289 + 32) >> 1) & 1u) )
            {
              v295 = (*(unsigned __int8 *)(v289 + 32) >> 1) & 1;
            }
            if ( v295 == 1 )
            {
              for ( i1 = 0LL; (unsigned int)i1 < v281->ProcessorCount; i1 = (unsigned int)(i1 + 1) )
              {
                v419 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v281->ProcessorEntries + 32 * i1 + 8 * (unsigned int)i1);
                if ( v419 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v289 )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(v419, v294, v291, 0LL) )
                  {
                    goto LABEL_619;
                  }
                  v294 = (struct _KTHREAD *)BugCheckParameter1;
                }
              }
            }
            v296 = v281->ProcessorCount;
            v297 = 0LL;
            v298 = v491;
            for ( i2 = 0LL; ; i2 = (unsigned int)(i2 + 1) )
            {
              if ( (unsigned int)i2 >= v296 )
              {
                v328 = 33LL;
                v329 = 24LL;
                v330 = 33LL;
                v331 = 16LL;
                v332 = 32LL;
                goto LABEL_604;
              }
              v300 = i2;
              if ( v281->ProcessorEntries[i2].Prcb == (_KPRCB *)v491 )
              {
                break;
              }
            }
            v297 = &v281->ProcessorEntries[i2];
            v332 = (__int64)&v281->ProcessorEntries[i2].32;
            v329 = (__int64)&v281->ProcessorEntries[i2].NewThread;
            v328 = (__int64)&v281->ProcessorEntries[i2].0 + 1;
            v331 = (__int64)&v281->ProcessorEntries[v300].CompareThread;
            v330 = (__int64)&v281->ProcessorEntries[v300].0 + 1;
LABEL_604:
            v333 = *(_DWORD *)(BugCheckParameter1 + 120);
            v334 = (v333 >> 1) & 1;
            v335 = (*(unsigned __int8 *)v332 >> 1) & 1;
            v485 = v334;
            if ( v334 >= v335 )
            {
              if ( (v333 & 2) == 0 )
              {
                v385 = *(_QWORD *)v329;
                v386 = &unk_140FCAF40;
                v387 = v297->Prcb;
                if ( (unsigned __int64)(*(_QWORD *)v329 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                  && *(_UNKNOWN **)(v385 + 544) != &unk_140FCAF40 )
                {
                  if ( (*(_BYTE *)v328 & 1) != 0 )
                  {
                    *(_DWORD *)(v385 + 116) |= 2u;
                  }
                  v417 = (__int64 *)v489;
                  *(_BYTE *)(v385 + 565) = 1;
                  KiInsertDeferredReadyList(v417, v385);
                }
                v164 = BugCheckParameter1;
                *(_QWORD *)v331 = BugCheckParameter1;
                v388 = *(_BYTE *)v332 & 0xFC;
                *(_BYTE *)v332 &= ~1u;
                *(_BYTE *)v332 = (v388 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0))) & 0xC3 | 4;
                *(_QWORD *)v329 = BugCheckParameter1;
                *(_BYTE *)v330 ^= (v478 ^ *(_BYTE *)v330) & 1;
                if ( *(void **)(BugCheckParameter1 + 544) != v386 )
                {
                  *(_DWORD *)(BugCheckParameter1 + 536) = v387->Number;
                }
                v345 = v489;
                v281->MaximumThreadIsolationWidth = v334;
LABEL_683:
                v389 = 0;
                v390 = 0LL;
                v391 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                if ( v281->ProcessorCount )
                {
                  do
                  {
                    v389 |= KiCommitRescheduleContextEntry(
                              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v281->ProcessorEntries
                                                                    + 32 * v390
                                                                    + 8 * (unsigned int)v390),
                              v7,
                              v391,
                              v345);
                    v390 = (unsigned int)(v390 + 1);
                  }
                  while ( (unsigned int)v390 < v281->ProcessorCount );
                  v392 = 16LL;
                  v393 = (__int64)v281;
                }
                else
                {
                  v392 = (__int64)v281;
                  v393 = 16LL;
                }
                if ( v281->IsolationWidth == KiIsolationWidthCore )
                {
                  v394 = *(_BYTE **)(*(_QWORD *)(v392 + v393) + 36632LL);
                  if ( ++v394[1] >= *v394 )
                  {
                    v394[1] = 0;
                  }
                }
                v509 = v486 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( (v486 & 1) != 0 )
                {
                  if ( (v486 & 1) == 1 )
                  {
                    v395 = *(unsigned __int8 **)((v486 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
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
                    *(_QWORD *)&v486 = 0LL;
                    *(_QWORD *)(v164 + 64) = 0LL;
                    if ( !v389 )
                    {
                      goto LABEL_330;
                    }
                    v399 = 0LL;
                    if ( !v281->ProcessorCount )
                    {
                      goto LABEL_330;
                    }
                    while ( 1 )
                    {
                      v400 = v281->ProcessorEntries[v399].___u6[0];
                      v401 = (__int64)v281->ProcessorEntries[v399].Prcb;
                      if ( (v400 & 0x10) != 0 )
                      {
                        v403 = v7->DeferredDispatchInterrupts.TargetType;
                        if ( !v403 )
                        {
                          goto LABEL_699;
                        }
                        if ( v403 == 1 )
                        {
                          v404 = v7->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( v404 == *(_DWORD *)(v401 + 36) )
                          {
                            goto LABEL_700;
                          }
                          v7->DeferredDispatchInterrupts.TargetType = 2;
                          v405 = *((_DWORD *)KiGlobalState + v404);
                          v406 = v405 >> 6;
                          if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v406 )
                          {
                            if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v406 )
                            {
                              v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v406 + 1;
                              goto LABEL_711;
                            }
                          }
                          else
                          {
LABEL_711:
                            v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v406] = v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v406] | (1LL << (v405 & 0x3F));
                          }
                        }
                        v407 = *(unsigned __int8 *)(v401 + 208);
                        v408 = *(_QWORD *)(v401 + 200);
                        if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v407 )
                        {
                          goto LABEL_720;
                        }
                        goto LABEL_713;
                      }
                      if ( (v400 & 8) == 0 || !*(_BYTE *)(v401 + 7) )
                      {
                        goto LABEL_700;
                      }
                      v402 = v7->DeferredDispatchInterrupts.TargetType;
                      if ( !v402 )
                      {
LABEL_699:
                        v7->DeferredDispatchInterrupts.TargetType = 1;
                        v7->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v401 + 36);
                        goto LABEL_700;
                      }
                      if ( v402 == 1 )
                      {
                        v409 = v7->DeferredDispatchInterrupts.SingleTargetIndex;
                        if ( v409 == *(_DWORD *)(v401 + 36) )
                        {
                          goto LABEL_700;
                        }
                        v7->DeferredDispatchInterrupts.TargetType = 2;
                        v410 = *((_DWORD *)KiGlobalState + v409);
                        v411 = v410 >> 6;
                        if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v411 )
                        {
                          goto LABEL_718;
                        }
                        if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v411 )
                        {
                          break;
                        }
                      }
LABEL_719:
                      v407 = *(unsigned __int8 *)(v401 + 208);
                      v408 = *(_QWORD *)(v401 + 200);
                      if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v407 )
                      {
                        goto LABEL_720;
                      }
LABEL_713:
                      if ( v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v407 )
                      {
                        v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v407 + 1;
LABEL_720:
                        v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v407] |= v408;
                      }
LABEL_700:
                      if ( (v281->ProcessorEntries[v399].___u6[0] & 2) != 0 )
                      {
                        v415 = (__int64)v281->ProcessorEntries[v399].NewThread;
                        if ( v415 == v164 )
                        {
                          v416 = v497;
                        }
                        else
                        {
                          v416 = 0LL;
                        }
                        EtwTraceScheduleThread(v415, v401, v416);
                      }
                      if ( (v281->ProcessorEntries[v399].___u6[0] & 4) != 0 )
                      {
                        if ( *(_QWORD *)(v401 + 36728) )
                        {
                          if ( v7->SchedulerAssist )
                          {
                            if ( v7 != (struct _KPRCB *)v401 )
                            {
                              v412 = **(_DWORD **)(v401 + 36728);
                              if ( (v412 & 0x100000) != 0
                                || (v412 & 0x40000) != 0
                                && (unsigned __int8)v412 < v281->ProcessorEntries[v399].KickPriority )
                              {
                                v413 = v7->SchedulerAssist;
                                v413[3] = 2;
                                v414 = *(unsigned int *)(v401 + 36);
                                if ( !HvlpVirtualProcessorsIdentityMapped )
                                {
                                  v164 = BugCheckParameter1;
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
                      if ( (v281->ProcessorEntries[v399].___u6[0] & 1) != 0 )
                      {
                        _InterlockedDecrement16(&v281->ProcessorEntries[v399].NewThread->KeReferenceCount);
                      }
                      v399 = (unsigned int)(v399 + 1);
                      if ( (unsigned int)v399 >= v281->ProcessorCount )
                      {
                        goto LABEL_330;
                      }
                    }
                    v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v411 + 1;
LABEL_718:
                    v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v411] = v7->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v411] | (1LL << (v410 & 0x3F));
                    goto LABEL_719;
                  }
                }
                else
                {
                  v396 = &v509;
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
              if ( (_BYTE)v296 )
              {
                v438 = (__int64 *)v489;
                v439 = 0LL;
                do
                {
                  v440 = v439;
                  v441 = (__int64)v281->ProcessorEntries[v439].NewThread;
                  v442 = v281->ProcessorEntries[v439].Prcb;
                  v443 = v441 - 1;
                  if ( v442 == (_KPRCB *)v298 )
                  {
                    if ( v443 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v441) )
                    {
                      if ( (*((_BYTE *)&v281->ProcessorEntries[v440].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v456 + 116) |= 2u;
                      }
                      *(_BYTE *)(v456 + 565) = 1;
                      KiInsertDeferredReadyList(v438, v456);
                    }
                    v281->ProcessorEntries[v440].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v444 = v281->ProcessorEntries[v440].AllCompareThreadStateFlags;
                    v281->ProcessorEntries[v440].AllCompareThreadStateFlags = v444 & 0xFE;
                    v281->ProcessorEntries[v440].AllCompareThreadStateFlags = v444 & 0xC4 | (2
                                                                                           * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    v281->ProcessorEntries[v440].NewThread = (_KTHREAD *)BugCheckParameter1;
                    *((_BYTE *)&v281->ProcessorEntries[v440].0 + 1) ^= (v478 ^ *((_BYTE *)&v281->ProcessorEntries[v440].0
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
                      if ( (*((_BYTE *)&v281->ProcessorEntries[v440].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v457 + 116) |= 2u;
                      }
                      *(_BYTE *)(v457 + 565) = 1;
                      KiInsertDeferredReadyList(v438, v457);
                    }
                    v281->ProcessorEntries[v440].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v448 = v281->ProcessorEntries[v440].AllCompareThreadStateFlags;
                    v281->ProcessorEntries[v440].AllCompareThreadStateFlags = v448 & 0xFE;
                    v449 = v448 & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 0x24;
                    v450 = v448 & 0xC4 | (2 * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    if ( BugCheckParameter1 == v447 )
                    {
                      v449 = v450;
                    }
                    v281->ProcessorEntries[v440].AllCompareThreadStateFlags = v449;
                    v281->ProcessorEntries[v440].NewThread = (_KTHREAD *)v447;
                    *((_BYTE *)&v281->ProcessorEntries[v440].0 + 1) &= ~1u;
                    if ( !KiIsPrcbThread(v447) )
                    {
                      *(_DWORD *)(v447 + 536) = *(_DWORD *)(v451 + 36);
                    }
                  }
                  v439 = (unsigned int)(v446 + 1);
                }
                while ( (unsigned int)v439 < v281->ProcessorCount );
                v334 = v485;
                v7 = v492;
              }
              v345 = v489;
              v281->MaximumThreadIsolationWidth = v334;
            }
            else
            {
              if ( (_BYTE)v296 )
              {
                v336 = (__int64 *)v489;
                v337 = 0LL;
                do
                {
                  v338 = v337;
                  v339 = (__int64)v281->ProcessorEntries[v337].NewThread;
                  v340 = v281->ProcessorEntries[v337].Prcb;
                  v341 = v339 - 1;
                  if ( v340 == (_KPRCB *)v298 )
                  {
                    if ( v341 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v339) )
                    {
                      if ( (*((_BYTE *)&v281->ProcessorEntries[v338].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v464 + 116) |= 2u;
                      }
                      *(_BYTE *)(v464 + 565) = 1;
                      KiInsertDeferredReadyList(v336, v464);
                    }
                    v281->ProcessorEntries[v338].CompareThread = (_KTHREAD *)BugCheckParameter1;
                    v453 = v281->ProcessorEntries[v338].AllCompareThreadStateFlags;
                    v281->ProcessorEntries[v338].AllCompareThreadStateFlags = v453 & 0xFE;
                    v281->ProcessorEntries[v338].AllCompareThreadStateFlags = v453 & 0xC4 | (2
                                                                                           * ((*(_DWORD *)(BugCheckParameter1 + 120) & 2) != 0)) & 0xC7 | 4;
                    v281->ProcessorEntries[v338].NewThread = (_KTHREAD *)BugCheckParameter1;
                    *((_BYTE *)&v281->ProcessorEntries[v338].0 + 1) ^= (v478 ^ *((_BYTE *)&v281->ProcessorEntries[v338].0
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
                      if ( (*((_BYTE *)&v281->ProcessorEntries[v338].0 + 1) & 1) != 0 )
                      {
                        *(_DWORD *)(v455 + 116) |= 2u;
                      }
                      *(_BYTE *)(v455 + 565) = 1;
                      KiInsertDeferredReadyList(v336, v455);
                    }
                    v281->ProcessorEntries[v338].CompareThread = (_KTHREAD *)v342;
                    v281->ProcessorEntries[v338].AllCompareThreadStateFlags |= 1u;
                    v281->ProcessorEntries[v338].AllCompareThreadStateFlags = (v281->ProcessorEntries[v338].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(v342 + 120) >> 1)) ^ v281->ProcessorEntries[v338].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                    v281->ProcessorEntries[v338].NewThread = (_KTHREAD *)v342;
                    *((_BYTE *)&v281->ProcessorEntries[v338].0 + 1) &= ~1u;
                    if ( !KiIsPrcbThread(v342) )
                    {
                      *(_DWORD *)(v343 + 536) = *(_DWORD *)(v344 + 36);
                    }
                  }
                  v337 = (unsigned int)(v337 + 1);
                }
                while ( (unsigned int)v337 < v281->ProcessorCount );
                v7 = v492;
                v334 = v485;
              }
              v345 = v489;
              v346 = (__int64 *)v489;
              v281->MaximumThreadIsolationWidth = v334;
              KiSearchForNewThreadsForRescheduleContext(&v281->ProcessorCount, v346);
            }
            v164 = BugCheckParameter1;
            goto LABEL_683;
          }
          if ( (v353 & 0x10) == 0 )
          {
LABEL_619:
            v73 = (signed __int64)v480;
            v164 = BugCheckParameter1;
            goto LABEL_293;
          }
          v293 = v355 == 0;
        }
        if ( !v293 )
        {
          goto LABEL_560;
        }
        goto LABEL_619;
      }
    }
    else
    {
      LODWORD(v484) = 1;
      v481 = (__int64)&v498;
    }
    v316 = v481;
    v287 = 0;
    v317 = 0LL;
    LODWORD(v487) = 0;
    while ( 1 )
    {
      v318 = v317;
      *(_OWORD *)&v281->ProcessorEntries[v318].Prcb = 0LL;
      *(_OWORD *)&v281->ProcessorEntries[v318].CompareThread = 0LL;
      *(_QWORD *)&v281->ProcessorEntries[v318].0 = 0LL;
      v281->ProcessorEntries[v318].NewThread = (_KTHREAD *)-1LL;
      v281->ProcessorEntries[v318].KickPriority = 63;
      v319 = *(_QWORD *)(v316 + 8 * v317);
      v281->ProcessorEntries[v318].Prcb = (_KPRCB *)v319;
      v281->ProcessorEntries[v318].SharedReadyQueue = 0LL;
      v320 = *(_QWORD *)(v319 + 36616);
      if ( v320 )
      {
        if ( (*(_BYTE *)(v319 + 35) & 0x10) == 0
          || (KeIsForceParkingEnabled(v320, *(_QWORD *)(v319 + 192)) && (*(_BYTE *)(v319 + 35) & 0x20) != 0
            ? (v352 = ~*(_QWORD *)(v350 + 104))
            : (v352 = *(_QWORD *)(v350 + 80)),
              (*(_QWORD *)(v351 + 712) & v352) == 0) )
        {
          v281->ProcessorEntries[v318].SharedReadyQueue = *(_KSHARED_READY_QUEUE **)(v319 + 36616);
        }
      }
      v321 = *(_QWORD *)(v319 + 16);
      v281->ProcessorEntries[v318].CompareThread = (_KTHREAD *)v321;
      if ( !v321 )
      {
        v321 = *(_QWORD *)(v319 + 8);
        v281->ProcessorEntries[v318].CompareThread = (_KTHREAD *)v321;
      }
      v322 = (struct _KTHREAD *)v321;
      v481 = v321;
      if ( *(_QWORD *)(v319 + 16) == v321 )
      {
        v281->ProcessorEntries[v318].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        v323 = v281->ProcessorEntries[v318].AllCompareThreadStateFlags;
        if ( (struct _KPRCB *)v319 == KeGetCurrentPrcb() )
        {
          v324 = v323 | 4;
        }
        else
        {
          v324 = v323 & 0xFB;
        }
        v281->ProcessorEntries[v318].AllCompareThreadStateFlags = v324;
      }
      if ( (*(_DWORD *)(v321 + 120) & 0x400000) == 0 )
      {
        goto LABEL_590;
      }
      v473 = 0;
      v476 = 0;
      if ( v321 == BugCheckParameter1 )
      {
        goto LABEL_901;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v321 + 64), 0LL) )
      {
        break;
      }
LABEL_590:
      v285 = v484;
      v325 = !(*(_BYTE *)(v319 + 35) & 1) | v281->ProcessorEntries[v318].AllCompareThreadStateFlags & 0xFE;
      v281->ProcessorEntries[v318].AllCompareThreadStateFlags = v325;
      v326 = v325 ^ ((**(_BYTE **)(v319 + 56) >> 6) ^ v325) & 2;
      v281->ProcessorEntries[v318].AllCompareThreadStateFlags = v326;
      if ( ((v326 >> 1) & 1) > v287 )
      {
        v287 = (v326 >> 1) & 1;
      }
      v317 = (unsigned int)(v317 + 1);
      LODWORD(v487) = v317;
      if ( (unsigned int)v317 >= v285 )
      {
        v7 = v492;
        v283 = (int)v483;
        v282 = v491;
        goto LABEL_549;
      }
    }
    v473 = 1;
    v476 = 1;
LABEL_901:
    if ( (*(_DWORD *)(v321 + 120) & 0x400000) != 0 )
    {
      if ( KiIsThreadStateControlledByProcessor(v321, v319) )
      {
        KiUpdateVPBackingThreadPriority(v322, v319, v472, 1);
        v322 = (struct _KTHREAD *)v481;
        v473 = v476;
      }
      LODWORD(v317) = (_DWORD)v487;
    }
    if ( v473 )
    {
      v322->ThreadLock = 0LL;
    }
    goto LABEL_590;
  }
LABEL_293:
  if ( !v478 )
  {
    *(_DWORD *)(v164 + 436) = SharedUserData.TickCount.LowPart;
  }
  if ( !v166 )
  {
    v167 = *(_QWORD *)(v164 + 104);
    if ( v167 )
    {
      v166 = (struct _KSCB *)(v167 + *(unsigned int *)(v73 + 216));
    }
  }
  v168 = *(_BYTE **)(v73 + 36728);
  if ( v168 )
  {
    v168[16] = 0;
  }
  v169 = 0;
  *(_BYTE *)(v164 + 388) = 1;
  if ( !v166 || (*(_DWORD *)(v164 + 120) & 0xC00) != 0 )
  {
    goto LABEL_301;
  }
  if ( !KiIsThreadConstrainedBySchedulingGroup(v164) || KiShouldPreemptionBeDeferred(v216) )
  {
    v37 = 0;
  }
  else if ( !KiCheckForMaxOverQuotaScb((__int64)v166) )
  {
    v37 = 0;
    v217 = 0;
    v218 = v166;
    do
    {
      v37 += v218->Rank;
      if ( v166->ShareRank )
      {
        v217 += *v218->ShareRank;
      }
      else if ( v37 )
      {
        break;
      }
      v218 = v218->Parent;
    }
    while ( v218 );
    if ( v217 )
    {
      v169 = 1;
      goto LABEL_432;
    }
  }
  v169 = 0;
LABEL_432:
  if ( v37 )
  {
    KiAddThreadToScbQueue((struct _KPRCB *)v73, v166, v164, v485);
    v170 = 2;
  }
  else
  {
LABEL_301:
    KiAddThreadToPrcbQueue(v73, v164, *(char *)(v164 + 195), v485, v169, (int *)&v488);
    v170 = v488;
  }
  v171 = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
  {
    v171 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)(v164 + 868));
  }
  v499[0] = v486 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v486 & 1) == 0 )
  {
    v173 = v499;
    v174 = 1;
    goto LABEL_308;
  }
  if ( (v486 & 1) == 1 )
  {
    v172 = *(unsigned __int8 **)((v486 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    v173 = v172 + 8;
    v174 = *v172;
  }
  else
  {
    v173 = 0LL;
    v174 = 0;
  }
  if ( v174 )
  {
    do
    {
LABEL_308:
      v175 = (unsigned int)(v174 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v173[v175] + 48LL), 0LL);
      --v174;
    }
    while ( (_DWORD)v175 );
  }
  *(_QWORD *)&v486 = 0LL;
  *(_QWORD *)(v164 + 64) = 0LL;
  if ( v171 )
  {
    EtwTraceReadyQueueInsertion(v164, *(_DWORD *)(v73 + 36), v170, v497);
    _InterlockedDecrement16((volatile signed __int16 *)(v164 + 868));
  }
LABEL_330:
  if ( v482 )
  {
    EtwTraceThreadAffinity(
      v164,
      *(_WORD *)(v164 + 584),
      (*(_DWORD *)(v164 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v164 + 576),
      0x536u);
    if ( !v479 )
    {
LABEL_491:
      _InterlockedDecrement16((volatile signed __int16 *)(v164 + 868));
      return;
    }
LABEL_489:
    if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v164, 0x546u, v494, v496);
    }
    goto LABEL_491;
  }
  if ( v479 )
  {
    goto LABEL_489;
  }
}
