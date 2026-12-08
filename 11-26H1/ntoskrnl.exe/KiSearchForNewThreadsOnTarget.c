/*
 * XREFs of KiSearchForNewThreadsOnTarget
 * Callers:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAttemptToStealStandbyThread
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckThreadAffinity
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiDetermineNextScbForScbReadyQueueEnumerator
 *     KiEnterDeferredReadyState
 *     KiFindRankBiasedIdleSmtSet
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsIsolationUnitIdleByHandle
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadRankBiased
 *     KiMayStealStandbyThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveCurrentThreadScbReadyQueueEnumerator
 *     KiRemoveCurrentThreadSharedReadyQueueEnumerator
 *     KiRemoveThreadFromReadyQueue
 *     KiScheduleThreadToRescheduleContext
 *     KiSendSoftwareInterruptAffinity
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     KiWakeAddressAll
 *     KiWobQosResponseRequired
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

void __fastcall KiSearchForNewThreadsOnTarget(
        struct _KPRCB *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned __int64 v6; // r12
  __int64 v8; // rsi
  unsigned int v10; // r13d
  __int64 v11; // rbx
  char GroupIndex; // cl
  unsigned __int64 v13; // rdx
  __int64 v14; // rdi
  unsigned __int8 v15; // al
  unsigned int v16; // r15d
  unsigned int v17; // edx
  unsigned __int8 Level; // r8
  struct _KPRCB *CurrentPrcb; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v21; // di
  unsigned __int8 v22; // al
  char v23; // dl
  struct _KPRCB *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r13
  unsigned __int8 v27; // al
  unsigned int v28; // r15d
  unsigned int v29; // edx
  unsigned __int8 v30; // r8
  struct _KPRCB *v31; // rax
  struct _SINGLE_LIST_ENTRY *v32; // rbx
  char v33; // di
  unsigned __int8 v34; // al
  unsigned __int8 v35; // r8
  struct _KPRCB *v36; // rax
  unsigned int v37; // ebx
  unsigned int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // r15
  unsigned int i; // ecx
  __int64 v42; // rdx
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // rcx
  __int64 v46; // rsi
  __int64 v47; // r15
  __int64 v48; // rax
  __int64 v49; // rbx
  _WORD *v50; // rcx
  __int64 v51; // r12
  __int64 v52; // rcx
  int v53; // r9d
  unsigned int v54; // ebx
  unsigned int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // r10
  unsigned __int64 v58; // r15
  unsigned __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r10
  unsigned int v62; // r9d
  __int64 v63; // rbx
  unsigned int v64; // edi
  __int64 v65; // r15
  __int64 v66; // r15
  __int64 v67; // rax
  __int64 v68; // rsi
  _WORD *v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rcx
  int v73; // r9d
  unsigned int v74; // r12d
  unsigned int v75; // ecx
  __int64 v76; // rcx
  unsigned __int64 v77; // rsi
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  _KTHREAD *v80; // r13
  __int64 v81; // rbx
  __int64 v82; // r12
  volatile unsigned __int8 State; // al
  __int64 v84; // rcx
  unsigned __int64 *v85; // r8
  unsigned __int64 v86; // rax
  __int64 v87; // r9
  int v88; // edx
  int v89; // edx
  unsigned int v90; // ecx
  unsigned int v91; // eax
  unsigned __int64 v92; // r10
  unsigned __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // r13
  unsigned int v96; // eax
  unsigned __int64 v97; // rbx
  _BYTE *v98; // rax
  unsigned int v99; // r8d
  _QWORD *v100; // r9
  __int64 v101; // rdx
  _QWORD *v102; // r11
  unsigned __int64 v103; // r8
  unsigned int v104; // ebx
  int v105; // r8d
  __int64 v106; // rcx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  unsigned int v108; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v109; // r12
  __int64 k; // rcx
  _KSCHEDULING_GROUP *volatile *p_SchedulingGroup; // r11
  unsigned __int64 v112; // r9
  int v113; // eax
  unsigned __int64 v114; // rcx
  __int64 v115; // rdx
  unsigned int v116; // eax
  unsigned __int64 v117; // rbx
  _BYTE *v118; // rax
  unsigned int v119; // r8d
  _QWORD *v120; // r10
  unsigned __int64 v121; // rdx
  int v122; // edx
  struct _KI_RESCHEDULE_CONTEXT *v123; // rsi
  unsigned int ProcessorCount; // r8d
  unsigned __int8 *v125; // r11
  __int64 v126; // rdi
  __int64 j; // rcx
  unsigned int v128; // eax
  __int64 v129; // r15
  __int64 v130; // r9
  __int64 v131; // r10
  unsigned int v132; // ecx
  __int64 v133; // rdi
  _KTHREAD *v134; // rbx
  __int64 v135; // r15
  __int64 v136; // r9
  _KTHREAD *v137; // rcx
  _KPRCB *v138; // r11
  unsigned __int64 v139; // rax
  _KTHREAD *v140; // r10
  __int64 v141; // r10
  __int64 v142; // r11
  __int64 v143; // r9
  __int64 p_NewThread; // r10
  __int64 v145; // rdx
  unsigned int v146; // ecx
  __int64 v147; // r12
  __int64 v148; // r9
  _KTHREAD *v149; // rcx
  _KPRCB *v150; // r11
  unsigned __int64 v151; // rax
  _KTHREAD *IdleThread; // r10
  __int64 v153; // r10
  __int64 v154; // r11
  unsigned int v155; // ecx
  unsigned int v156; // eax
  unsigned __int64 v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // rcx
  int v160; // eax
  unsigned __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v164; // r11
  _BYTE *v165; // rax
  __int64 v166; // r9
  __int64 v167; // rcx
  unsigned __int8 *v168; // r11
  unsigned int v169; // r8d
  unsigned __int8 *v170; // rax
  __int64 v171; // r10
  __int64 v172; // rcx
  unsigned __int64 v173; // rcx
  __int64 v174; // rcx
  __int64 v175; // rax
  unsigned __int64 v176; // rcx
  __int64 v177; // rcx
  __int64 v178; // rcx
  int v179; // r8d
  __int64 v180; // r10
  unsigned __int64 v181; // rax
  char v182; // r9
  __int64 v183; // r10
  int v184; // r8d
  unsigned __int64 v185; // rax
  char v186; // r9
  unsigned __int8 v187; // al
  __int64 v188; // r12
  _KPRCB *v189; // r15
  _BYTE *u6; // rbx
  unsigned __int8 v191; // al
  unsigned int v192; // eax
  unsigned int v193; // r8d
  __int64 v194; // rcx
  __int64 v195; // rcx
  unsigned __int64 v196; // rdx
  int v197; // edx
  _DWORD *v198; // rdx
  __int64 v199; // rcx
  unsigned int v200; // eax
  unsigned int v201; // r8d
  __int64 v202; // rcx
  __int64 v203; // rcx
  unsigned __int64 v204; // rdx
  _KPRCB *v205; // r12
  char v206; // cl
  char v207; // r12
  __int64 v208; // rsi
  int m; // r15d
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 *v211; // rax
  __int64 v212; // rdx
  __int64 *v213; // r8
  __int64 v214; // rcx
  _BYTE *v215; // r11
  __int64 v216; // r11
  char v217; // cl
  char v218; // di
  int v219; // r12d
  unsigned int v220; // r15d
  __int64 v221; // rax
  __int64 v222; // rcx
  _BYTE *v223; // rcx
  _BYTE *v224; // rax
  __int64 v225; // rdx
  unsigned __int64 *v226; // r8
  int v227; // r12d
  unsigned __int8 v228; // al
  _KPRCB *v229; // r15
  unsigned __int8 TargetType; // al
  unsigned __int8 v231; // al
  unsigned int v232; // eax
  unsigned int v233; // r8d
  __int64 v234; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int SingleTargetIndex; // eax
  unsigned int v238; // r8d
  __int64 v239; // rcx
  int v240; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r13
  __int64 v243; // rcx
  __int64 v244; // rdi
  _KTHREAD *v245; // r8
  __int64 v246; // r15
  __int64 v247; // r9
  _KTHREAD *v248; // rcx
  _KPRCB *v249; // r11
  unsigned __int64 v250; // rax
  unsigned __int8 v251; // al
  __int64 v252; // r11
  __int64 v253; // r12
  __int64 v254; // r9
  _KTHREAD *NewThread; // rcx
  _KPRCB *Prcb; // r10
  unsigned __int64 v257; // rax
  unsigned __int8 AllCompareThreadStateFlags; // al
  __int64 v259; // r10
  _KTHREAD *v260; // r10
  unsigned __int8 v261; // al
  unsigned __int8 v262; // cl
  unsigned __int8 v263; // al
  __int64 v264; // r10
  __int64 v265; // r11
  _KTHREAD *SmtIsolationThread; // r11
  unsigned __int8 v267; // al
  unsigned __int8 v268; // cl
  unsigned __int8 v269; // al
  __int64 v270; // r10
  __int64 v271; // r11
  unsigned __int8 v272; // al
  __int64 v273; // r11
  unsigned __int8 v274; // al
  __int64 v275; // r11
  __int64 v276; // rcx
  __int64 v277; // rcx
  __int64 v278; // rcx
  __int64 v279; // rcx
  __int64 v280; // rcx
  __int64 v281; // rcx
  __int64 v282; // rcx
  __int64 v283; // rcx
  unsigned __int8 v284; // al
  __int64 v285; // r15
  unsigned int v286; // r12d
  bool v287; // zf
  char v288; // al
  _KPRCB *v289; // rsi
  unsigned __int8 v290; // al
  unsigned int v291; // eax
  unsigned int v292; // r8d
  __int64 v293; // rcx
  __int64 v294; // rcx
  unsigned __int64 v295; // rdx
  unsigned int v296; // eax
  unsigned int v297; // r8d
  __int64 v298; // rcx
  int v299; // edx
  _DWORD *v300; // rcx
  __int64 v301; // r12
  struct _KLOCK_ENTRY *v302; // rdx
  unsigned int v303; // ecx
  __int64 v304; // rax
  struct _SINGLE_LIST_ENTRY *v305; // rdi
  __int64 v306; // rax
  __int64 v307; // rsi
  _KTHREAD *v308; // r15
  struct _SINGLE_LIST_ENTRY *v309; // rbx
  __int64 v310; // rax
  struct _SINGLE_LIST_ENTRY *v311; // rbx
  int v312; // eax
  unsigned int Next_high; // edx
  __int64 v314; // rcx
  unsigned __int64 v315; // rsi
  struct _SINGLE_LIST_ENTRY *v316; // rax
  unsigned __int64 v317; // rdx
  char v318; // dl
  __int64 v319; // rbx
  struct _SINGLE_LIST_ENTRY *v320; // rcx
  struct _SINGLE_LIST_ENTRY *v321; // rax
  unsigned int v322; // esi
  __int64 v323; // rcx
  char v324; // al
  __int64 v325; // rcx
  __int64 v326; // rcx
  volatile __int64 *v327; // rcx
  unsigned __int8 Lock; // al
  __int64 v329; // r9
  unsigned int v330; // ecx
  unsigned int v331; // eax
  unsigned __int64 v332; // r11
  unsigned __int64 v333; // rcx
  __int64 v334; // rcx
  __int64 v335; // r13
  unsigned __int64 v336; // rbx
  _BYTE *v337; // rax
  unsigned int v338; // r8d
  __int64 *v339; // r9
  __int64 v340; // rdx
  struct _SINGLE_LIST_ENTRY *v341; // rcx
  _KI_RESCHEDULE_CONTEXT *v342; // rdi
  char v343; // r12
  __int64 v344; // rsi
  int v345; // r15d
  __int64 v346; // rax
  __int64 v347; // rcx
  _BYTE *v348; // rcx
  _BYTE *v349; // rax
  __int64 v350; // rdx
  _QWORD *v351; // r8
  __int64 v352; // rcx
  __int64 v353; // rdx
  unsigned __int64 v354; // rcx
  __int64 v355; // rcx
  int v356; // eax
  struct _SINGLE_LIST_ENTRY *v357; // r10
  int v358; // r8d
  unsigned __int64 v359; // rax
  char v360; // r9
  __int64 v361; // rdx
  __int64 v362; // rcx
  __int64 v363; // rdx
  __int64 v364; // r8
  signed __int32 v365[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v366; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v367; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v368; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v369; // [rsp+48h] [rbp-B8h] BYREF
  _KPRCB *v370; // [rsp+50h] [rbp-B0h] BYREF
  struct _SINGLE_LIST_ENTRY v371; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v372; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v373; // [rsp+70h] [rbp-90h]
  __int64 v374; // [rsp+80h] [rbp-80h]
  unsigned __int64 v375; // [rsp+88h] [rbp-78h] BYREF
  struct _KPRCB *v376; // [rsp+90h] [rbp-70h]
  __int128 v377; // [rsp+98h] [rbp-68h]
  unsigned __int64 v378; // [rsp+A8h] [rbp-58h]
  __int64 v379; // [rsp+B0h] [rbp-50h] BYREF
  __int64 p_CompareThread; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v381; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v382; // [rsp+C8h] [rbp-38h]
  __int64 v383; // [rsp+CCh] [rbp-34h]
  __int64 v384; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v385; // [rsp+E0h] [rbp-20h]
  __int64 v386; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE v387; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v388[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v389; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v390[2]; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v391; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v392; // [rsp+140h] [rbp+40h] BYREF
  __int64 v393; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v394[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v396; // [rsp+1B0h] [rbp+B0h]

  v396 = a3;
  v6 = a5;
  v8 = a2;
  if ( a5 )
  {
    if ( a1 == (struct _KPRCB *)a5 )
    {
      return;
    }
    v10 = 0;
    if ( KiMayStealStandbyThread(a5, 0LL, 0) )
    {
      v11 = a4 & *(_QWORD *)(v8 + 8);
      while ( v11 )
      {
        GroupIndex = a1->GroupIndex;
        _BitScanForward64(&v13, __ROR8__(v11, GroupIndex));
        LODWORD(v367) = 0;
        LODWORD(v13) = (GroupIndex + (_BYTE)v13) & 0x3F;
        v11 &= ~(1LL << v13);
        v14 = KiProcessorBlock[*((unsigned int *)qword_140F27D28
                               + 64 * *(unsigned __int16 *)(v8 + 136)
                               + (unsigned int)v13)];
        if ( v6 != v14
          && KiMayStealStandbyThread(v6, v14, 0)
          && (unsigned __int8)KiAttemptToStealStandbyThread(a1, v6, v14) )
        {
          break;
        }
      }
    }
    v369.Next = 0LL;
    v378 = 0LL;
    v376 = 0LL;
    v374 = 0LL;
    v377 = 0LL;
    BYTE4(v377) = 32;
    v373 = 0LL;
    BYTE4(v373) = 32;
    v372 = 0LL;
    if ( !*(_DWORD *)(v6 + 33880) && !*(_QWORD *)(v6 + 33968) )
    {
      goto LABEL_11;
    }
    v394[1] = v6;
    v37 = 0;
    v375 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_57:
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 48), 0LL) )
    {
      while ( 1 )
      {
        if ( (++v37 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_73:
            HvlNotifyLongSpinWait(v37);
            goto LABEL_60;
          }
          for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
          {
            v42 = KiProcessorBlock[i];
            if ( (*(_BYTE *)(v42 + 35) & 1) != 0 )
            {
              v43 = *(_QWORD *)(v42 + 36728);
              if ( !v43 || !*(_BYTE *)(v43 + 65) || !*(_BYTE *)(v43 + 64) )
              {
                goto LABEL_73;
              }
            }
          }
        }
        _mm_pause();
LABEL_60:
        if ( !*(_QWORD *)(v6 + 48) )
        {
          goto LABEL_57;
        }
      }
    }
    v376 = (struct _KPRCB *)v6;
    v38 = *(_DWORD *)(v6 + 33880);
    LODWORD(v377) = v38;
    v378 = v6 + 33984;
    if ( v38 )
    {
      _BitScanReverse((unsigned int *)&v39, v38);
      LODWORD(v367) = 0;
      BYTE4(v377) = v39;
      *((_QWORD *)&v377 + 1) = v6 + 16 * v39 + 33984;
      v40 = 0LL;
      v368 = 0;
      v366 = 0LL;
    }
    else
    {
      v40 = 0LL;
      BYTE4(v377) = 32;
      v366 = 0LL;
      *((_QWORD *)&v377 + 1) = 0LL;
      v368 = 0;
    }
    while ( 1 )
    {
LABEL_81:
      if ( v10 >= 0x40 || !*((_QWORD *)&v377 + 1) )
      {
        goto LABEL_108;
      }
      while ( 1 )
      {
        v46 = **((_QWORD **)&v377 + 1);
        *((_QWORD *)&v377 + 1) = v46;
        if ( v46 != v378 + 16LL * BYTE4(v377) )
        {
          break;
        }
        v90 = v377 & ~(1 << SBYTE4(v377));
        LODWORD(v377) = v90;
        if ( !v90 )
        {
          BYTE4(v377) = 0;
          *((_QWORD *)&v377 + 1) = 0LL;
          goto LABEL_108;
        }
        _BitScanReverse(&v91, v90);
        LODWORD(v367) = 0;
        BYTE4(v377) = v91;
        *((_QWORD *)&v377 + 1) = v378 + 16LL * (unsigned __int8)v91;
      }
      if ( (v396 & *(_QWORD *)(a2 + 8)) == 0 || (v47 = v396 & *(_QWORD *)(a2 + 8) & ~v40) == 0 )
      {
LABEL_108:
        v372 = a5;
        v60 = *(_QWORD *)(a5 + 33976);
        if ( (v60 & 1) == 0 )
        {
          goto LABEL_111;
        }
        if ( v60 == 1 )
        {
          goto LABEL_112;
        }
        v60 ^= (a5 + 33968) | 1;
LABEL_111:
        if ( v60 )
        {
          *((_QWORD *)&v372 + 1) = v60 - 104;
          v61 = v60 + 56;
          v128 = *(unsigned __int16 *)(v60 + 32);
          LODWORD(v373) = v128;
          v374 = v60 + 56;
          if ( (_WORD)v128 )
          {
            _BitScanReverse(&v62, v128);
            LODWORD(v367) = 0;
            BYTE4(v373) = v62;
            *((_QWORD *)&v373 + 1) = v60 + 16LL * v62 + 56;
          }
          else
          {
            LOBYTE(v62) = 32;
            *((_QWORD *)&v373 + 1) = 0LL;
            BYTE4(v373) = 32;
          }
        }
        else
        {
LABEL_112:
          v61 = v374;
          LOBYTE(v62) = BYTE4(v373);
        }
        v63 = 0LL;
        v368 = 0;
        v366 = 0LL;
        v64 = 0;
LABEL_114:
        if ( v64 >= 0x40 )
        {
          goto LABEL_147;
        }
        while ( 1 )
        {
LABEL_115:
          if ( !*((_QWORD *)&v372 + 1) )
          {
            goto LABEL_147;
          }
          if ( *((_QWORD *)&v373 + 1) )
          {
            while ( 1 )
            {
              v65 = **((_QWORD **)&v373 + 1);
              *((_QWORD *)&v373 + 1) = v65;
              if ( v65 != v61 + 16LL * (unsigned __int8)v62 )
              {
                break;
              }
              v155 = v373 & ~(1 << v62);
              LODWORD(v373) = v155;
              if ( !v155 )
              {
                *((_QWORD *)&v373 + 1) = 0LL;
                BYTE4(v373) = 0;
                goto LABEL_297;
              }
              _BitScanReverse(&v156, v155);
              LODWORD(v367) = 0;
              LOBYTE(v62) = v156;
              BYTE4(v373) = v156;
              *((_QWORD *)&v373 + 1) = v61 + 16LL * (unsigned __int8)v156;
            }
            v66 = v65 - 216;
            v67 = v396 & *(_QWORD *)(a2 + 8);
            if ( v67 )
            {
              v68 = v67 & ~v63;
              if ( v68 )
              {
                v69 = *(_WORD **)(v66 + 576);
                v70 = *(unsigned __int16 *)(a2 + 136);
                if ( (unsigned __int16)v70 >= *v69 )
                {
                  v71 = 0LL;
                }
                else
                {
                  v71 = *(_QWORD *)&v69[4 * v70 + 4];
                }
                if ( (*(_DWORD *)(v66 + 120) & 0x400000) != 0 )
                {
                  v73 = *(unsigned __int8 *)(v66 + 516);
                  goto LABEL_132;
                }
                v72 = *(_QWORD *)(v66 + 1616);
                if ( v72 )
                {
                  if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v72 + 516), *(unsigned __int8 *)(v66 + 516)) )
                  {
                    v73 = v89;
                  }
                }
                else if ( *(_BYTE *)(v66 + 124) == 1 )
                {
                  v73 = 3;
                }
                else
                {
                  if ( *(_BYTE *)(v66 + 124) == 2 )
                  {
                    v73 = 4;
                    goto LABEL_132;
                  }
                  v73 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v66 + 958)];
                  if ( v73 != 7 )
                  {
                    goto LABEL_132;
                  }
                  v74 = *(_DWORD *)(*(_QWORD *)(v66 + 544) + 136LL);
                  if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
                    && !KiVariableQuantumEnabled
                    && (v74 & 0x780) != 0x400 )
                  {
                    v73 = 0;
                    goto LABEL_132;
                  }
                  if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
                  {
                    if ( (v74 & 0x780) != 0x400
                      && (v74 & 0x780) != 0x480
                      && (KiDynamicHeteroCpuPolicyMask & 1) != 0
                      && (*(_DWORD *)(*(_QWORD *)(v66 + 544) + 136LL) & 0x2000) != 0 )
                    {
                      v73 = 0;
                      goto LABEL_132;
                    }
LABEL_131:
                    v73 = KiProcessPolicyToQosMappingTable[(v74 >> 7) & 0xF];
                    if ( v73 != 7 )
                    {
                      goto LABEL_132;
                    }
                    if ( *(char *)(v66 + 195) < 15 )
                    {
                      if ( (KiDynamicHeteroCpuPolicyMask & 2) != 0 )
                      {
                        if ( *(char *)(v66 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
                        {
                          v73 = 0;
                          goto LABEL_132;
                        }
                        if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
                          && (*(_DWORD *)(v66 + 116) & 0x400) != 0
                          && *(char *)(v66 + 195) >= 8 )
                        {
                          v73 = 0;
                          goto LABEL_132;
                        }
                      }
                      v73 = 6;
                      goto LABEL_132;
                    }
                    v73 = 0;
                  }
                  else
                  {
                    if ( (v74 & 0x780) == 0x400
                      || (KiDynamicHeteroCpuPolicyMask & 1) == 0
                      || (*(_DWORD *)(*(_QWORD *)(v66 + 544) + 136LL) & 0x2000) == 0 )
                    {
                      goto LABEL_131;
                    }
                    v73 = 0;
                  }
                }
LABEL_132:
                v75 = *(_DWORD *)(v66 + 80);
                if ( v75 <= *(_DWORD *)(v66 + 84) )
                {
                  v75 = *(_DWORD *)(v66 + 84);
                }
                v76 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                                + 24LL
                                * (*(unsigned __int8 *)(v66 + 517)
                                 + *(unsigned __int8 *)(a2 + 185)
                                 * ((unsigned int)(v75 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v73))
                                + 16);
                if ( (v76 & v71) != 0 )
                {
                  v71 &= v76;
                }
                v77 = v71 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v66 + 120) >> 1) & 1) + 16) & v68;
                v78 = *(_QWORD *)(v66 + 104);
                v79 = v77;
                if ( !v78
                  || *(char *)(v66 + 195) >= 16
                  || (*(_DWORD *)(v66 + 120) & 0x200) != 0
                  || *(_DWORD *)(v66 + 484)
                  || *(_BYTE *)(v66 + 390) == 1 )
                {
                  v80 = (_KTHREAD *)v66;
                  v81 = v66;
                  v82 = v66;
                }
                else
                {
                  v77 = 0LL;
                  v80 = (_KTHREAD *)v66;
                  v82 = v66;
                  v81 = v66;
                  if ( v79 )
                  {
                    v183 = v78 + 128;
                    v184 = *(unsigned __int16 *)(a2 + 136) << 6;
                    do
                    {
                      _BitScanForward64(&v185, v79);
                      LODWORD(v367) = 0;
                      if ( !KiCheckForMaxOverQuotaScb(v183 + 464LL
                                                           * *((unsigned int *)qword_140F27D28
                                                             + (unsigned int)(v184 + v185))) )
                      {
                        v77 |= 1LL << v186;
                      }
                    }
                    while ( v79 );
                  }
                  v379 = v77;
                  if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v66, a1) )
                  {
                    KiFindRankBiasedIdleSmtSet(a2, &v379);
                    v77 = v379;
                  }
                }
                if ( !v77 )
                {
                  if ( *(_QWORD *)(v81 + 568) != KiCpuSetSequence && (*(_DWORD *)(v82 + 116) & 8) == 0 )
                  {
                    KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v372, (__int64)v80);
                    State = v80->State;
                    if ( State == 1 )
                    {
                      *(_DWORD *)(v82 + 116) |= 2u;
                    }
                    else if ( State == 5 )
                    {
                      v84 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v82 + 436);
                      if ( *(_BYTE *)(v82 + 391) )
                      {
                        *(_QWORD *)(v82 + 1000) += v84;
                      }
                      else
                      {
                        *(_QWORD *)(v82 + 992) += v84;
                      }
                    }
                    v80->WaitBlockFill6[68] = 7;
                    v80->SwapListEntry = v369;
                    v369.Next = (struct _SINGLE_LIST_ENTRY *)&v80->216;
                  }
LABEL_146:
                  v63 = v366;
                  ++v64;
                  LOBYTE(v62) = BYTE4(v373);
                  v61 = v374;
                  v368 = v64;
                  goto LABEL_114;
                }
                if ( *(_QWORD *)(v81 + 568) != KiCpuSetSequence && (*(_DWORD *)(v82 + 116) & 8) == 0 )
                {
                  _BitScanReverse64(&v176, v77);
                  v177 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v176;
                  LODWORD(v367) = 0;
                  v178 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v177)];
                  if ( (*(_DWORD *)(v66 + 120) & 2) != 0 )
                  {
                    v63 = *(_QWORD *)(v178 + 36640) | v366;
                  }
                  else
                  {
                    v63 = *(_QWORD *)(v178 + 200) | v366;
                  }
                  v366 = v63;
                  KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v372, (__int64)v80);
                  KiInsertDeferredReadyList(&v369, (__int64)v80);
                  v61 = v374;
                  LOBYTE(v62) = BYTE4(v373);
                  goto LABEL_114;
                }
                p_SchedulingGroup = &v80->SchedulingGroup;
                v112 = v77;
                *(_QWORD *)&v387.OldIrql = &v80->SchedulingGroup;
                while ( 1 )
                {
LABEL_226:
                  if ( !v112 )
                  {
                    if ( !v77 )
                    {
                      v64 = v368;
                      goto LABEL_146;
                    }
                    v160 = *(unsigned __int16 *)(a2 + 136) << 6;
                    _BitScanReverse64(&v161, v77);
                    LODWORD(v367) = 0;
                    v162 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v160 + v161))];
                    if ( (*(_DWORD *)(v66 + 120) & 2) != 0 )
                    {
                      v63 = *(_QWORD *)(v162 + 36640) | v366;
                    }
                    else
                    {
                      v63 = *(_QWORD *)(v162 + 200) | v366;
                    }
                    v366 = v63;
                    KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v372, (__int64)v80);
                    KiEnterDeferredReadyState((__int64)v80);
                    v64 = v368;
                    v80->SwapListEntry = v369;
                    LOBYTE(v62) = BYTE4(v373);
                    v61 = v374;
                    v369.Next = (struct _SINGLE_LIST_ENTRY *)&v80->216;
                    goto LABEL_114;
                  }
                  v113 = *(unsigned __int16 *)(a2 + 136) << 6;
                  _BitScanReverse64(&v114, v112);
                  LODWORD(v367) = 0;
                  v115 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v113 + v114))];
                  v116 = (*(_DWORD *)(v66 + 120) >> 1) & 1;
                  v367 = v115;
                  v390[0] = v115;
                  v117 = v115 & 0xFFFFFFFFFFFFFFFEuLL | v116;
                  v370 = (_KPRCB *)v117;
                  if ( !v116 )
                  {
                    break;
                  }
                  v118 = *(_BYTE **)(v115 + 36632);
                  v119 = (unsigned __int8)*v118;
                  v120 = v118 + 8;
                  LODWORD(v115) = 0;
                  if ( *v118 )
                  {
                    goto LABEL_231;
                  }
LABEL_234:
                  if ( (_DWORD)v115 != v119 )
                  {
                    goto LABEL_294;
                  }
                  v121 = v117 & 0xFFFFFFFFFFFFFFFEuLL;
                  v390[1] = v117 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( (v117 & 1) != 0 )
                  {
                    v168 = 0LL;
                    v169 = 0;
                    if ( (v117 & 1) == 1 )
                    {
                      v170 = *(unsigned __int8 **)(v121 + 36632);
                      v169 = *v170;
                      v168 = v170 + 8;
                    }
                    if ( v169 )
                    {
                      LOBYTE(v122) = 1;
                      v171 = 0LL;
                      do
                      {
                        v172 = *(_QWORD *)&v168[8 * v171];
                        v171 = (unsigned int)(v171 + 1);
                        v122 = ((*(_BYTE *)(v172 + 35) & 1) == 0) & (unsigned __int8)v122;
                      }
                      while ( (unsigned int)v171 < v169 );
                      p_SchedulingGroup = *(_KSCHEDULING_GROUP *volatile **)&v387.OldIrql;
                    }
                    else
                    {
                      p_SchedulingGroup = *(_KSCHEDULING_GROUP *volatile **)&v387.OldIrql;
                      v122 = 1;
                    }
                  }
                  else
                  {
                    v122 = !(*(_BYTE *)(v121 + 35) & 1);
                  }
                  if ( v122 )
                  {
                    if ( !*p_SchedulingGroup
                      || !(_KSCHEDULING_GROUP *volatile)((char *)*p_SchedulingGroup + *(unsigned int *)(v367 + 216))
                      || !KiIsThreadConstrainedBySchedulingGroup((__int64)v80)
                      || KiShouldPreemptionBeDeferred(v362)
                      || !KiCheckForMaxOverQuotaScb(v363) )
                    {
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v372, (__int64)v80);
                      *(_QWORD *)&v387.OldIrql = a1->StaticRescheduleContext;
                      v123 = *(struct _KI_RESCHEDULE_CONTEXT **)&v387.OldIrql;
                      memset_0(*(void **)&v387.OldIrql, 0, 0xF0uLL);
                      KiStartRescheduleContext(v123, &v370, 0LL);
                      ProcessorCount = v123->ProcessorCount;
                      v125 = 0LL;
                      v126 = v367;
                      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                      {
                        if ( (unsigned int)j >= ProcessorCount )
                        {
                          v143 = 32LL;
                          v379 = 33LL;
                          p_NewThread = 24LL;
                          p_CompareThread = 16LL;
                          v145 = 33LL;
                          goto LABEL_263;
                        }
                        if ( v123->ProcessorEntries[j].Prcb == (_KPRCB *)v367 )
                        {
                          break;
                        }
                      }
                      v125 = (unsigned __int8 *)&v123->ProcessorEntries[j];
                      v143 = (__int64)&v123->ProcessorEntries[j].32;
                      v379 = (__int64)&v123->ProcessorEntries[j].0 + 1;
                      p_NewThread = (__int64)&v123->ProcessorEntries[j].NewThread;
                      p_CompareThread = (__int64)&v123->ProcessorEntries[j].CompareThread;
                      v145 = (__int64)&v123->ProcessorEntries[j].0 + 1;
LABEL_263:
                      v146 = *(_DWORD *)(v66 + 120);
                      v370 = (_KPRCB *)v145;
                      LODWORD(v367) = (v146 >> 1) & 1;
                      if ( (unsigned int)v367 >= ((*(unsigned __int8 *)v143 >> 1) & 1u) )
                      {
                        if ( (v146 & 2) != 0 )
                        {
                          if ( (_BYTE)ProcessorCount )
                          {
                            v253 = 0LL;
                            do
                            {
                              v254 = v253;
                              NewThread = v123->ProcessorEntries[v253].NewThread;
                              Prcb = v123->ProcessorEntries[v253].Prcb;
                              v257 = (unsigned __int64)&NewThread[-1].Padding[4] + 7;
                              if ( Prcb == (_KPRCB *)v126 )
                              {
                                if ( v257 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                                {
                                  if ( (*((_BYTE *)&v123->ProcessorEntries[v254].0 + 1) & 1) != 0 )
                                  {
                                    *(_DWORD *)(v279 + 116) |= 2u;
                                  }
                                  *(_BYTE *)(v279 + 565) = 1;
                                  KiInsertDeferredReadyList(&v369, v279);
                                }
                                v123->ProcessorEntries[v254].CompareThread = v80;
                                AllCompareThreadStateFlags = v123->ProcessorEntries[v254].AllCompareThreadStateFlags;
                                v123->ProcessorEntries[v254].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xFE;
                                v123->ProcessorEntries[v254].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | (2 * ((*(_DWORD *)(v66 + 120) & 2) != 0)) & 0xC3 | 4;
                                v123->ProcessorEntries[v254].NewThread = v80;
                                *((_BYTE *)&v123->ProcessorEntries[v254].0 + 1) &= ~1u;
                                if ( !KiIsPrcbThread(v80) )
                                {
                                  v80->NextProcessor = *(_DWORD *)(v259 + 36);
                                }
                              }
                              else
                              {
                                SmtIsolationThread = Prcb->SmtIsolationThread;
                                if ( v257 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                                {
                                  if ( (*((_BYTE *)&v123->ProcessorEntries[v254].0 + 1) & 1) != 0 )
                                  {
                                    *(_DWORD *)(v281 + 116) |= 2u;
                                  }
                                  *(_BYTE *)(v281 + 565) = 1;
                                  KiInsertDeferredReadyList(&v369, v281);
                                }
                                v123->ProcessorEntries[v254].CompareThread = v80;
                                v267 = v123->ProcessorEntries[v254].AllCompareThreadStateFlags;
                                v123->ProcessorEntries[v254].AllCompareThreadStateFlags = v267 & 0xFE;
                                v268 = v267 & 0xC4 | (2 * ((*(_DWORD *)(v66 + 120) & 2) != 0)) & 0xC7 | 0x24;
                                v269 = v267 & 0xC4 | (2 * ((*(_DWORD *)(v66 + 120) & 2) != 0)) & 0xC7 | 4;
                                if ( v80 == SmtIsolationThread )
                                {
                                  v268 = v269;
                                }
                                v123->ProcessorEntries[v254].AllCompareThreadStateFlags = v268;
                                v123->ProcessorEntries[v254].NewThread = SmtIsolationThread;
                                *((_BYTE *)&v123->ProcessorEntries[v254].0 + 1) &= ~1u;
                                if ( !KiIsPrcbThread(SmtIsolationThread) )
                                {
                                  *(_DWORD *)(v271 + 536) = *(_DWORD *)(v270 + 36);
                                }
                              }
                              v253 = (unsigned int)(v253 + 1);
                            }
                            while ( (unsigned int)v253 < v123->ProcessorCount );
                          }
                        }
                        else
                        {
                          v216 = *(_QWORD *)v125;
                          if ( (unsigned __int64)(*(_QWORD *)p_NewThread - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                            && !KiIsPrcbThread(*(_KTHREAD **)p_NewThread) )
                          {
                            if ( (*(_BYTE *)v379 & 1) != 0 )
                            {
                              *(_DWORD *)(v243 + 116) |= 2u;
                            }
                            *(_BYTE *)(v243 + 565) = 1;
                            KiInsertDeferredReadyList(&v369, v243);
                            v145 = (__int64)v370;
                          }
                          *(_QWORD *)p_CompareThread = v80;
                          v217 = *(_BYTE *)v143 & 0xFC;
                          *(_BYTE *)v143 &= ~1u;
                          *(_BYTE *)v143 = (v217 | (2 * ((*(_DWORD *)(v66 + 120) & 2) != 0))) & 0xC3 | 4;
                          *(_QWORD *)p_NewThread = v80;
                          *(_BYTE *)v145 &= ~1u;
                          if ( *(_UNKNOWN **)(v82 + 544) != &unk_140FCAF40 )
                          {
                            v80->NextProcessor = *(_DWORD *)(v216 + 36);
                          }
                        }
                      }
                      else if ( (_BYTE)ProcessorCount )
                      {
                        v147 = 0LL;
                        do
                        {
                          v148 = v147;
                          v149 = v123->ProcessorEntries[v147].NewThread;
                          v150 = v123->ProcessorEntries[v147].Prcb;
                          v151 = (unsigned __int64)&v149[-1].Padding[4] + 7;
                          if ( v150 == (_KPRCB *)v126 )
                          {
                            if ( v151 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v149) )
                            {
                              if ( (*((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) & 1) != 0 )
                              {
                                *(_DWORD *)(v283 + 116) |= 2u;
                              }
                              *(_BYTE *)(v283 + 565) = 1;
                              KiInsertDeferredReadyList(&v369, v283);
                            }
                            v123->ProcessorEntries[v148].CompareThread = v80;
                            v274 = v123->ProcessorEntries[v148].AllCompareThreadStateFlags;
                            v123->ProcessorEntries[v148].AllCompareThreadStateFlags = v274 & 0xFE;
                            v123->ProcessorEntries[v148].AllCompareThreadStateFlags = v274 & 0xC0 | (2 * ((*(_DWORD *)(v66 + 120) & 2) != 0)) & 0xC3 | 4;
                            v123->ProcessorEntries[v148].NewThread = v80;
                            *((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) &= ~1u;
                            if ( !KiIsPrcbThread(v80) )
                            {
                              v80->NextProcessor = *(_DWORD *)(v275 + 36);
                            }
                          }
                          else
                          {
                            IdleThread = v150->IdleThread;
                            if ( v151 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v149) )
                            {
                              if ( (*((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) & 1) != 0 )
                              {
                                *(_DWORD *)(v277 + 116) |= 2u;
                              }
                              *(_BYTE *)(v277 + 565) = 1;
                              KiInsertDeferredReadyList(&v369, v277);
                            }
                            v123->ProcessorEntries[v148].CompareThread = IdleThread;
                            v123->ProcessorEntries[v148].AllCompareThreadStateFlags |= 1u;
                            v123->ProcessorEntries[v148].AllCompareThreadStateFlags = (v123->ProcessorEntries[v148].AllCompareThreadStateFlags ^ ((2 * (*((_DWORD *)&IdleThread->0 + 1) >> 1)) ^ v123->ProcessorEntries[v148].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                            v123->ProcessorEntries[v148].NewThread = IdleThread;
                            *((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) &= ~1u;
                            if ( !KiIsPrcbThread(IdleThread) )
                            {
                              *(_DWORD *)(v153 + 536) = *(_DWORD *)(v154 + 36);
                            }
                          }
                          v147 = (unsigned int)(v147 + 1);
                        }
                        while ( (unsigned int)v147 < v123->ProcessorCount );
                      }
                      v218 = 0;
                      v123->MaximumThreadIsolationWidth = v367;
                      v219 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                      v220 = 0;
                      if ( v123->ProcessorCount )
                      {
                        do
                        {
                          v218 |= KiCommitRescheduleContextEntry(
                                    (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v123->ProcessorEntries
                                                                          + 32 * v220
                                                                          + 8 * v220),
                                    a1,
                                    v219,
                                    &v369);
                          ++v220;
                        }
                        while ( v220 < v123->ProcessorCount );
                        v221 = 16LL;
                        v222 = (__int64)v123;
                      }
                      else
                      {
                        v221 = (__int64)v123;
                        v222 = 16LL;
                      }
                      if ( v123->IsolationWidth == KiIsolationWidthCore )
                      {
                        v223 = *(_BYTE **)(*(_QWORD *)(v221 + v222) + 36632LL);
                        if ( ++v223[1] >= *v223 )
                        {
                          v223[1] = 0;
                        }
                      }
                      v391 = v117 & 0xFFFFFFFFFFFFFFFEuLL;
                      if ( (v117 & 1) == 0 )
                      {
                        v226 = &v391;
                        LODWORD(v225) = 1;
                        goto LABEL_431;
                      }
                      v224 = *(_BYTE **)((v117 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                      LODWORD(v225) = (unsigned __int8)*v224;
                      v226 = (unsigned __int64 *)(v224 + 8);
                      if ( *v224 )
                      {
                        do
                        {
LABEL_431:
                          v225 = (unsigned int)(v225 - 1);
                          _InterlockedAnd64((volatile signed __int64 *)(v226[v225] + 48), 0LL);
                        }
                        while ( (_DWORD)v225 );
                      }
                      if ( v218 )
                      {
                        v227 = 0;
                        if ( v123->ProcessorCount )
                        {
                          while ( 2 )
                          {
                            v228 = v123->ProcessorEntries[v227].___u6[0];
                            v229 = v123->ProcessorEntries[v227].Prcb;
                            if ( (v228 & 0x10) == 0 )
                            {
                              if ( (v228 & 8) != 0 && v229->IdleHalt )
                              {
                                TargetType = a1->DeferredDispatchInterrupts.TargetType;
                                if ( !TargetType )
                                {
                                  goto LABEL_438;
                                }
                                if ( TargetType != 1 )
                                {
                                  goto LABEL_459;
                                }
                                SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                                if ( SingleTargetIndex != v229->Number )
                                {
                                  a1->DeferredDispatchInterrupts.TargetType = 2;
                                  v238 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                                  v239 = v238 >> 6;
                                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v239 )
                                  {
                                    goto LABEL_458;
                                  }
                                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v239 )
                                  {
                                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v239 + 1;
LABEL_458:
                                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v239] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v239] | (1LL << (v238 & 0x3F));
                                  }
LABEL_459:
                                  Group = v229->Group;
                                  GroupSetMember = v229->GroupSetMember;
                                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
                                  {
LABEL_460:
                                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
                                    goto LABEL_439;
                                  }
LABEL_453:
                                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)Group )
                                  {
                                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
                                    goto LABEL_460;
                                  }
                                }
                              }
LABEL_439:
                              if ( (v123->ProcessorEntries[v227].___u6[0] & 2) != 0 )
                              {
                                EtwTraceScheduleThread((__int64)v123->ProcessorEntries[v227].NewThread, v229, 0LL);
                              }
                              if ( (v123->ProcessorEntries[v227].___u6[0] & 4) != 0 )
                              {
                                if ( v229->SchedulerAssist )
                                {
                                  if ( a1->SchedulerAssist )
                                  {
                                    if ( a1 != v229 )
                                    {
                                      v240 = *(_DWORD *)v229->SchedulerAssist;
                                      if ( (v240 & 0x100000) != 0
                                        || (v240 & 0x40000) != 0
                                        && (unsigned __int8)v240 < v123->ProcessorEntries[v227].KickPriority )
                                      {
                                        SchedulerAssist = a1->SchedulerAssist;
                                        SchedulerAssist[3] = 2;
                                        Number = v229->Number;
                                        if ( !HvlpVirtualProcessorsIdentityMapped )
                                        {
                                          v123 = *(struct _KI_RESCHEDULE_CONTEXT **)&v387.OldIrql;
                                          LODWORD(Number) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                        }
                                        SchedulerAssist[2] = Number;
                                        if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                        {
                                          EtwTraceXSchedulerPriorityKickSend(v229->Number, 2);
                                        }
                                        __writemsr(0x400000C2u, (unsigned int)Number);
                                      }
                                    }
                                  }
                                }
                              }
                              if ( (v123->ProcessorEntries[v227].___u6[0] & 1) != 0 )
                              {
                                _InterlockedDecrement16(&v123->ProcessorEntries[v227].NewThread->KeReferenceCount);
                              }
                              if ( ++v227 >= (unsigned int)v123->ProcessorCount )
                              {
                                v61 = v374;
                                LOBYTE(v62) = BYTE4(v373);
                                v64 = v368;
                                v63 = v366;
                                goto LABEL_114;
                              }
                              continue;
                            }
                            break;
                          }
                          v231 = a1->DeferredDispatchInterrupts.TargetType;
                          if ( !v231 )
                          {
LABEL_438:
                            a1->DeferredDispatchInterrupts.TargetType = 1;
                            a1->DeferredDispatchInterrupts.SingleTargetIndex = v229->Number;
                            goto LABEL_439;
                          }
                          if ( v231 == 1 )
                          {
                            v232 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                            if ( v232 == v229->Number )
                            {
                              goto LABEL_439;
                            }
                            a1->DeferredDispatchInterrupts.TargetType = 2;
                            v233 = *((_DWORD *)KiGlobalState + v232);
                            v234 = v233 >> 6;
                            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v234 )
                            {
                              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v234 )
                              {
                                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v234 + 1;
                                goto LABEL_451;
                              }
                            }
                            else
                            {
LABEL_451:
                              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v234] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v234] | (1LL << (v233 & 0x3F));
                            }
                          }
                          Group = v229->Group;
                          GroupSetMember = v229->GroupSetMember;
                          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
                          {
                            goto LABEL_460;
                          }
                          goto LABEL_453;
                        }
                      }
                      v61 = v374;
                      LOBYTE(v62) = BYTE4(v373);
                      v64 = v368;
                      v63 = v366;
                      goto LABEL_114;
                    }
                    v77 &= ~*(_QWORD *)(v364 + 200);
                    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v370);
                  }
                  else
                  {
                    v77 &= ~*(_QWORD *)(v367 + 200);
                    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v370);
                  }
                }
                v120 = v390;
                v119 = 1;
LABEL_231:
                v115 = 0LL;
                while ( !_interlockedbittestandset64((volatile signed __int32 *)(v120[v115] + 48LL), 0LL) )
                {
                  v115 = (unsigned int)(v115 + 1);
                  if ( (unsigned int)v115 >= v119 )
                  {
                    goto LABEL_234;
                  }
                }
LABEL_294:
                while ( (_DWORD)v115 )
                {
                  v115 = (unsigned int)(v115 - 1);
                  _InterlockedAnd64((volatile signed __int64 *)(v120[v115] + 48LL), 0LL);
                }
                v112 &= ~*(_QWORD *)(v367 + 200);
                goto LABEL_226;
              }
            }
LABEL_147:
            if ( v375 )
            {
              v392 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
              if ( (v375 & 1) == 0 )
              {
                v85 = &v392;
                LODWORD(v86) = 1;
                goto LABEL_152;
              }
              if ( (v375 & 1) == 1 )
              {
                v86 = *(_QWORD *)((a5 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                v85 = (unsigned __int64 *)(v86 + 8);
                LODWORD(v86) = *(unsigned __int8 *)v86;
              }
              else
              {
                v85 = 0LL;
                LODWORD(v86) = 0;
              }
              while ( (_DWORD)v86 )
              {
LABEL_152:
                v86 = (unsigned int)(v86 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v85[v86] + 48), 0LL);
              }
            }
LABEL_11:
            v15 = a1->DeferredDispatchInterrupts.TargetType;
            v16 = 31;
            if ( v15 )
            {
              if ( v15 == 1 )
              {
                v17 = 31;
                Level = a1->DeferredDispatchInterrupts.Level;
                CurrentPrcb = KeGetCurrentPrcb();
                v382 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                v381 = 6LL;
                v383 = 0LL;
                ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
                if ( Level != 1 )
                {
                  v17 = 47;
                }
                HalpInterruptSendIpi((__int64)&v381, v17);
              }
              else
              {
                KiSendSoftwareInterruptAffinity(
                  &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                  a1->DeferredDispatchInterrupts.Level);
              }
              if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
              {
                *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
                memset_0(
                  &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
                  0,
                  sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
              }
              a1->DeferredDispatchInterrupts.TargetType = 0;
              a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
            }
            Next = v369.Next;
            if ( v369.Next )
            {
              v21 = 0;
              v369.Next = v369.Next->Next;
              do
              {
                KiDeferredReadySingleThread(a1, Next - 27, &v369, 0LL);
                Next = v369.Next;
                ++v21;
                if ( v369.Next )
                {
                  v369.Next = v369.Next->Next;
                }
                if ( (v21 & 0xF) == 0 )
                {
                  KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
                }
              }
              while ( Next );
              v22 = a1->DeferredDispatchInterrupts.TargetType;
              if ( v22 )
              {
                v23 = a1->DeferredDispatchInterrupts.Level;
                if ( v22 == 1 )
                {
                  v24 = KeGetCurrentPrcb();
                  v382 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                  v381 = 6LL;
                  v383 = 0LL;
                  ++v24->SynchCounters.IpiSendSoftwareInterruptCount;
                  if ( v23 != 1 )
                  {
                    v16 = 47;
                  }
                  HalpInterruptSendIpi((__int64)&v381, v16);
                }
                else
                {
                  KiSendSoftwareInterruptAffinity(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v23);
                }
                if ( a1->DeferredDispatchInterrupts.TargetType != 2 )
                {
                  goto LABEL_32;
                }
LABEL_55:
                *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
                memset_0(
                  &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
                  0,
                  sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
                goto LABEL_32;
              }
            }
            return;
          }
LABEL_297:
          ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*((_QWORD **)&v372 + 1));
          v164 = ScbForScbReadyQueueEnumerator;
          if ( !ScbForScbReadyQueueEnumerator )
          {
            goto LABEL_300;
          }
          LODWORD(ScbForScbReadyQueueEnumerator) = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 136);
          v61 = v164 + 160;
          LODWORD(v373) = ScbForScbReadyQueueEnumerator;
          v374 = v164 + 160;
          if ( (_WORD)ScbForScbReadyQueueEnumerator )
          {
            break;
          }
          LOBYTE(v62) = 32;
          *((_QWORD *)&v373 + 1) = 0LL;
          BYTE4(v373) = 32;
          *((_QWORD *)&v372 + 1) = v164;
        }
        _BitScanReverse((unsigned int *)&ScbForScbReadyQueueEnumerator, ScbForScbReadyQueueEnumerator);
        LODWORD(v367) = 0;
        LOBYTE(v62) = ScbForScbReadyQueueEnumerator;
        BYTE4(v373) = ScbForScbReadyQueueEnumerator;
        *((_QWORD *)&v373 + 1) = v164 + 16 * ScbForScbReadyQueueEnumerator + 160;
LABEL_300:
        *((_QWORD *)&v372 + 1) = v164;
        goto LABEL_115;
      }
      v48 = *(unsigned __int16 *)(a2 + 136);
      v49 = v46 - 216;
      v50 = *(_WORD **)(v46 + 360);
      if ( (unsigned __int16)v48 >= *v50 )
      {
        v51 = 0LL;
      }
      else
      {
        v51 = *(_QWORD *)&v50[4 * v48 + 4];
      }
      if ( (*(_DWORD *)(v46 - 96) & 0x400000) != 0 )
      {
        v53 = *(unsigned __int8 *)(v46 + 300);
        goto LABEL_99;
      }
      v52 = *(_QWORD *)(v46 + 1400);
      if ( v52 )
      {
        if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v52 + 516), *(unsigned __int8 *)(v46 + 300)) )
        {
          v53 = v88;
        }
        goto LABEL_99;
      }
      if ( *(_BYTE *)(v46 - 92) == 1 )
      {
        v53 = 3;
        goto LABEL_99;
      }
      if ( *(_BYTE *)(v46 - 92) == 2 )
      {
        v53 = 4;
        goto LABEL_99;
      }
      v53 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v46 + 742)];
      if ( v53 == 7 )
      {
        break;
      }
LABEL_99:
      v55 = *(_DWORD *)(v46 - 136);
      if ( v55 <= *(_DWORD *)(v46 - 132) )
      {
        v55 = *(_DWORD *)(v46 - 132);
      }
      v56 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                      + 24LL
                      * (*(unsigned __int8 *)(v46 + 301)
                       + *(unsigned __int8 *)(a2 + 185)
                       * ((unsigned int)(v55 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v53))
                      + 16) & v51;
      if ( !v56 )
      {
        v56 = v51;
      }
      v57 = *(_QWORD *)(v46 - 112);
      v58 = *(_QWORD *)(a2 + 8 * (((unsigned __int64)*(unsigned int *)(v46 - 96) >> 1) & 1) + 16) & v56 & v47;
      v59 = v58;
      if ( v57
        && *(char *)(v46 - 21) < 16
        && (*(_DWORD *)(v46 - 96) & 0x200) == 0
        && !*(_DWORD *)(v46 + 268)
        && *(_BYTE *)(v46 + 174) != 1 )
      {
        v58 = 0LL;
        if ( v59 )
        {
          v179 = *(unsigned __int16 *)(a2 + 136) << 6;
          v180 = v57 + 128;
          do
          {
            _BitScanForward64(&v181, v59);
            LODWORD(v367) = 0;
            if ( !KiCheckForMaxOverQuotaScb(v180 + 464LL
                                                 * *((unsigned int *)qword_140F27D28 + (unsigned int)(v179 + v181))) )
            {
              v58 |= 1LL << v182;
            }
          }
          while ( v59 );
        }
        v370 = (_KPRCB *)v58;
        if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v49, a1) )
        {
          KiFindRankBiasedIdleSmtSet(v87, &v370);
          v58 = (unsigned __int64)v370;
        }
      }
      if ( v58 )
      {
        if ( *(_QWORD *)(v46 + 352) == KiCpuSetSequence || (*(_DWORD *)(v46 - 100) & 8) != 0 )
        {
          v92 = v58;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v92 )
              {
                if ( !v58 )
                {
                  v10 = v368;
                  goto LABEL_80;
                }
                _BitScanReverse64(&v157, v58);
                v158 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v157;
                LODWORD(v367) = 0;
                v159 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v158)];
                if ( (*(_DWORD *)(v46 - 96) & 2) != 0 )
                {
                  v40 = *(_QWORD *)(v159 + 36640) | v366;
                }
                else
                {
                  v40 = *(_QWORD *)(v159 + 200) | v366;
                }
                v366 = v40;
                *((_QWORD *)&v377 + 1) = *(_QWORD *)(*((_QWORD *)&v377 + 1) + 8LL);
                KiRemoveThreadFromReadyQueue(v376, v46, SBYTE4(v377));
                KiEnterDeferredReadyState(v46 - 216);
                v10 = v368;
                *(struct _SINGLE_LIST_ENTRY *)v46 = v369;
                v369.Next = (struct _SINGLE_LIST_ENTRY *)v46;
                goto LABEL_81;
              }
              _BitScanReverse64(&v93, v92);
              v94 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v93;
              LODWORD(v367) = 0;
              v95 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v94)];
              v96 = (*(_DWORD *)(v46 - 96) >> 1) & 1;
              v370 = (_KPRCB *)v95;
              v388[0] = v95;
              v97 = v95 & 0xFFFFFFFFFFFFFFFEuLL | v96;
              v367 = v97;
              if ( v96 )
              {
                break;
              }
              v100 = v388;
              v99 = 1;
LABEL_211:
              v102 = v100;
              v101 = 0LL;
              while ( 1 )
              {
                v100 = v102;
                if ( _interlockedbittestandset64((volatile signed __int32 *)(v102[v101] + 48LL), 0LL) )
                {
                  break;
                }
                v101 = (unsigned int)(v101 + 1);
                if ( (unsigned int)v101 >= v99 )
                {
                  goto LABEL_214;
                }
              }
LABEL_292:
              while ( (_DWORD)v101 )
              {
                v101 = (unsigned int)(v101 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v100[v101] + 48LL), 0LL);
              }
              v92 &= ~*(_QWORD *)(v95 + 200);
            }
            v98 = *(_BYTE **)(v95 + 36632);
            v99 = (unsigned __int8)*v98;
            v100 = v98 + 8;
            LODWORD(v101) = 0;
            if ( *v98 )
            {
              goto LABEL_211;
            }
LABEL_214:
            if ( (_DWORD)v101 != v99 )
            {
              goto LABEL_292;
            }
            v103 = v97 & 0xFFFFFFFFFFFFFFFEuLL;
            v104 = v97 & 1;
            *(_QWORD *)&v387.OldIrql = v103;
            p_CompareThread = v104;
            v388[1] = v103;
            if ( v104 )
            {
              v165 = *(_BYTE **)(v103 + 36632);
              v105 = 1;
              if ( *v165 )
              {
                LOBYTE(v105) = 1;
                v166 = 0LL;
                do
                {
                  v167 = *(_QWORD *)&v165[8 * v166 + 8];
                  v166 = (unsigned int)(v166 + 1);
                  v105 = ((*(_BYTE *)(v167 + 35) & 1) == 0) & (unsigned __int8)v105;
                }
                while ( (unsigned int)v166 < (unsigned __int8)*v165 );
              }
            }
            else
            {
              v105 = !(*(_BYTE *)(v103 + 35) & 1);
            }
            if ( v105 )
            {
              v106 = *(_QWORD *)(v46 - 112);
              if ( !v106
                || !(v106 + *(unsigned int *)(v95 + 216))
                || !KiIsThreadConstrainedBySchedulingGroup(v46 - 216)
                || KiShouldPreemptionBeDeferred(v46 - 216)
                || !KiCheckForMaxOverQuotaScb(v361) )
              {
                *((_QWORD *)&v377 + 1) = *(_QWORD *)(*((_QWORD *)&v377 + 1) + 8LL);
                KiRemoveThreadFromReadyQueue(v376, v46, SBYTE4(v377));
                StaticRescheduleContext = a1->StaticRescheduleContext;
                memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                KiStartRescheduleContext(StaticRescheduleContext, &v367, 0LL);
                v108 = StaticRescheduleContext->ProcessorCount;
                v109 = 0LL;
                for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                {
                  if ( (unsigned int)k >= v108 )
                  {
                    v379 = 16LL;
                    v129 = 33LL;
                    v130 = 32LL;
                    v131 = 24LL;
                    goto LABEL_253;
                  }
                  if ( StaticRescheduleContext->ProcessorEntries[k].Prcb == v370 )
                  {
                    break;
                  }
                }
                v109 = &StaticRescheduleContext->ProcessorEntries[k];
                v379 = (__int64)&StaticRescheduleContext->ProcessorEntries[k].CompareThread;
                v130 = (__int64)&StaticRescheduleContext->ProcessorEntries[k].32;
                v131 = (__int64)&StaticRescheduleContext->ProcessorEntries[k].NewThread;
                v129 = (__int64)&StaticRescheduleContext->ProcessorEntries[k].0 + 1;
LABEL_253:
                v132 = *(_DWORD *)(v46 - 96);
                LODWORD(v367) = (v132 >> 1) & 1;
                if ( (unsigned int)v367 >= ((*(unsigned __int8 *)v130 >> 1) & 1u) )
                {
                  if ( (v132 & 2) != 0 )
                  {
                    if ( (_BYTE)v108 )
                    {
                      v244 = (__int64)v370;
                      v245 = (_KTHREAD *)(v46 - 216);
                      v246 = 0LL;
                      do
                      {
                        v247 = v246;
                        v248 = StaticRescheduleContext->ProcessorEntries[v246].NewThread;
                        v249 = StaticRescheduleContext->ProcessorEntries[v246].Prcb;
                        v250 = (unsigned __int64)&v248[-1].Padding[4] + 7;
                        if ( v249 == (_KPRCB *)v244 )
                        {
                          if ( v250 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v248) )
                          {
                            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v278 + 116) |= 2u;
                            }
                            *(_BYTE *)(v278 + 565) = 1;
                            KiInsertDeferredReadyList(&v369, v278);
                            v245 = (_KTHREAD *)(v46 - 216);
                          }
                          StaticRescheduleContext->ProcessorEntries[v247].CompareThread = v245;
                          v251 = StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags;
                          StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xFE;
                          StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xC0 | (2 * ((*(_DWORD *)(v46 - 96) & 2) != 0)) & 0xC3 | 4;
                          StaticRescheduleContext->ProcessorEntries[v247].NewThread = v245;
                          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v247].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v245) )
                          {
                            *(_DWORD *)(v46 + 320) = *(_DWORD *)(v252 + 36);
                          }
                        }
                        else
                        {
                          v260 = v249->SmtIsolationThread;
                          if ( v250 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v248) )
                          {
                            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v280 + 116) |= 2u;
                            }
                            *(_BYTE *)(v280 + 565) = 1;
                            KiInsertDeferredReadyList(&v369, v280);
                            v245 = (_KTHREAD *)(v46 - 216);
                          }
                          StaticRescheduleContext->ProcessorEntries[v247].CompareThread = v245;
                          v261 = StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags;
                          StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags = v261 & 0xFE;
                          v262 = v261 & 0xC4 | (2 * ((*(_DWORD *)(v46 - 96) & 2) != 0)) & 0xC7 | 0x24;
                          v263 = v261 & 0xC4 | (2 * ((*(_DWORD *)(v46 - 96) & 2) != 0)) & 0xC7 | 4;
                          if ( v245 == v260 )
                          {
                            v262 = v263;
                          }
                          StaticRescheduleContext->ProcessorEntries[v247].AllCompareThreadStateFlags = v262;
                          StaticRescheduleContext->ProcessorEntries[v247].NewThread = v260;
                          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v247].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v260) )
                          {
                            *(_DWORD *)(v264 + 536) = *(_DWORD *)(v265 + 36);
                          }
                        }
                        v246 = (unsigned int)(v246 + 1);
                      }
                      while ( (unsigned int)v246 < StaticRescheduleContext->ProcessorCount );
                    }
                  }
                  else
                  {
                    v205 = v109->Prcb;
                    if ( (unsigned __int64)(*(_QWORD *)v131 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                      && !KiIsPrcbThread(*(_KTHREAD **)v131) )
                    {
                      if ( (*v215 & 1) != 0 )
                      {
                        *(_DWORD *)(v214 + 116) |= 2u;
                      }
                      *(_BYTE *)(v214 + 565) = 1;
                      KiInsertDeferredReadyList(&v369, v214);
                    }
                    *(_QWORD *)v379 = v46 - 216;
                    v206 = *(_BYTE *)v130 & 0xFC;
                    *(_BYTE *)v130 &= ~1u;
                    *(_BYTE *)v130 = (v206 | (2 * ((*(_DWORD *)(v46 - 96) & 2) != 0))) & 0xC3 | 4;
                    *(_QWORD *)v131 = v46 - 216;
                    *(_BYTE *)v129 &= ~1u;
                    if ( *(_UNKNOWN **)(v46 + 328) != &unk_140FCAF40 )
                    {
                      *(_DWORD *)(v46 + 320) = v205->Number;
                    }
                  }
                }
                else if ( (_BYTE)v108 )
                {
                  v133 = (__int64)v370;
                  v134 = (_KTHREAD *)(v46 - 216);
                  v135 = 0LL;
                  do
                  {
                    v136 = v135;
                    v137 = StaticRescheduleContext->ProcessorEntries[v135].NewThread;
                    v138 = StaticRescheduleContext->ProcessorEntries[v135].Prcb;
                    v139 = (unsigned __int64)&v137[-1].Padding[4] + 7;
                    if ( v138 == (_KPRCB *)v133 )
                    {
                      if ( v139 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v137) )
                      {
                        if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) & 1) != 0 )
                        {
                          *(_DWORD *)(v282 + 116) |= 2u;
                        }
                        *(_BYTE *)(v282 + 565) = 1;
                        KiInsertDeferredReadyList(&v369, v282);
                      }
                      StaticRescheduleContext->ProcessorEntries[v136].CompareThread = v134;
                      v272 = StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags;
                      StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = v272 & 0xFE;
                      StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = v272 & 0xC0 | (2 * ((*(_DWORD *)(v46 - 96) & 2) != 0)) & 0xC3 | 4;
                      StaticRescheduleContext->ProcessorEntries[v136].NewThread = v134;
                      *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) &= ~1u;
                      if ( !KiIsPrcbThread((_KTHREAD *)(v46 - 216)) )
                      {
                        *(_DWORD *)(v46 + 320) = *(_DWORD *)(v273 + 36);
                      }
                    }
                    else
                    {
                      v140 = v138->IdleThread;
                      if ( v139 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v137) )
                      {
                        if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) & 1) != 0 )
                        {
                          *(_DWORD *)(v276 + 116) |= 2u;
                        }
                        *(_BYTE *)(v276 + 565) = 1;
                        KiInsertDeferredReadyList(&v369, v276);
                      }
                      StaticRescheduleContext->ProcessorEntries[v136].CompareThread = v140;
                      StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags |= 1u;
                      StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags ^ ((2 * (*((_DWORD *)&v140->0 + 1) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                      StaticRescheduleContext->ProcessorEntries[v136].NewThread = v140;
                      *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) &= ~1u;
                      if ( !KiIsPrcbThread(v140) )
                      {
                        *(_DWORD *)(v141 + 536) = *(_DWORD *)(v142 + 36);
                      }
                    }
                    v135 = (unsigned int)(v135 + 1);
                  }
                  while ( (unsigned int)v135 < StaticRescheduleContext->ProcessorCount );
                  v104 = p_CompareThread;
                }
                v207 = 0;
                StaticRescheduleContext->MaximumThreadIsolationWidth = v367;
                v208 = 0LL;
                for ( m = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                      (unsigned int)v208 < StaticRescheduleContext->ProcessorCount;
                      v208 = (unsigned int)(v208 + 1) )
                {
                  v207 |= KiCommitRescheduleContextEntry(
                            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                  + 32 * v208
                                                                  + 8 * (unsigned int)v208),
                            a1,
                            m,
                            &v369);
                }
                if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
                {
                  CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
                  if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
                  {
                    CoreControlBlock->ScanStartIndex = 0;
                  }
                }
                v389 = *(_QWORD *)&v387.OldIrql;
                if ( !v104 )
                {
                  v213 = &v389;
                  LODWORD(v212) = 1;
                  goto LABEL_410;
                }
                if ( v104 == 1 )
                {
                  v211 = *(unsigned __int8 **)(*(_QWORD *)&v387.OldIrql + 36632LL);
                  LODWORD(v212) = *v211;
                  v213 = (__int64 *)(v211 + 8);
                }
                else
                {
                  v213 = 0LL;
                  LODWORD(v212) = 0;
                }
                while ( (_DWORD)v212 )
                {
LABEL_410:
                  v212 = (unsigned int)(v212 - 1);
                  _InterlockedAnd64((volatile signed __int64 *)(v213[v212] + 48), 0LL);
                }
                v40 = v366;
                if ( v207 )
                {
                  v188 = 0LL;
                  if ( StaticRescheduleContext->ProcessorCount )
                  {
                    while ( 2 )
                    {
                      v189 = StaticRescheduleContext->ProcessorEntries[v188].Prcb;
                      if ( (StaticRescheduleContext->ProcessorEntries[v188].___u6[0] & 0x10) == 0 )
                      {
                        u6 = StaticRescheduleContext->ProcessorEntries[v188].___u6;
                        if ( (*u6 & 8) != 0 && v189->IdleHalt )
                        {
                          v187 = a1->DeferredDispatchInterrupts.TargetType;
                          if ( !v187 )
                          {
                            a1->DeferredDispatchInterrupts.TargetType = 1;
                            a1->DeferredDispatchInterrupts.SingleTargetIndex = v189->Number;
                            goto LABEL_334;
                          }
                          if ( v187 != 1 )
                          {
                            goto LABEL_356;
                          }
                          v192 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( v192 != v189->Number )
                          {
                            a1->DeferredDispatchInterrupts.TargetType = 2;
                            v193 = *((_DWORD *)KiGlobalState + v192);
                            v194 = v193 >> 6;
                            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v194 )
                            {
                              goto LABEL_355;
                            }
                            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v194 )
                            {
                              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v194 + 1;
LABEL_355:
                              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v194] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v194] | (1LL << (v193 & 0x3F));
                            }
LABEL_356:
                            v195 = v189->Group;
                            v196 = v189->GroupSetMember;
                            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)v195 )
                            {
                              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v195 )
                              {
                                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v195 + 1;
                                goto LABEL_357;
                              }
                            }
                            else
                            {
LABEL_357:
                              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v195] |= v196;
                            }
                          }
                        }
LABEL_334:
                        if ( (*u6 & 2) != 0 )
                        {
                          EtwTraceScheduleThread(
                            (__int64)StaticRescheduleContext->ProcessorEntries[v188].NewThread,
                            v189,
                            0LL);
                        }
                        if ( (*u6 & 4) != 0 )
                        {
                          if ( v189->SchedulerAssist )
                          {
                            if ( a1->SchedulerAssist )
                            {
                              if ( a1 != v189 )
                              {
                                v197 = *(_DWORD *)v189->SchedulerAssist;
                                if ( (v197 & 0x100000) != 0
                                  || (v197 & 0x40000) != 0
                                  && (unsigned __int8)v197 < StaticRescheduleContext->ProcessorEntries[v188].KickPriority )
                                {
                                  v198 = a1->SchedulerAssist;
                                  v198[3] = 2;
                                  v199 = v189->Number;
                                  LODWORD(v367) = v189->Number;
                                  if ( !HvlpVirtualProcessorsIdentityMapped )
                                  {
                                    LODWORD(v199) = (unsigned __int8)byte_140FC8141[2 * v199] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v199] << 6);
                                    LODWORD(v367) = v199;
                                  }
                                  v198[2] = v199;
                                  if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                  {
                                    EtwTraceXSchedulerPriorityKickSend(v189->Number, 2);
                                    LODWORD(v199) = v367;
                                  }
                                  __writemsr(0x400000C2u, (unsigned int)v199);
                                }
                              }
                            }
                          }
                        }
                        if ( (*u6 & 1) != 0 )
                        {
                          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v188].NewThread->KeReferenceCount);
                        }
                        v188 = (unsigned int)(v188 + 1);
                        if ( (unsigned int)v188 >= StaticRescheduleContext->ProcessorCount )
                        {
                          v40 = v366;
                          goto LABEL_342;
                        }
                        continue;
                      }
                      break;
                    }
                    v191 = a1->DeferredDispatchInterrupts.TargetType;
                    if ( !v191 )
                    {
                      a1->DeferredDispatchInterrupts.TargetType = 1;
                      a1->DeferredDispatchInterrupts.SingleTargetIndex = v189->Number;
                      goto LABEL_351;
                    }
                    if ( v191 == 1 )
                    {
                      v200 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                      if ( v200 == v189->Number )
                      {
                        goto LABEL_351;
                      }
                      a1->DeferredDispatchInterrupts.TargetType = 2;
                      v201 = *((_DWORD *)KiGlobalState + v200);
                      v202 = v201 >> 6;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v202 )
                      {
                        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v202 )
                        {
                          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v202 + 1;
                          goto LABEL_369;
                        }
                      }
                      else
                      {
LABEL_369:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v202] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v202] | (1LL << (v201 & 0x3F));
                      }
                    }
                    v203 = v189->Group;
                    v204 = v189->GroupSetMember;
                    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)v203 )
                    {
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v203 )
                      {
                        goto LABEL_351;
                      }
                      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v203 + 1;
                    }
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v203] |= v204;
LABEL_351:
                    u6 = StaticRescheduleContext->ProcessorEntries[v188].___u6;
                    goto LABEL_334;
                  }
                }
LABEL_342:
                v10 = v368;
                goto LABEL_81;
              }
            }
            v58 &= ~*(_QWORD *)(v95 + 200);
            KiReleasePrcbLocksForIsolationUnit((__int64 *)&v367);
          }
        }
        _BitScanReverse64(&v173, v58);
        v174 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v173;
        LODWORD(v367) = 0;
        v175 = 36640LL;
        if ( (*(_DWORD *)(v46 - 96) & 2) == 0 )
        {
          v175 = 200LL;
        }
        v40 = *(_QWORD *)(v175 + KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v174)]) | v366;
        v366 = v40;
        *((_QWORD *)&v377 + 1) = *(_QWORD *)(*((_QWORD *)&v377 + 1) + 8LL);
        KiRemoveThreadFromReadyQueue(v376, v46, SBYTE4(v377));
        KiInsertDeferredReadyList(&v369, v49);
      }
      else
      {
        if ( *(_QWORD *)(v46 + 352) != KiCpuSetSequence && (*(_DWORD *)(v46 - 100) & 8) == 0 )
        {
          *((_QWORD *)&v377 + 1) = *(_QWORD *)(*((_QWORD *)&v377 + 1) + 8LL);
          KiRemoveThreadFromReadyQueue(v376, v46, SBYTE4(v377));
          v44 = *(_BYTE *)(v46 + 172);
          if ( v44 == 1 )
          {
            *(_DWORD *)(v46 - 100) |= 2u;
          }
          else if ( v44 == 5 )
          {
            v45 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v46 + 220);
            if ( *(_BYTE *)(v46 + 175) )
            {
              *(_QWORD *)(v46 + 784) += v45;
            }
            else
            {
              *(_QWORD *)(v46 + 776) += v45;
            }
          }
          *(_BYTE *)(v46 + 172) = 7;
          *(struct _SINGLE_LIST_ENTRY *)v46 = v369;
          v369.Next = (struct _SINGLE_LIST_ENTRY *)v46;
        }
LABEL_80:
        v40 = v366;
        v368 = ++v10;
      }
    }
    v54 = *(_DWORD *)(*(_QWORD *)(v46 + 328) + 136LL);
    if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
      && !KiVariableQuantumEnabled
      && (v54 & 0x780) != 0x400 )
    {
      v53 = 0;
      goto LABEL_98;
    }
    if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v54 & 0x780) != 0x400
        && (v54 & 0x780) != 0x480
        && (KiDynamicHeteroCpuPolicyMask & 1) != 0
        && (*(_DWORD *)(*(_QWORD *)(v46 + 328) + 136LL) & 0x2000) != 0 )
      {
        v53 = 0;
        goto LABEL_98;
      }
    }
    else if ( (v54 & 0x780) != 0x400
           && (KiDynamicHeteroCpuPolicyMask & 1) != 0
           && (*(_DWORD *)(*(_QWORD *)(v46 + 328) + 136LL) & 0x2000) != 0 )
    {
      v53 = 0;
      goto LABEL_98;
    }
    v53 = KiProcessPolicyToQosMappingTable[(v54 >> 7) & 0xF];
    if ( v53 == 7 )
    {
      if ( *(char *)(v46 - 21) >= 15 )
      {
        v53 = 0;
        goto LABEL_98;
      }
      if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
      {
        goto LABEL_172;
      }
      if ( *(char *)(v46 - 21) >= KiDynamicHeteroCpuPolicyImportantPriority )
      {
        v53 = 0;
        goto LABEL_98;
      }
      if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(v46 - 100) & 0x400) != 0
        && *(char *)(v46 - 21) >= 8 )
      {
        v53 = 0;
      }
      else
      {
LABEL_172:
        v53 = 6;
      }
    }
LABEL_98:
    v49 = v46 - 216;
    goto LABEL_99;
  }
  v25 = a6;
  v26 = 0LL;
  v386 = 0LL;
  v384 = 0LL;
  v371.Next = 0LL;
  v385 = 0LL;
  BYTE4(v385) = 32;
  v387.LockQueue = 0LL;
  if ( (*(_DWORD *)(a6 + 8) & 0xFFFFFFFE) == 0 )
  {
    goto LABEL_34;
  }
  if ( (KiVelocityFlags & 0x200000) == 0 )
  {
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a5);
      }
      while ( *(_QWORD *)v25 );
    }
    goto LABEL_676;
  }
  v387.LockQueue.Lock = (unsigned __int64 *volatile)a6;
  v387.LockQueue.Next = 0LL;
  v302 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v387);
  if ( v302 )
  {
    KxWaitForLockOwnerShip((__int64)&v387, v302);
LABEL_676:
    a3 = v396;
  }
  v287 = (*(_DWORD *)(v25 + 8) & 0xFFFFFFFE) == 0;
  v303 = *(_DWORD *)(v25 + 8) & 0xFFFFFFFE;
  v384 = v25;
  LODWORD(v385) = v303;
  v386 = v25 + 64;
  if ( v287 )
  {
    BYTE4(v385) = 32;
    *((_QWORD *)&v385 + 1) = 0LL;
  }
  else
  {
    _BitScanReverse((unsigned int *)&v304, v303);
    LODWORD(a5) = 0;
    BYTE4(v385) = v304;
    *((_QWORD *)&v385 + 1) = v25 + 16 * v304 + 64;
  }
  v286 = 0;
  LODWORD(a5) = 0;
  v366 = 0LL;
LABEL_590:
  while ( v286 < 0x40 && *((_QWORD *)&v385 + 1) )
  {
    while ( 1 )
    {
      v305 = (struct _SINGLE_LIST_ENTRY *)**((_QWORD **)&v385 + 1);
      *((_QWORD *)&v385 + 1) = v305;
      if ( v305 != (struct _SINGLE_LIST_ENTRY *)(v386 + 16LL * BYTE4(v385)) )
      {
        break;
      }
      v330 = v385 & ~(1 << SBYTE4(v385));
      LODWORD(v385) = v330;
      if ( !v330 )
      {
        BYTE4(v385) = 0;
        *((_QWORD *)&v385 + 1) = 0LL;
        goto LABEL_632;
      }
      _BitScanReverse(&v331, v330);
      LODWORD(v367) = 0;
      BYTE4(v385) = v331;
      *((_QWORD *)&v385 + 1) = v386 + 16LL * (unsigned __int8)v331;
    }
    v306 = a3 & *(_QWORD *)(v8 + 8);
    if ( !v306 )
    {
      break;
    }
    v307 = v306 & ~v26;
    if ( !v307 )
    {
      break;
    }
    v308 = (_KTHREAD *)&v305[-27];
    v309 = v305[45].Next;
    v310 = *(unsigned __int16 *)(a2 + 136);
    if ( (unsigned __int16)v310 >= LOWORD(v309->Next) )
    {
      v311 = 0LL;
    }
    else
    {
      v311 = v309[v310 + 1].Next;
    }
    v312 = KiComputeThreadQos((__int64)&v305[-27]);
    Next_high = (unsigned int)v305[-17].Next;
    if ( Next_high <= HIDWORD(v305[-17].Next) )
    {
      Next_high = HIDWORD(v305[-17].Next);
    }
    v314 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                     + 24LL
                     * (BYTE5(v305[37].Next)
                      + *(unsigned __int8 *)(a2 + 185)
                      * ((unsigned int)(Next_high >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v312))
                     + 16);
    if ( (v314 & (unsigned __int64)v311) != 0 )
    {
      v311 = (struct _SINGLE_LIST_ENTRY *)(v314 & (unsigned __int64)v311);
    }
    v315 = (unsigned __int64)v311 & *(_QWORD *)(a2 + 8LL * ((LODWORD(v305[-12].Next) >> 1) & 1) + 16) & v307;
    v316 = v305[-14].Next;
    v317 = v315;
    if ( v316
      && SBYTE3(v305[-3].Next) < 16
      && ((__int64)v305[-12].Next & 0x200) == 0
      && !HIDWORD(v305[33].Next)
      && BYTE6(v305[21].Next) != 1 )
    {
      v315 = 0LL;
      if ( v317 )
      {
        v357 = v316 + 16;
        v358 = *(unsigned __int16 *)(a2 + 136) << 6;
        do
        {
          _BitScanForward64(&v359, v317);
          LODWORD(v367) = 0;
          if ( !KiCheckForMaxOverQuotaScb((__int64)&v357[58
                                                       * *((unsigned int *)qword_140F27D28 + (unsigned int)(v358 + v359))]) )
          {
            v315 |= 1LL << v360;
          }
        }
        while ( v317 );
      }
      p_CompareThread = v315;
      if ( KiPerfIsoEnabled && KiIsThreadRankBiased((__int64)&v305[-27], a1) )
      {
        KiFindRankBiasedIdleSmtSet(v329, &p_CompareThread);
        v315 = p_CompareThread;
      }
    }
    if ( !v315 )
    {
      if ( v305[44].Next != (struct _SINGLE_LIST_ENTRY *)KiCpuSetSequence && (HIDWORD(v305[-13].Next) & 8) == 0 )
      {
        v318 = BYTE4(v385);
        v319 = v384;
        *((_QWORD *)&v385 + 1) = *(_QWORD *)(*((_QWORD *)&v385 + 1) + 8LL);
        if ( ((__int64)v305[-12].Next & 0x400000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v305[94].Next, 0xFFFBFFFF);
        }
        v320 = v305->Next;
        if ( v305->Next[1].Next != v305 || (v321 = v305[1].Next, v321->Next != v305) )
        {
          __fastfail(3u);
        }
        v321->Next = v320;
        v320[1].Next = v321;
        if ( v321 == v320 )
        {
          *(_DWORD *)(v319 + 8) &= ~(1 << v318);
        }
        v287 = (*(_DWORD *)(v319 + 12))-- == 1;
        if ( v287 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v319 + 720) + 392LL), ~*(_QWORD *)(v319 + 712));
        }
        *(_QWORD *)(v319 + 16) -= LODWORD(v305[196].Next);
        if ( v305[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v319 + 776) )
        {
          v322 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v319 + 768), 0LL) )
          {
            do
            {
              if ( (++v322 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v322);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v319 + 768) );
          }
          if ( v305[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v319 + 776) )
          {
            --*(_DWORD *)(v319 + 784);
            *(_QWORD *)(v319 + 792) -= HIDWORD(v305[196].Next);
            if ( !*(_DWORD *)(v319 + 784) )
            {
              *(_QWORD *)(v319 + 1760) = 0LL;
            }
            v323 = BYTE5(v305[201].Next) + 8 * (BYTE6(v305[201].Next) + 2LL * BYTE4(v305[201].Next));
            *(_QWORD *)(v319 + 8 * v323 + 864) -= HIDWORD(v305[196].Next);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v319 + 768), 0LL);
        }
        v324 = BYTE4(v305[21].Next);
        if ( v324 == 1 )
        {
          HIDWORD(v305[-13].Next) |= 2u;
        }
        else if ( v324 == 5 )
        {
          v325 = SharedUserData.TickCount.LowPart - HIDWORD(v305[27].Next);
          if ( HIBYTE(v305[21].Next) )
          {
            v305[98].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v305[98].Next + v325);
          }
          else
          {
            v305[97].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v305[97].Next + v325);
          }
        }
        BYTE4(v305[21].Next) = 7;
        v305->Next = v371.Next;
        v371.Next = v305;
      }
      LODWORD(a5) = ++v286;
      goto LABEL_631;
    }
    if ( KiCheckThreadAffinity((__int64)&v305[-27]) )
    {
      v332 = v315;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v332 )
          {
            v26 = v366;
            if ( !v315 )
            {
              v8 = a2;
              ++v286;
              a3 = v396;
              LODWORD(a5) = v286;
              goto LABEL_590;
            }
            goto LABEL_690;
          }
          _BitScanReverse64(&v333, v332);
          v334 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v333;
          LODWORD(v367) = 0;
          v335 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v334)];
          LODWORD(v334) = (LODWORD(v305[-12].Next) >> 1) & 1;
          v393 = v335;
          v336 = v335 & 0xFFFFFFFFFFFFFFFEuLL | (unsigned int)v334;
          v375 = v336;
          if ( (_DWORD)v334 )
          {
            break;
          }
          v339 = &v393;
          v338 = 1;
LABEL_659:
          v340 = 0LL;
          while ( !_interlockedbittestandset64((volatile signed __int32 *)(v339[v340] + 48), 0LL) )
          {
            v340 = (unsigned int)(v340 + 1);
            if ( (unsigned int)v340 >= v338 )
            {
              goto LABEL_662;
            }
          }
LABEL_693:
          while ( (_DWORD)v340 )
          {
            v340 = (unsigned int)(v340 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v339[v340] + 48), 0LL);
          }
          v332 &= ~*(_QWORD *)(v335 + 200);
        }
        v337 = *(_BYTE **)(v335 + 36632);
        v338 = (unsigned __int8)*v337;
        v339 = (__int64 *)(v337 + 8);
        LODWORD(v340) = 0;
        if ( *v337 )
        {
          goto LABEL_659;
        }
LABEL_662:
        if ( (_DWORD)v340 != v338 )
        {
          goto LABEL_693;
        }
        if ( (unsigned int)KiIsIsolationUnitIdleByHandle((int *)&v375) )
        {
          v341 = v305[-14].Next;
          if ( !v341
            || !(struct _SINGLE_LIST_ENTRY *)((char *)v341 + *(unsigned int *)(v335 + 216))
            || !KiIsThreadConstrainedBySchedulingGroup((__int64)&v305[-27])
            || KiShouldPreemptionBeDeferred(v352)
            || !KiCheckForMaxOverQuotaScb(v353) )
          {
            KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v384, (__int64)&v305[-27]);
            v342 = a1->StaticRescheduleContext;
            memset_0(v342, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
            KiStartRescheduleContext(v342, &v375, 0LL);
            KiScheduleThreadToRescheduleContext(&v342->ProcessorCount, v308, v335, 0, &v371);
            v343 = 0;
            v344 = 0LL;
            v345 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
            if ( v342->ProcessorCount )
            {
              do
              {
                v343 |= KiCommitRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v342->ProcessorEntries
                                                                + 32 * v344
                                                                + 8 * (unsigned int)v344),
                          a1,
                          v345,
                          &v371);
                v344 = (unsigned int)(v344 + 1);
              }
              while ( (unsigned int)v344 < v342->ProcessorCount );
              v346 = 16LL;
              v347 = (__int64)v342;
            }
            else
            {
              v346 = (__int64)v342;
              v347 = 16LL;
            }
            if ( v342->IsolationWidth == KiIsolationWidthCore )
            {
              v348 = *(_BYTE **)(*(_QWORD *)(v346 + v347) + 36632LL);
              if ( ++v348[1] >= *v348 )
              {
                v348[1] = 0;
              }
            }
            v394[0] = v336 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v336 & 1) == 0 )
            {
              v351 = v394;
              LODWORD(v350) = 1;
              goto LABEL_673;
            }
            v349 = *(_BYTE **)((v336 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            LODWORD(v350) = (unsigned __int8)*v349;
            v351 = v349 + 8;
            if ( *v349 )
            {
              do
              {
LABEL_673:
                v350 = (unsigned int)(v350 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v351[v350] + 48LL), 0LL);
              }
              while ( (_DWORD)v350 );
            }
            v26 = v366;
            v287 = v343 == 0;
            v286 = a5;
            v8 = a2;
            a3 = v396;
            if ( v287 )
            {
              goto LABEL_590;
            }
            v285 = 0LL;
            if ( v342->ProcessorCount )
            {
              while ( 2 )
              {
                v288 = v342->ProcessorEntries[v285].___u6[0];
                v289 = v342->ProcessorEntries[v285].Prcb;
                if ( (v288 & 0x10) == 0 )
                {
                  if ( (v288 & 8) != 0 && v289->IdleHalt )
                  {
                    v284 = a1->DeferredDispatchInterrupts.TargetType;
                    if ( !v284 )
                    {
                      goto LABEL_549;
                    }
                    if ( v284 != 1 )
                    {
                      goto LABEL_576;
                    }
                    v296 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                    if ( v296 != v289->Number )
                    {
                      a1->DeferredDispatchInterrupts.TargetType = 2;
                      v297 = *((_DWORD *)KiGlobalState + v296);
                      v298 = v297 >> 6;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v298 )
                      {
                        goto LABEL_575;
                      }
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v298 )
                      {
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v298 + 1;
LABEL_575:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v298] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v298] | (1LL << (v297 & 0x3F));
                      }
LABEL_576:
                      v294 = v289->Group;
                      v295 = v289->GroupSetMember;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v294 )
                      {
LABEL_577:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v294] |= v295;
                        goto LABEL_550;
                      }
LABEL_570:
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v294 )
                      {
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v294 + 1;
                        goto LABEL_577;
                      }
                    }
                  }
LABEL_550:
                  if ( (v342->ProcessorEntries[v285].___u6[0] & 2) != 0 )
                  {
                    EtwTraceScheduleThread((__int64)v342->ProcessorEntries[v285].NewThread, v289, 0LL);
                  }
                  if ( (v342->ProcessorEntries[v285].___u6[0] & 4) != 0 )
                  {
                    if ( v289->SchedulerAssist )
                    {
                      if ( a1->SchedulerAssist )
                      {
                        if ( a1 != v289 )
                        {
                          v299 = *(_DWORD *)v289->SchedulerAssist;
                          if ( (v299 & 0x100000) != 0
                            || (v299 & 0x40000) != 0
                            && (unsigned __int8)v299 < v342->ProcessorEntries[v285].KickPriority )
                          {
                            v300 = a1->SchedulerAssist;
                            v300[3] = 2;
                            v301 = v289->Number;
                            if ( !HvlpVirtualProcessorsIdentityMapped )
                            {
                              LODWORD(v301) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v301] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v301] << 6);
                            }
                            v300[2] = v301;
                            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                            {
                              EtwTraceXSchedulerPriorityKickSend(v289->Number, 2);
                            }
                            __writemsr(0x400000C2u, (unsigned int)v301);
                          }
                        }
                      }
                    }
                  }
                  if ( (v342->ProcessorEntries[v285].___u6[0] & 1) != 0 )
                  {
                    _InterlockedDecrement16(&v342->ProcessorEntries[v285].NewThread->KeReferenceCount);
                  }
                  v285 = (unsigned int)(v285 + 1);
                  if ( (unsigned int)v285 >= v342->ProcessorCount )
                  {
                    v286 = a5;
                    v8 = a2;
                    a3 = v396;
                    goto LABEL_590;
                  }
                  continue;
                }
                break;
              }
              v290 = a1->DeferredDispatchInterrupts.TargetType;
              if ( !v290 )
              {
LABEL_549:
                a1->DeferredDispatchInterrupts.TargetType = 1;
                a1->DeferredDispatchInterrupts.SingleTargetIndex = v289->Number;
                goto LABEL_550;
              }
              if ( v290 == 1 )
              {
                v291 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                if ( v291 == v289->Number )
                {
                  goto LABEL_550;
                }
                a1->DeferredDispatchInterrupts.TargetType = 2;
                v292 = *((_DWORD *)KiGlobalState + v291);
                v293 = v292 >> 6;
                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v293 )
                {
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v293 )
                  {
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v293 + 1;
                    goto LABEL_568;
                  }
                }
                else
                {
LABEL_568:
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v293] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v293] | (1LL << (v292 & 0x3F));
                }
              }
              v294 = v289->Group;
              v295 = v289->GroupSetMember;
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v294 )
              {
                goto LABEL_577;
              }
              goto LABEL_570;
            }
LABEL_631:
            v8 = a2;
            a3 = v396;
            goto LABEL_590;
          }
        }
        v315 &= ~*(_QWORD *)(v335 + 200);
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v375);
      }
    }
LABEL_690:
    _BitScanReverse64(&v354, v315);
    v8 = a2;
    v355 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(a2 + 136) + (int)v354)];
    v356 = (int)v305[-12].Next;
    LODWORD(v367) = 0;
    if ( (v356 & 2) != 0 )
    {
      v26 |= *(_QWORD *)(v355 + 36640);
    }
    else
    {
      v26 |= *(_QWORD *)(v355 + 200);
    }
    v366 = v26;
    KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v384, (__int64)&v305[-27]);
    KiInsertDeferredReadyList(&v371, (__int64)&v305[-27]);
    a3 = v396;
  }
LABEL_632:
  if ( (KiVelocityFlags & 0x200000) != 0 )
  {
    _m_prefetchw(&v387);
    v326 = (__int64)v387.LockQueue.Next;
    if ( !v387.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v387.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v387) == &v387 )
      {
        goto LABEL_34;
      }
      v326 = KxWaitForLockChainValid(&v387);
    }
    v387.LockQueue.Next = 0LL;
    v327 = (volatile __int64 *)(v326 + 8);
    Lock = (unsigned __int8)v387.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v327, (__int64)v387.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v365, 0);
      KiWakeAddressAll((unsigned __int64)v327);
    }
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)a6, 0LL);
  }
LABEL_34:
  v27 = a1->DeferredDispatchInterrupts.TargetType;
  v28 = 31;
  if ( v27 )
  {
    if ( v27 == 1 )
    {
      v29 = 31;
      v30 = a1->DeferredDispatchInterrupts.Level;
      v31 = KeGetCurrentPrcb();
      v382 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v381 = 6LL;
      v383 = 0LL;
      ++v31->SynchCounters.IpiSendSoftwareInterruptCount;
      if ( v30 != 1 )
      {
        v29 = 47;
      }
      HalpInterruptSendIpi((__int64)&v381, v29);
    }
    else
    {
      KiSendSoftwareInterruptAffinity(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
        a1->DeferredDispatchInterrupts.Level);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
      memset_0(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
        0,
        sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
  }
  v32 = v371.Next;
  if ( v371.Next )
  {
    v33 = 0;
    v371.Next = v371.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, v32 - 27, &v371, 0LL);
      v32 = v371.Next;
      ++v33;
      if ( v371.Next )
      {
        v371.Next = v371.Next->Next;
      }
      if ( (v33 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v32 );
    v34 = a1->DeferredDispatchInterrupts.TargetType;
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        v35 = a1->DeferredDispatchInterrupts.Level;
        v36 = KeGetCurrentPrcb();
        v382 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v381 = 6LL;
        v383 = 0LL;
        ++v36->SynchCounters.IpiSendSoftwareInterruptCount;
        if ( v35 != 1 )
        {
          v28 = 47;
        }
        HalpInterruptSendIpi((__int64)&v381, v28);
      }
      else
      {
        KiSendSoftwareInterruptAffinity(
          &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
          a1->DeferredDispatchInterrupts.Level);
      }
      if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
      {
        goto LABEL_55;
      }
LABEL_32:
      a1->DeferredDispatchInterrupts.TargetType = 0;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
    }
  }
}
