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
  __int64 v6; // r12
  __int64 v8; // rsi
  bool MayStealStandbyThread; // al
  unsigned __int64 Type; // rdx
  unsigned int v12; // r13d
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  char GroupIndex; // cl
  unsigned __int64 v16; // rdx
  __int64 v17; // rdi
  bool v18; // al
  char v19; // al
  unsigned __int8 v20; // al
  unsigned int v21; // r15d
  unsigned int v22; // edx
  unsigned __int8 Level; // r8
  struct _KPRCB *CurrentPrcb; // rax
  char v25; // di
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  unsigned __int8 v27; // al
  char v28; // dl
  struct _KPRCB *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // r13
  unsigned __int8 v32; // al
  unsigned int v33; // r15d
  unsigned int v34; // edx
  unsigned __int8 v35; // r8
  struct _KPRCB *v36; // rax
  char v37; // di
  struct _SINGLE_LIST_ENTRY *v38; // rbx
  unsigned __int8 v39; // al
  unsigned __int8 v40; // r8
  struct _KPRCB *v41; // rax
  unsigned int v42; // ebx
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // r15
  unsigned int i; // ecx
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // rsi
  __int64 v50; // r15
  __int64 v51; // rax
  __int64 v52; // rbx
  _WORD *v53; // rcx
  __int64 v54; // r12
  __int64 v55; // rcx
  int v56; // r9d
  unsigned int v57; // ebx
  unsigned int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // r10
  unsigned __int64 v61; // r15
  __int64 v62; // rcx
  __int64 v63; // r10
  unsigned int v64; // r9d
  __int64 v65; // rbx
  unsigned int v66; // edi
  __int64 v67; // r15
  __int64 v68; // r15
  __int64 v69; // rax
  __int64 v70; // rsi
  _WORD *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // rcx
  int v76; // r9d
  unsigned int v77; // r12d
  unsigned int v78; // ecx
  __int64 v79; // rcx
  unsigned __int64 v80; // rsi
  __int64 v81; // rax
  __int64 v82; // r13
  __int64 v83; // rbx
  __int64 v84; // r12
  char v85; // al
  __int64 v86; // rcx
  unsigned __int64 *v87; // r8
  unsigned __int64 v88; // rax
  __int64 v89; // r9
  int v90; // edx
  int v91; // edx
  unsigned int v92; // ecx
  unsigned int v93; // eax
  unsigned __int64 v94; // r10
  unsigned __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // r13
  unsigned int v98; // eax
  unsigned __int64 v99; // rbx
  _BYTE *v100; // rax
  unsigned int v101; // r8d
  _QWORD *v102; // r9
  _QWORD *v103; // r11
  unsigned __int64 v104; // r8
  unsigned int v105; // ebx
  int v106; // r8d
  __int64 v107; // rcx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  unsigned int ProcessorCount; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v110; // r12
  __int64 j; // rcx
  _KI_RESCHEDULE_CONTEXT *v112; // r11
  unsigned __int64 v113; // r9
  int v114; // eax
  unsigned __int64 v115; // rcx
  __int64 v116; // rdx
  unsigned int v117; // eax
  unsigned __int64 v118; // rbx
  _BYTE *v119; // rax
  _QWORD *v120; // r10
  unsigned __int64 v121; // rdx
  int v122; // edx
  _KI_RESCHEDULE_CONTEXT *v123; // rsi
  unsigned int v124; // r8d
  unsigned __int8 *v125; // r11
  __int64 v126; // rdi
  __int64 m; // rcx
  unsigned int v128; // eax
  __int64 v129; // r15
  __int64 v130; // r9
  __int64 p_NewThread; // r10
  unsigned int v132; // ecx
  __int64 v133; // rdi
  _KTHREAD *v134; // rbx
  __int64 v135; // r15
  __int64 v136; // r9
  __int64 v137; // rcx
  _KPRCB *v138; // r11
  unsigned __int64 v139; // rax
  __int64 IdleThread; // r10
  __int64 v141; // r10
  __int64 v142; // r11
  __int64 v143; // r9
  __int64 v144; // r10
  __int64 v145; // rdx
  unsigned int v146; // ecx
  __int64 v147; // r12
  __int64 v148; // r9
  __int64 v149; // rcx
  _KPRCB *v150; // r11
  unsigned __int64 v151; // rax
  __int64 v152; // r10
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
  unsigned __int64 v184; // rax
  char v185; // r9
  unsigned __int8 TargetType; // al
  __int64 v187; // r12
  __int64 v188; // r15
  _BYTE *u6; // rbx
  unsigned __int8 v190; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v192; // r8d
  __int64 v193; // rcx
  __int64 v194; // rcx
  _DWORD *SchedulerAssist; // rdx
  __int64 v196; // rcx
  unsigned int v197; // eax
  unsigned int v198; // r8d
  __int64 v199; // rcx
  __int64 v200; // rcx
  _KPRCB *v201; // r12
  char v202; // cl
  char v203; // r12
  __int64 v204; // rsi
  int k; // r15d
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  _KTHREAD *CompareThread; // rax
  _KI_RESCHEDULE_CONTEXT **p_WaitListHead; // r8
  __int64 v209; // rcx
  _BYTE *v210; // r11
  __int64 v211; // r11
  char v212; // cl
  char v213; // di
  int v214; // r12d
  unsigned int v215; // r15d
  __int64 v216; // rax
  __int64 v217; // rcx
  _BYTE *v218; // rcx
  _BYTE *v219; // rax
  int v220; // r12d
  unsigned __int8 v221; // al
  __int64 v222; // r15
  unsigned __int8 v223; // al
  unsigned __int8 v224; // al
  unsigned int v225; // eax
  __int64 v226; // rcx
  __int64 v227; // rdx
  unsigned __int64 v228; // rcx
  __int64 v229; // rcx
  unsigned int v230; // eax
  __int64 v231; // rcx
  __int64 v232; // rdx
  unsigned __int64 v233; // rcx
  _DWORD *v234; // rcx
  __int64 v235; // r13
  __int64 v236; // rcx
  __int64 v237; // rdi
  __int64 v238; // r8
  __int64 v239; // r15
  __int64 v240; // r9
  __int64 NewThread; // rcx
  _KPRCB *Prcb; // r11
  unsigned __int64 v243; // rax
  unsigned __int8 AllCompareThreadStateFlags; // al
  __int64 v245; // r11
  __int64 v246; // r12
  __int64 v247; // r9
  __int64 v248; // rcx
  _KPRCB *v249; // r10
  unsigned __int64 v250; // rax
  unsigned __int8 v251; // al
  __int64 v252; // r10
  __int64 SmtIsolationThread; // r10
  unsigned __int8 v254; // al
  unsigned __int8 v255; // cl
  unsigned __int8 v256; // al
  __int64 v257; // r10
  __int64 v258; // r11
  __int64 v259; // r11
  unsigned __int8 v260; // al
  unsigned __int8 v261; // cl
  unsigned __int8 v262; // al
  __int64 v263; // r10
  __int64 v264; // r11
  unsigned __int8 v265; // al
  __int64 v266; // r11
  unsigned __int8 v267; // al
  __int64 v268; // r11
  __int64 v269; // rcx
  __int64 v270; // rcx
  __int64 v271; // rcx
  __int64 v272; // rcx
  __int64 v273; // rcx
  __int64 v274; // rcx
  __int64 v275; // rcx
  __int64 v276; // rcx
  unsigned __int8 v277; // al
  __int64 v278; // r15
  unsigned int v279; // r12d
  bool v280; // zf
  char v281; // al
  __int64 v282; // rsi
  unsigned __int8 v283; // al
  unsigned int v284; // eax
  unsigned int v285; // r8d
  __int64 v286; // rcx
  __int64 v287; // rcx
  __int64 v288; // rdx
  unsigned int v289; // eax
  unsigned int v290; // r8d
  __int64 v291; // rcx
  int v292; // edx
  _DWORD *v293; // rcx
  __int64 v294; // r12
  _QWORD *v295; // rdx
  unsigned int v296; // ecx
  __int64 v297; // rax
  struct _SINGLE_LIST_ENTRY *v298; // rdi
  __int64 v299; // rax
  __int64 v300; // rsi
  __int64 v301; // r15
  struct _SINGLE_LIST_ENTRY *v302; // rbx
  __int64 v303; // rax
  struct _SINGLE_LIST_ENTRY *v304; // rbx
  int v305; // eax
  unsigned int Next_high; // edx
  __int64 v307; // rcx
  unsigned __int64 v308; // rsi
  struct _SINGLE_LIST_ENTRY *v309; // rax
  unsigned __int64 v310; // rdx
  char v311; // dl
  __int64 v312; // rbx
  struct _SINGLE_LIST_ENTRY *v313; // rcx
  struct _SINGLE_LIST_ENTRY *v314; // rax
  unsigned int v315; // esi
  __int64 v316; // rcx
  char v317; // al
  __int64 v318; // rcx
  __int64 v319; // rcx
  volatile __int64 *v320; // rcx
  unsigned __int8 v321; // al
  __int64 v322; // r9
  unsigned int v323; // ecx
  unsigned int v324; // eax
  unsigned __int64 v325; // r11
  unsigned __int64 v326; // rcx
  __int64 v327; // rcx
  __int64 v328; // r13
  unsigned __int64 v329; // rbx
  _BYTE *v330; // rax
  unsigned int v331; // r8d
  __int64 *v332; // r9
  __int64 v333; // rdx
  struct _SINGLE_LIST_ENTRY *v334; // rcx
  _KI_RESCHEDULE_CONTEXT *v335; // rdi
  char v336; // r12
  __int64 v337; // rsi
  int v338; // r15d
  __int64 v339; // rax
  __int64 v340; // rcx
  _BYTE *v341; // rcx
  _BYTE *v342; // rax
  __int64 v343; // rdx
  _QWORD *v344; // r8
  __int64 v345; // rcx
  __int64 v346; // rdx
  unsigned __int64 v347; // rcx
  __int64 v348; // rcx
  int v349; // eax
  struct _SINGLE_LIST_ENTRY *v350; // r10
  int v351; // r8d
  unsigned __int64 v352; // rax
  char v353; // r9
  __int64 v354; // rdx
  __int64 v355; // rcx
  __int64 v356; // rdx
  __int64 v357; // r8
  signed __int32 v358[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v359; // [rsp+30h] [rbp-D0h]
  _KPRCB *v360; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v361; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v362; // [rsp+48h] [rbp-B8h] BYREF
  _KPRCB *v363; // [rsp+50h] [rbp-B0h] BYREF
  struct _SINGLE_LIST_ENTRY v364; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v365; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v366; // [rsp+70h] [rbp-90h]
  __int64 v367; // [rsp+80h] [rbp-80h]
  unsigned __int64 v368; // [rsp+88h] [rbp-78h] BYREF
  __int64 v369; // [rsp+90h] [rbp-70h]
  __int128 v370; // [rsp+98h] [rbp-68h]
  unsigned __int64 v371; // [rsp+A8h] [rbp-58h]
  __int64 p_CompareThread; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v373; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v374; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v375; // [rsp+C8h] [rbp-38h]
  __int64 v376; // [rsp+CCh] [rbp-34h]
  __int64 v377; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v378; // [rsp+E0h] [rbp-20h]
  __int64 v379; // [rsp+F0h] [rbp-10h]
  __int128 v380; // [rsp+F8h] [rbp-8h] BYREF
  _KI_RESCHEDULE_CONTEXT *v381; // [rsp+108h] [rbp+8h]
  _QWORD v382[2]; // [rsp+110h] [rbp+10h] BYREF
  _KI_RESCHEDULE_CONTEXT *v383; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v384[2]; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v385; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v386; // [rsp+140h] [rbp+40h] BYREF
  __int64 v387; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v388[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v390; // [rsp+1B0h] [rbp+B0h]

  v390 = a3;
  v6 = a5;
  v8 = a2;
  if ( a5 )
  {
    if ( a1 == (struct _KPRCB *)a5 )
    {
      return;
    }
    MayStealStandbyThread = KiMayStealStandbyThread(a5, 0LL, 0);
    v12 = 0;
    v13 = 0x140000000uLL;
    if ( MayStealStandbyThread )
    {
      v14 = a4 & *(_QWORD *)(v8 + 8);
      while ( v14 )
      {
        GroupIndex = a1->GroupIndex;
        _BitScanForward64(&v16, __ROR8__(v14, GroupIndex));
        LODWORD(v360) = 0;
        LODWORD(v16) = (GroupIndex + (_BYTE)v16) & 0x3F;
        v14 &= ~(1LL << v16);
        Type = *((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v8 + 136) + (unsigned int)v16);
        v17 = KiProcessorBlock[Type];
        if ( v6 != v17 )
        {
          v18 = KiMayStealStandbyThread(v6, v17, 0);
          v13 = 0x140000000uLL;
          if ( v18 )
          {
            v19 = KiAttemptToStealStandbyThread(a1, v6, v17);
            v13 = 0x140000000uLL;
            if ( v19 )
            {
              break;
            }
          }
        }
      }
    }
    v362.Next = 0LL;
    v371 = 0LL;
    v369 = 0LL;
    v367 = 0LL;
    v370 = 0LL;
    BYTE4(v370) = 32;
    v366 = 0LL;
    BYTE4(v366) = 32;
    v365 = 0LL;
    if ( !*(_DWORD *)(v6 + 33880) && !*(_QWORD *)(v6 + 33968) )
    {
      goto LABEL_11;
    }
    v388[1] = v6;
    v42 = 0;
    v368 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_57:
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 48), 0LL) )
    {
      while ( 1 )
      {
        if ( (++v42 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_73:
            HvlNotifyLongSpinWait(v42);
            goto LABEL_60;
          }
          for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
          {
            Type = KiProcessorBlock[i];
            if ( (*(_BYTE *)(Type + 35) & 1) != 0 )
            {
              Type = *(_QWORD *)(Type + 36728);
              if ( !Type || !*(_BYTE *)(Type + 65) || !*(_BYTE *)(Type + 64) )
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
          v13 = 0x140000000uLL;
          goto LABEL_57;
        }
      }
    }
    v369 = v6;
    v43 = *(_DWORD *)(v6 + 33880);
    LODWORD(v370) = v43;
    v371 = v6 + 33984;
    if ( v43 )
    {
      _BitScanReverse((unsigned int *)&v44, v43);
      LODWORD(v360) = 0;
      BYTE4(v370) = v44;
      *((_QWORD *)&v370 + 1) = v6 + 16 * v44 + 33984;
      v45 = 0LL;
      v361 = 0;
      v359 = 0LL;
    }
    else
    {
      v45 = 0LL;
      BYTE4(v370) = 32;
      v359 = 0LL;
      *((_QWORD *)&v370 + 1) = 0LL;
      v361 = 0;
    }
LABEL_82:
    if ( v12 < 0x40 && *((_QWORD *)&v370 + 1) )
    {
      while ( 1 )
      {
        Type = v371;
        v49 = **((_QWORD **)&v370 + 1);
        *((_QWORD *)&v370 + 1) = v49;
        if ( v49 != v371 + 16LL * BYTE4(v370) )
        {
          break;
        }
        v92 = v370 & ~(1 << SBYTE4(v370));
        LODWORD(v370) = v92;
        if ( !v92 )
        {
          BYTE4(v370) = 0;
          *((_QWORD *)&v370 + 1) = 0LL;
          goto LABEL_109;
        }
        _BitScanReverse(&v93, v92);
        LODWORD(v360) = 0;
        BYTE4(v370) = v93;
        *((_QWORD *)&v370 + 1) = v371 + 16LL * (unsigned __int8)v93;
      }
      if ( (v390 & *(_QWORD *)(a2 + 8)) != 0 )
      {
        v50 = v390 & *(_QWORD *)(a2 + 8) & ~v45;
        if ( v50 )
        {
          v51 = *(unsigned __int16 *)(a2 + 136);
          v52 = v49 - 216;
          v53 = *(_WORD **)(v49 + 360);
          if ( (unsigned __int16)v51 >= *v53 )
          {
            v54 = 0LL;
          }
          else
          {
            v54 = *(_QWORD *)&v53[4 * v51 + 4];
          }
          if ( (*(_DWORD *)(v49 - 96) & 0x400000) != 0 )
          {
            v56 = *(unsigned __int8 *)(v49 + 300);
            goto LABEL_100;
          }
          v55 = *(_QWORD *)(v49 + 1400);
          if ( v55 )
          {
            if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v55 + 516), *(unsigned __int8 *)(v49 + 300)) )
            {
              v56 = v90;
            }
            goto LABEL_100;
          }
          if ( *(_BYTE *)(v49 - 92) == 1 )
          {
            v56 = 3;
            goto LABEL_100;
          }
          if ( *(_BYTE *)(v49 - 92) == 2 )
          {
            v56 = 4;
            goto LABEL_100;
          }
          v56 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v49 + 742)];
          if ( v56 != 7 )
          {
LABEL_100:
            v58 = *(_DWORD *)(v49 - 136);
            if ( v58 <= *(_DWORD *)(v49 - 132) )
            {
              v58 = *(_DWORD *)(v49 - 132);
            }
            v59 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                            + 24LL
                            * (*(unsigned __int8 *)(v49 + 301)
                             + *(unsigned __int8 *)(a2 + 185)
                             * ((unsigned int)(v58 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v56))
                            + 16) & v54;
            if ( !v59 )
            {
              v59 = v54;
            }
            v60 = *(_QWORD *)(v49 - 112);
            v61 = *(_QWORD *)(a2 + 8 * (((unsigned __int64)*(unsigned int *)(v49 - 96) >> 1) & 1) + 16) & v59 & v50;
            Type = v61;
            if ( v60
              && *(char *)(v49 - 21) < 16
              && (*(_DWORD *)(v49 - 96) & 0x200) == 0
              && !*(_DWORD *)(v49 + 268)
              && *(_BYTE *)(v49 + 174) != 1 )
            {
              v61 = 0LL;
              if ( Type )
              {
                v179 = *(unsigned __int16 *)(a2 + 136) << 6;
                v180 = v60 + 128;
                do
                {
                  _BitScanForward64(&v181, Type);
                  LODWORD(v360) = 0;
                  if ( !KiCheckForMaxOverQuotaScb(v180 + 464LL
                                                       * *((unsigned int *)qword_140F27D28 + (unsigned int)(v179 + v181))) )
                  {
                    v61 |= 1LL << v182;
                  }
                }
                while ( Type );
              }
              v363 = (_KPRCB *)v61;
              if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v52, a1) )
              {
                KiFindRankBiasedIdleSmtSet(v89, &v363);
                v61 = (unsigned __int64)v363;
              }
            }
            if ( !v61 )
            {
              if ( *(_QWORD *)(v49 + 352) != KiCpuSetSequence && (*(_DWORD *)(v49 - 100) & 8) == 0 )
              {
                *((_QWORD *)&v370 + 1) = *(_QWORD *)(*((_QWORD *)&v370 + 1) + 8LL);
                KiRemoveThreadFromReadyQueue(v369, v49, SBYTE4(v370));
                v47 = *(_BYTE *)(v49 + 172);
                if ( v47 == 1 )
                {
                  *(_DWORD *)(v49 - 100) |= 2u;
                }
                else if ( v47 == 5 )
                {
                  v48 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v49 + 220);
                  if ( *(_BYTE *)(v49 + 175) )
                  {
                    *(_QWORD *)(v49 + 784) += v48;
                  }
                  else
                  {
                    *(_QWORD *)(v49 + 776) += v48;
                  }
                }
                *(_BYTE *)(v49 + 172) = 7;
                *(struct _SINGLE_LIST_ENTRY *)v49 = v362;
                v362.Next = (struct _SINGLE_LIST_ENTRY *)v49;
              }
LABEL_80:
              v45 = v359;
              v361 = ++v12;
              goto LABEL_81;
            }
            if ( *(_QWORD *)(v49 + 352) != KiCpuSetSequence && (*(_DWORD *)(v49 - 100) & 8) == 0 )
            {
              _BitScanReverse64(&v173, v61);
              v174 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v173;
              LODWORD(v360) = 0;
              v175 = 36640LL;
              if ( (*(_DWORD *)(v49 - 96) & 2) == 0 )
              {
                v175 = 200LL;
              }
              v45 = *(_QWORD *)(v175 + KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v174)]) | v359;
              v359 = v45;
              *((_QWORD *)&v370 + 1) = *(_QWORD *)(*((_QWORD *)&v370 + 1) + 8LL);
              KiRemoveThreadFromReadyQueue(v369, v49, SBYTE4(v370));
              KiInsertDeferredReadyList((__int64 *)&v362, v52);
              goto LABEL_81;
            }
            v94 = v61;
            while ( 1 )
            {
              while ( 1 )
              {
                if ( !v94 )
                {
                  if ( !v61 )
                  {
                    v12 = v361;
                    goto LABEL_80;
                  }
                  _BitScanReverse64(&v157, v61);
                  v158 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v157;
                  LODWORD(v360) = 0;
                  v159 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v158)];
                  if ( (*(_DWORD *)(v49 - 96) & 2) != 0 )
                  {
                    v45 = *(_QWORD *)(v159 + 36640) | v359;
                  }
                  else
                  {
                    v45 = *(_QWORD *)(v159 + 200) | v359;
                  }
                  v359 = v45;
                  *((_QWORD *)&v370 + 1) = *(_QWORD *)(*((_QWORD *)&v370 + 1) + 8LL);
                  KiRemoveThreadFromReadyQueue(v369, v49, SBYTE4(v370));
                  KiEnterDeferredReadyState(v49 - 216);
                  v12 = v361;
                  *(struct _SINGLE_LIST_ENTRY *)v49 = v362;
                  v362.Next = (struct _SINGLE_LIST_ENTRY *)v49;
LABEL_81:
                  v13 = 0x140000000uLL;
                  goto LABEL_82;
                }
                _BitScanReverse64(&v95, v94);
                v96 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v95;
                LODWORD(v360) = 0;
                v97 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v96)];
                v98 = (*(_DWORD *)(v49 - 96) >> 1) & 1;
                v363 = (_KPRCB *)v97;
                v382[0] = v97;
                v99 = v97 & 0xFFFFFFFFFFFFFFFEuLL | v98;
                v360 = (_KPRCB *)v99;
                if ( v98 )
                {
                  break;
                }
                v102 = v382;
                v101 = 1;
LABEL_212:
                v103 = v102;
                Type = 0LL;
                while ( 1 )
                {
                  v102 = v103;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)(v103[Type] + 48LL), 0LL) )
                  {
                    break;
                  }
                  Type = (unsigned int)(Type + 1);
                  if ( (unsigned int)Type >= v101 )
                  {
                    goto LABEL_215;
                  }
                }
LABEL_293:
                while ( (_DWORD)Type )
                {
                  Type = (unsigned int)(Type - 1);
                  _InterlockedAnd64((volatile signed __int64 *)(v102[Type] + 48LL), 0LL);
                }
                v94 &= ~*(_QWORD *)(v97 + 200);
              }
              v100 = *(_BYTE **)(v97 + 36632);
              v101 = (unsigned __int8)*v100;
              v102 = v100 + 8;
              Type = 0LL;
              if ( *v100 )
              {
                goto LABEL_212;
              }
LABEL_215:
              if ( (_DWORD)Type != v101 )
              {
                goto LABEL_293;
              }
              v104 = v99 & 0xFFFFFFFFFFFFFFFEuLL;
              v105 = v99 & 1;
              v381 = (_KI_RESCHEDULE_CONTEXT *)v104;
              v373 = v105;
              v382[1] = v104;
              if ( v105 )
              {
                v165 = *(_BYTE **)(v104 + 36632);
                v106 = 1;
                if ( *v165 )
                {
                  LOBYTE(v106) = 1;
                  v166 = 0LL;
                  do
                  {
                    v167 = *(_QWORD *)&v165[8 * v166 + 8];
                    v166 = (unsigned int)(v166 + 1);
                    v106 = ((*(_BYTE *)(v167 + 35) & 1) == 0) & (unsigned __int8)v106;
                  }
                  while ( (unsigned int)v166 < (unsigned __int8)*v165 );
                }
              }
              else
              {
                v106 = !(*(_BYTE *)(v104 + 35) & 1);
              }
              if ( v106 )
              {
                v107 = *(_QWORD *)(v49 - 112);
                if ( !v107
                  || !(v107 + *(unsigned int *)(v97 + 216))
                  || !KiIsThreadConstrainedBySchedulingGroup(v49 - 216)
                  || KiShouldPreemptionBeDeferred(v49 - 216)
                  || !KiCheckForMaxOverQuotaScb(v354) )
                {
                  *((_QWORD *)&v370 + 1) = *(_QWORD *)(*((_QWORD *)&v370 + 1) + 8LL);
                  KiRemoveThreadFromReadyQueue(v369, v49, SBYTE4(v370));
                  StaticRescheduleContext = a1->StaticRescheduleContext;
                  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v360, 0LL);
                  ProcessorCount = StaticRescheduleContext->ProcessorCount;
                  v110 = 0LL;
                  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                  {
                    if ( (unsigned int)j >= ProcessorCount )
                    {
                      p_CompareThread = 16LL;
                      v129 = 33LL;
                      v130 = 32LL;
                      p_NewThread = 24LL;
                      goto LABEL_254;
                    }
                    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == v363 )
                    {
                      break;
                    }
                  }
                  v110 = &StaticRescheduleContext->ProcessorEntries[j];
                  p_CompareThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].CompareThread;
                  v130 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].32;
                  p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].NewThread;
                  v129 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].0 + 1;
LABEL_254:
                  v132 = *(_DWORD *)(v49 - 96);
                  LODWORD(v360) = (v132 >> 1) & 1;
                  if ( (unsigned int)v360 >= ((*(unsigned __int8 *)v130 >> 1) & 1u) )
                  {
                    if ( (v132 & 2) != 0 )
                    {
                      if ( (_BYTE)ProcessorCount )
                      {
                        v237 = (__int64)v363;
                        v238 = v49 - 216;
                        v239 = 0LL;
                        do
                        {
                          v240 = v239;
                          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v239].NewThread;
                          Prcb = StaticRescheduleContext->ProcessorEntries[v239].Prcb;
                          v243 = NewThread - 1;
                          if ( Prcb == (_KPRCB *)v237 )
                          {
                            if ( v243 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                            {
                              if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v240].0 + 1) & 1) != 0 )
                              {
                                *(_DWORD *)(v271 + 116) |= 2u;
                              }
                              *(_BYTE *)(v271 + 565) = 1;
                              KiInsertDeferredReadyList((__int64 *)&v362, v271);
                              v238 = v49 - 216;
                            }
                            StaticRescheduleContext->ProcessorEntries[v240].CompareThread = (_KTHREAD *)v238;
                            AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags;
                            StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xFE;
                            StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0)) & 0xC3 | 4;
                            StaticRescheduleContext->ProcessorEntries[v240].NewThread = (_KTHREAD *)v238;
                            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v240].0 + 1) &= ~1u;
                            if ( !KiIsPrcbThread(v238) )
                            {
                              *(_DWORD *)(v49 + 320) = *(_DWORD *)(v245 + 36);
                            }
                          }
                          else
                          {
                            SmtIsolationThread = (__int64)Prcb->SmtIsolationThread;
                            if ( v243 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                            {
                              if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v240].0 + 1) & 1) != 0 )
                              {
                                *(_DWORD *)(v273 + 116) |= 2u;
                              }
                              *(_BYTE *)(v273 + 565) = 1;
                              KiInsertDeferredReadyList((__int64 *)&v362, v273);
                              v238 = v49 - 216;
                            }
                            StaticRescheduleContext->ProcessorEntries[v240].CompareThread = (_KTHREAD *)v238;
                            v254 = StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags;
                            StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags = v254 & 0xFE;
                            v255 = v254 & 0xC4 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0)) & 0xC7 | 0x24;
                            v256 = v254 & 0xC4 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0)) & 0xC7 | 4;
                            if ( v238 == SmtIsolationThread )
                            {
                              v255 = v256;
                            }
                            StaticRescheduleContext->ProcessorEntries[v240].AllCompareThreadStateFlags = v255;
                            StaticRescheduleContext->ProcessorEntries[v240].NewThread = (_KTHREAD *)SmtIsolationThread;
                            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v240].0 + 1) &= ~1u;
                            if ( !KiIsPrcbThread(SmtIsolationThread) )
                            {
                              *(_DWORD *)(v257 + 536) = *(_DWORD *)(v258 + 36);
                            }
                          }
                          v239 = (unsigned int)(v239 + 1);
                        }
                        while ( (unsigned int)v239 < StaticRescheduleContext->ProcessorCount );
                      }
                    }
                    else
                    {
                      v201 = v110->Prcb;
                      if ( (unsigned __int64)(*(_QWORD *)p_NewThread - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                        && !KiIsPrcbThread(*(_QWORD *)p_NewThread) )
                      {
                        if ( (*v210 & 1) != 0 )
                        {
                          *(_DWORD *)(v209 + 116) |= 2u;
                        }
                        *(_BYTE *)(v209 + 565) = 1;
                        KiInsertDeferredReadyList((__int64 *)&v362, v209);
                      }
                      *(_QWORD *)p_CompareThread = v49 - 216;
                      v202 = *(_BYTE *)v130 & 0xFC;
                      *(_BYTE *)v130 &= ~1u;
                      *(_BYTE *)v130 = (v202 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0))) & 0xC3 | 4;
                      *(_QWORD *)p_NewThread = v49 - 216;
                      *(_BYTE *)v129 &= ~1u;
                      if ( *(_UNKNOWN **)(v49 + 328) != &unk_140FCAF40 )
                      {
                        *(_DWORD *)(v49 + 320) = v201->Number;
                      }
                    }
                  }
                  else if ( (_BYTE)ProcessorCount )
                  {
                    v133 = (__int64)v363;
                    v134 = (_KTHREAD *)(v49 - 216);
                    v135 = 0LL;
                    do
                    {
                      v136 = v135;
                      v137 = (__int64)StaticRescheduleContext->ProcessorEntries[v135].NewThread;
                      v138 = StaticRescheduleContext->ProcessorEntries[v135].Prcb;
                      v139 = v137 - 1;
                      if ( v138 == (_KPRCB *)v133 )
                      {
                        if ( v139 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v137) )
                        {
                          if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) & 1) != 0 )
                          {
                            *(_DWORD *)(v275 + 116) |= 2u;
                          }
                          *(_BYTE *)(v275 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v362, v275);
                        }
                        StaticRescheduleContext->ProcessorEntries[v136].CompareThread = v134;
                        v265 = StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags;
                        StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = v265 & 0xFE;
                        StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = v265 & 0xC0 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0)) & 0xC3 | 4;
                        StaticRescheduleContext->ProcessorEntries[v136].NewThread = v134;
                        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) &= ~1u;
                        if ( !KiIsPrcbThread(v49 - 216) )
                        {
                          *(_DWORD *)(v49 + 320) = *(_DWORD *)(v266 + 36);
                        }
                      }
                      else
                      {
                        IdleThread = (__int64)v138->IdleThread;
                        if ( v139 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v137) )
                        {
                          if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) & 1) != 0 )
                          {
                            *(_DWORD *)(v269 + 116) |= 2u;
                          }
                          *(_BYTE *)(v269 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v362, v269);
                        }
                        StaticRescheduleContext->ProcessorEntries[v136].CompareThread = (_KTHREAD *)IdleThread;
                        StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags |= 1u;
                        StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(IdleThread + 120) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v136].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                        StaticRescheduleContext->ProcessorEntries[v136].NewThread = (_KTHREAD *)IdleThread;
                        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v136].0 + 1) &= ~1u;
                        if ( !KiIsPrcbThread(IdleThread) )
                        {
                          *(_DWORD *)(v141 + 536) = *(_DWORD *)(v142 + 36);
                        }
                      }
                      v135 = (unsigned int)(v135 + 1);
                    }
                    while ( (unsigned int)v135 < StaticRescheduleContext->ProcessorCount );
                    v105 = v373;
                  }
                  v203 = 0;
                  StaticRescheduleContext->MaximumThreadIsolationWidth = (int)v360;
                  v204 = 0LL;
                  for ( k = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                        (unsigned int)v204 < StaticRescheduleContext->ProcessorCount;
                        v204 = (unsigned int)(v204 + 1) )
                  {
                    v203 |= KiCommitRescheduleContextEntry(
                              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                    + 32 * v204
                                                                    + 8 * (unsigned int)v204),
                              a1,
                              k,
                              &v362);
                  }
                  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
                  {
                    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
                    if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
                    {
                      CoreControlBlock->ScanStartIndex = 0;
                    }
                  }
                  v383 = v381;
                  if ( !v105 )
                  {
                    p_WaitListHead = &v383;
                    LODWORD(Type) = 1;
                    goto LABEL_411;
                  }
                  if ( v105 == 1 )
                  {
                    CompareThread = v381[152].ProcessorEntries[3].CompareThread;
                    Type = CompareThread->Header.Type;
                    p_WaitListHead = (_KI_RESCHEDULE_CONTEXT **)&CompareThread->Header.WaitListHead;
                  }
                  else
                  {
                    p_WaitListHead = 0LL;
                    Type = 0LL;
                  }
                  while ( (_DWORD)Type )
                  {
LABEL_411:
                    Type = (unsigned int)(Type - 1);
                    _InterlockedAnd64((volatile signed __int64 *)&p_WaitListHead[Type]->ProcessorEntries[0].32, 0LL);
                  }
                  v45 = v359;
                  if ( v203 )
                  {
                    v187 = 0LL;
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      while ( 2 )
                      {
                        v188 = (__int64)StaticRescheduleContext->ProcessorEntries[v187].Prcb;
                        if ( (StaticRescheduleContext->ProcessorEntries[v187].___u6[0] & 0x10) == 0 )
                        {
                          u6 = StaticRescheduleContext->ProcessorEntries[v187].___u6;
                          if ( (*u6 & 8) != 0 && *(_BYTE *)(v188 + 7) )
                          {
                            TargetType = a1->DeferredDispatchInterrupts.TargetType;
                            if ( !TargetType )
                            {
                              a1->DeferredDispatchInterrupts.TargetType = 1;
                              a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v188 + 36);
                              goto LABEL_335;
                            }
                            if ( TargetType != 1 )
                            {
                              goto LABEL_357;
                            }
                            SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                            if ( SingleTargetIndex != *(_DWORD *)(v188 + 36) )
                            {
                              a1->DeferredDispatchInterrupts.TargetType = 2;
                              v192 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
                              v193 = v192 >> 6;
                              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v193 )
                              {
                                goto LABEL_356;
                              }
                              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v193 )
                              {
                                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v193 + 1;
LABEL_356:
                                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v193] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v193] | (1LL << (v192 & 0x3F));
                              }
LABEL_357:
                              v194 = *(unsigned __int8 *)(v188 + 208);
                              Type = *(_QWORD *)(v188 + 200);
                              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)v194 )
                              {
                                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v194 )
                                {
                                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v194 + 1;
                                  goto LABEL_358;
                                }
                              }
                              else
                              {
LABEL_358:
                                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v194] |= Type;
                              }
                            }
                          }
LABEL_335:
                          if ( (*u6 & 2) != 0 )
                          {
                            EtwTraceScheduleThread(
                              (__int64)StaticRescheduleContext->ProcessorEntries[v187].NewThread,
                              v188,
                              0LL);
                          }
                          if ( (*u6 & 4) != 0 )
                          {
                            if ( *(_QWORD *)(v188 + 36728) )
                            {
                              if ( a1->SchedulerAssist )
                              {
                                if ( a1 != (struct _KPRCB *)v188 )
                                {
                                  Type = **(unsigned int **)(v188 + 36728);
                                  if ( (Type & 0x100000) != 0
                                    || (Type & 0x40000) != 0
                                    && (unsigned __int8)Type < StaticRescheduleContext->ProcessorEntries[v187].KickPriority )
                                  {
                                    SchedulerAssist = a1->SchedulerAssist;
                                    SchedulerAssist[3] = 2;
                                    v196 = *(unsigned int *)(v188 + 36);
                                    LODWORD(v360) = *(_DWORD *)(v188 + 36);
                                    if ( !HvlpVirtualProcessorsIdentityMapped )
                                    {
                                      LODWORD(v196) = (unsigned __int8)byte_140FC8141[2 * v196] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v196] << 6);
                                      LODWORD(v360) = v196;
                                    }
                                    SchedulerAssist[2] = v196;
                                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                    {
                                      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v188 + 36), 2);
                                      LODWORD(v196) = (_DWORD)v360;
                                    }
                                    Type = 0LL;
                                    __writemsr(0x400000C2u, (unsigned int)v196);
                                  }
                                }
                              }
                            }
                          }
                          if ( (*u6 & 1) != 0 )
                          {
                            _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v187].NewThread->KeReferenceCount);
                          }
                          v187 = (unsigned int)(v187 + 1);
                          if ( (unsigned int)v187 >= StaticRescheduleContext->ProcessorCount )
                          {
                            v45 = v359;
                            goto LABEL_343;
                          }
                          continue;
                        }
                        break;
                      }
                      v190 = a1->DeferredDispatchInterrupts.TargetType;
                      if ( !v190 )
                      {
                        a1->DeferredDispatchInterrupts.TargetType = 1;
                        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v188 + 36);
                        goto LABEL_352;
                      }
                      if ( v190 == 1 )
                      {
                        v197 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                        if ( v197 == *(_DWORD *)(v188 + 36) )
                        {
                          goto LABEL_352;
                        }
                        a1->DeferredDispatchInterrupts.TargetType = 2;
                        v198 = *((_DWORD *)KiGlobalState + v197);
                        v199 = v198 >> 6;
                        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v199 )
                        {
                          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v199 )
                          {
                            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v199 + 1;
                            goto LABEL_370;
                          }
                        }
                        else
                        {
LABEL_370:
                          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v199] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v199] | (1LL << (v198 & 0x3F));
                        }
                      }
                      v200 = *(unsigned __int8 *)(v188 + 208);
                      Type = *(_QWORD *)(v188 + 200);
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)v200 )
                      {
                        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v200 )
                        {
                          goto LABEL_352;
                        }
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v200 + 1;
                      }
                      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v200] |= Type;
LABEL_352:
                      u6 = StaticRescheduleContext->ProcessorEntries[v187].___u6;
                      goto LABEL_335;
                    }
                  }
LABEL_343:
                  v12 = v361;
                  goto LABEL_81;
                }
              }
              v61 &= ~*(_QWORD *)(v97 + 200);
              KiReleasePrcbLocksForIsolationUnit((__int64 *)&v360);
            }
          }
          v57 = *(_DWORD *)(*(_QWORD *)(v49 + 328) + 136LL);
          if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline(
                               0LL,
                               v371,
                               0x140000000uLL)
            && !KiVariableQuantumEnabled
            && (v57 & 0x780) != 0x400 )
          {
            v56 = 0;
            goto LABEL_99;
          }
          if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (v57 & 0x780) != 0x400
              && (v57 & 0x780) != 0x480
              && (KiDynamicHeteroCpuPolicyMask & 1) != 0
              && (*(_DWORD *)(*(_QWORD *)(v49 + 328) + 136LL) & 0x2000) != 0 )
            {
              v56 = 0;
              goto LABEL_99;
            }
          }
          else if ( (v57 & 0x780) != 0x400
                 && (KiDynamicHeteroCpuPolicyMask & 1) != 0
                 && (*(_DWORD *)(*(_QWORD *)(v49 + 328) + 136LL) & 0x2000) != 0 )
          {
            v56 = 0;
            goto LABEL_99;
          }
          v56 = KiProcessPolicyToQosMappingTable[(v57 >> 7) & 0xF];
          if ( v56 == 7 )
          {
            if ( *(char *)(v49 - 21) >= 15 )
            {
              v56 = 0;
              goto LABEL_99;
            }
            if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
            {
              goto LABEL_173;
            }
            if ( *(char *)(v49 - 21) >= KiDynamicHeteroCpuPolicyImportantPriority )
            {
              v56 = 0;
              goto LABEL_99;
            }
            if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(v49 - 100) & 0x400) != 0
              && *(char *)(v49 - 21) >= 8 )
            {
              v56 = 0;
            }
            else
            {
LABEL_173:
              v56 = 6;
            }
          }
LABEL_99:
          v52 = v49 - 216;
          goto LABEL_100;
        }
      }
    }
LABEL_109:
    v365 = a5;
    v62 = *(_QWORD *)(a5 + 33976);
    if ( (v62 & 1) != 0 )
    {
      if ( v62 == 1 )
      {
        goto LABEL_113;
      }
      v62 ^= (a5 + 33968) | 1;
    }
    if ( v62 )
    {
      *((_QWORD *)&v365 + 1) = v62 - 104;
      v63 = v62 + 56;
      v128 = *(unsigned __int16 *)(v62 + 32);
      LODWORD(v366) = v128;
      v367 = v62 + 56;
      if ( (_WORD)v128 )
      {
        _BitScanReverse(&v64, v128);
        LODWORD(v360) = 0;
        BYTE4(v366) = v64;
        *((_QWORD *)&v366 + 1) = v62 + 16LL * v64 + 56;
      }
      else
      {
        LOBYTE(v64) = 32;
        *((_QWORD *)&v366 + 1) = 0LL;
        BYTE4(v366) = 32;
      }
      goto LABEL_114;
    }
LABEL_113:
    v63 = v367;
    LOBYTE(v64) = BYTE4(v366);
LABEL_114:
    v65 = 0LL;
    v361 = 0;
    v359 = 0LL;
    v66 = 0;
LABEL_115:
    if ( v66 >= 0x40 )
    {
      goto LABEL_148;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*((_QWORD *)&v365 + 1) )
        {
          goto LABEL_148;
        }
        if ( *((_QWORD *)&v366 + 1) )
        {
          while ( 1 )
          {
            v67 = **((_QWORD **)&v366 + 1);
            *((_QWORD *)&v366 + 1) = v67;
            if ( v67 != v63 + 16LL * (unsigned __int8)v64 )
            {
              break;
            }
            v155 = v366 & ~(1 << v64);
            LODWORD(v366) = v155;
            if ( !v155 )
            {
              *((_QWORD *)&v366 + 1) = 0LL;
              BYTE4(v366) = 0;
              goto LABEL_298;
            }
            _BitScanReverse(&v156, v155);
            LODWORD(v360) = 0;
            LOBYTE(v64) = v156;
            BYTE4(v366) = v156;
            *((_QWORD *)&v366 + 1) = v63 + 16LL * (unsigned __int8)v156;
          }
          v68 = v67 - 216;
          v69 = v390 & *(_QWORD *)(a2 + 8);
          if ( v69 )
          {
            v70 = v69 & ~v65;
            if ( v70 )
            {
              v71 = *(_WORD **)(v68 + 576);
              v72 = *(unsigned __int16 *)(a2 + 136);
              if ( (unsigned __int16)v72 >= *v71 )
              {
                v73 = 0LL;
              }
              else
              {
                v73 = *(_QWORD *)&v71[4 * v72 + 4];
              }
              if ( (*(_DWORD *)(v68 + 120) & 0x400000) != 0 )
              {
                v76 = *(unsigned __int8 *)(v68 + 516);
                goto LABEL_133;
              }
              v74 = *(_QWORD *)(v68 + 1616);
              if ( v74 )
              {
                if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v74 + 516), *(unsigned __int8 *)(v68 + 516)) )
                {
                  v76 = v91;
                }
              }
              else if ( *(_BYTE *)(v68 + 124) == 1 )
              {
                v76 = 3;
              }
              else
              {
                if ( *(_BYTE *)(v68 + 124) == 2 )
                {
                  v76 = 4;
                  goto LABEL_133;
                }
                v75 = *(unsigned __int8 *)(v68 + 958);
                v76 = KiThreadPolicyToQosMappingTable[v75];
                if ( v76 != 7 )
                {
                  goto LABEL_133;
                }
                v77 = *(_DWORD *)(*(_QWORD *)(v68 + 544) + 136LL);
                if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline(
                                     v75,
                                     Type,
                                     v13)
                  && !KiVariableQuantumEnabled
                  && (v77 & 0x780) != 0x400 )
                {
                  v76 = 0;
                  goto LABEL_133;
                }
                if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (v77 & 0x780) != 0x400
                    && (v77 & 0x780) != 0x480
                    && (KiDynamicHeteroCpuPolicyMask & 1) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v68 + 544) + 136LL) & 0x2000) != 0 )
                  {
                    v76 = 0;
                    goto LABEL_133;
                  }
LABEL_132:
                  v76 = KiProcessPolicyToQosMappingTable[(v77 >> 7) & 0xF];
                  if ( v76 != 7 )
                  {
                    goto LABEL_133;
                  }
                  if ( *(char *)(v68 + 195) < 15 )
                  {
                    if ( (KiDynamicHeteroCpuPolicyMask & 2) != 0 )
                    {
                      if ( *(char *)(v68 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
                      {
                        v76 = 0;
                        goto LABEL_133;
                      }
                      if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
                        && (*(_DWORD *)(v68 + 116) & 0x400) != 0
                        && *(char *)(v68 + 195) >= 8 )
                      {
                        v76 = 0;
                        goto LABEL_133;
                      }
                    }
                    v76 = 6;
                    goto LABEL_133;
                  }
                  v76 = 0;
                }
                else
                {
                  if ( (v77 & 0x780) == 0x400
                    || (KiDynamicHeteroCpuPolicyMask & 1) == 0
                    || (*(_DWORD *)(*(_QWORD *)(v68 + 544) + 136LL) & 0x2000) == 0 )
                  {
                    goto LABEL_132;
                  }
                  v76 = 0;
                }
              }
LABEL_133:
              v78 = *(_DWORD *)(v68 + 80);
              if ( v78 <= *(_DWORD *)(v68 + 84) )
              {
                v78 = *(_DWORD *)(v68 + 84);
              }
              v79 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                              + 24LL
                              * (*(unsigned __int8 *)(v68 + 517)
                               + *(unsigned __int8 *)(a2 + 185)
                               * ((unsigned int)(v78 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v76))
                              + 16);
              if ( (v79 & v73) != 0 )
              {
                v73 &= v79;
              }
              v80 = v73 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v68 + 120) >> 1) & 1) + 16) & v70;
              v81 = *(_QWORD *)(v68 + 104);
              Type = v80;
              if ( !v81
                || *(char *)(v68 + 195) >= 16
                || (*(_DWORD *)(v68 + 120) & 0x200) != 0
                || *(_DWORD *)(v68 + 484)
                || *(_BYTE *)(v68 + 390) == 1 )
              {
                v82 = v68;
                v83 = v68;
                v84 = v68;
              }
              else
              {
                v80 = 0LL;
                v82 = v68;
                v84 = v68;
                v83 = v68;
                if ( Type )
                {
                  v183 = v81 + 128;
                  LODWORD(v13) = *(unsigned __int16 *)(a2 + 136) << 6;
                  do
                  {
                    _BitScanForward64(&v184, Type);
                    LODWORD(v360) = 0;
                    if ( !KiCheckForMaxOverQuotaScb(v183 + 464LL
                                                         * *((unsigned int *)qword_140F27D28 + (unsigned int)(v13 + v184))) )
                    {
                      v80 |= 1LL << v185;
                    }
                  }
                  while ( Type );
                }
                p_CompareThread = v80;
                if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v68, a1) )
                {
                  KiFindRankBiasedIdleSmtSet(a2, &p_CompareThread);
                  v80 = p_CompareThread;
                }
              }
              if ( !v80 )
              {
                if ( *(_QWORD *)(v83 + 568) != KiCpuSetSequence && (*(_DWORD *)(v84 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v365, v82);
                  v85 = *(_BYTE *)(v82 + 388);
                  if ( v85 == 1 )
                  {
                    *(_DWORD *)(v84 + 116) |= 2u;
                  }
                  else if ( v85 == 5 )
                  {
                    v86 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v84 + 436);
                    if ( *(_BYTE *)(v84 + 391) )
                    {
                      *(_QWORD *)(v84 + 1000) += v86;
                    }
                    else
                    {
                      *(_QWORD *)(v84 + 992) += v86;
                    }
                  }
                  *(_BYTE *)(v82 + 388) = 7;
                  *(struct _SINGLE_LIST_ENTRY *)(v82 + 216) = v362;
                  v362.Next = (struct _SINGLE_LIST_ENTRY *)(v82 + 216);
                }
LABEL_147:
                v65 = v359;
                ++v66;
                LOBYTE(v64) = BYTE4(v366);
                v63 = v367;
                v361 = v66;
                goto LABEL_115;
              }
              if ( *(_QWORD *)(v83 + 568) != KiCpuSetSequence && (*(_DWORD *)(v84 + 116) & 8) == 0 )
              {
                _BitScanReverse64(&v176, v80);
                v177 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v176;
                LODWORD(v360) = 0;
                v178 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v177)];
                if ( (*(_DWORD *)(v68 + 120) & 2) != 0 )
                {
                  v65 = *(_QWORD *)(v178 + 36640) | v359;
                }
                else
                {
                  v65 = *(_QWORD *)(v178 + 200) | v359;
                }
                v359 = v65;
                KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v365, v82);
                KiInsertDeferredReadyList((__int64 *)&v362, v82);
                v63 = v367;
                LOBYTE(v64) = BYTE4(v366);
                goto LABEL_115;
              }
              v112 = (_KI_RESCHEDULE_CONTEXT *)(v82 + 104);
              v113 = v80;
              v381 = (_KI_RESCHEDULE_CONTEXT *)(v82 + 104);
              while ( 1 )
              {
LABEL_227:
                if ( !v113 )
                {
                  if ( !v80 )
                  {
                    v66 = v361;
                    goto LABEL_147;
                  }
                  v160 = *(unsigned __int16 *)(a2 + 136) << 6;
                  _BitScanReverse64(&v161, v80);
                  LODWORD(v360) = 0;
                  v162 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v160 + v161))];
                  if ( (*(_DWORD *)(v68 + 120) & 2) != 0 )
                  {
                    v65 = *(_QWORD *)(v162 + 36640) | v359;
                  }
                  else
                  {
                    v65 = *(_QWORD *)(v162 + 200) | v359;
                  }
                  v359 = v65;
                  KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v365, v82);
                  KiEnterDeferredReadyState(v82);
                  v66 = v361;
                  *(struct _SINGLE_LIST_ENTRY *)(v82 + 216) = v362;
                  LOBYTE(v64) = BYTE4(v366);
                  v63 = v367;
                  v362.Next = (struct _SINGLE_LIST_ENTRY *)(v82 + 216);
                  goto LABEL_115;
                }
                v114 = *(unsigned __int16 *)(a2 + 136) << 6;
                _BitScanReverse64(&v115, v113);
                LODWORD(v360) = 0;
                v116 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v114 + v115))];
                v117 = (*(_DWORD *)(v68 + 120) >> 1) & 1;
                v360 = (_KPRCB *)v116;
                v384[0] = v116;
                v118 = v116 & 0xFFFFFFFFFFFFFFFEuLL | v117;
                v363 = (_KPRCB *)v118;
                if ( !v117 )
                {
                  break;
                }
                v119 = *(_BYTE **)(v116 + 36632);
                v13 = (unsigned __int8)*v119;
                v120 = v119 + 8;
                Type = 0LL;
                if ( *v119 )
                {
                  goto LABEL_232;
                }
LABEL_235:
                if ( (_DWORD)Type != (_DWORD)v13 )
                {
                  goto LABEL_295;
                }
                v121 = v118 & 0xFFFFFFFFFFFFFFFEuLL;
                v384[1] = v118 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( (v118 & 1) != 0 )
                {
                  v168 = 0LL;
                  v169 = 0;
                  if ( (v118 & 1) == 1 )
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
                    v112 = v381;
                  }
                  else
                  {
                    v112 = v381;
                    v122 = 1;
                  }
                }
                else
                {
                  v122 = !(*(_BYTE *)(v121 + 35) & 1);
                }
                if ( v122 )
                {
                  if ( !*(_QWORD *)&v112->ProcessorCount
                    || !(*(_QWORD *)&v112->ProcessorCount + v360->ScbOffset)
                    || !KiIsThreadConstrainedBySchedulingGroup(v82)
                    || KiShouldPreemptionBeDeferred(v355)
                    || !KiCheckForMaxOverQuotaScb(v356) )
                  {
                    KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v365, v82);
                    v381 = a1->StaticRescheduleContext;
                    v123 = v381;
                    memset_0(v381, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext((__int64)v123, &v363, 0LL);
                    v124 = v123->ProcessorCount;
                    v125 = 0LL;
                    v126 = (__int64)v360;
                    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                    {
                      if ( (unsigned int)m >= v124 )
                      {
                        v143 = 32LL;
                        p_CompareThread = 33LL;
                        v144 = 24LL;
                        v373 = 16LL;
                        v145 = 33LL;
                        goto LABEL_264;
                      }
                      if ( v123->ProcessorEntries[m].Prcb == v360 )
                      {
                        break;
                      }
                    }
                    v125 = (unsigned __int8 *)&v123->ProcessorEntries[m];
                    v143 = (__int64)&v123->ProcessorEntries[m].32;
                    p_CompareThread = (__int64)&v123->ProcessorEntries[m].0 + 1;
                    v144 = (__int64)&v123->ProcessorEntries[m].NewThread;
                    v373 = (__int64)&v123->ProcessorEntries[m].CompareThread;
                    v145 = (__int64)&v123->ProcessorEntries[m].0 + 1;
LABEL_264:
                    v146 = *(_DWORD *)(v68 + 120);
                    v363 = (_KPRCB *)v145;
                    LODWORD(v360) = (v146 >> 1) & 1;
                    if ( (unsigned int)v360 >= ((*(unsigned __int8 *)v143 >> 1) & 1u) )
                    {
                      if ( (v146 & 2) != 0 )
                      {
                        if ( (_BYTE)v124 )
                        {
                          v246 = 0LL;
                          do
                          {
                            v247 = v246;
                            v248 = (__int64)v123->ProcessorEntries[v246].NewThread;
                            v249 = v123->ProcessorEntries[v246].Prcb;
                            v250 = v248 - 1;
                            if ( v249 == (_KPRCB *)v126 )
                            {
                              if ( v250 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v248) )
                              {
                                if ( (*((_BYTE *)&v123->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                                {
                                  *(_DWORD *)(v272 + 116) |= 2u;
                                }
                                *(_BYTE *)(v272 + 565) = 1;
                                KiInsertDeferredReadyList((__int64 *)&v362, v272);
                              }
                              v123->ProcessorEntries[v247].CompareThread = (_KTHREAD *)v82;
                              v251 = v123->ProcessorEntries[v247].AllCompareThreadStateFlags;
                              v123->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xFE;
                              v123->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xC0 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC3 | 4;
                              v123->ProcessorEntries[v247].NewThread = (_KTHREAD *)v82;
                              *((_BYTE *)&v123->ProcessorEntries[v247].0 + 1) &= ~1u;
                              if ( !KiIsPrcbThread(v82) )
                              {
                                *(_DWORD *)(v82 + 536) = *(_DWORD *)(v252 + 36);
                              }
                            }
                            else
                            {
                              v259 = (__int64)v249->SmtIsolationThread;
                              if ( v250 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v248) )
                              {
                                if ( (*((_BYTE *)&v123->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                                {
                                  *(_DWORD *)(v274 + 116) |= 2u;
                                }
                                *(_BYTE *)(v274 + 565) = 1;
                                KiInsertDeferredReadyList((__int64 *)&v362, v274);
                              }
                              v123->ProcessorEntries[v247].CompareThread = (_KTHREAD *)v82;
                              v260 = v123->ProcessorEntries[v247].AllCompareThreadStateFlags;
                              v123->ProcessorEntries[v247].AllCompareThreadStateFlags = v260 & 0xFE;
                              v261 = v260 & 0xC4 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC7 | 0x24;
                              v262 = v260 & 0xC4 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC7 | 4;
                              if ( v82 == v259 )
                              {
                                v261 = v262;
                              }
                              v123->ProcessorEntries[v247].AllCompareThreadStateFlags = v261;
                              v123->ProcessorEntries[v247].NewThread = (_KTHREAD *)v259;
                              *((_BYTE *)&v123->ProcessorEntries[v247].0 + 1) &= ~1u;
                              if ( !KiIsPrcbThread(v259) )
                              {
                                *(_DWORD *)(v264 + 536) = *(_DWORD *)(v263 + 36);
                              }
                            }
                            v246 = (unsigned int)(v246 + 1);
                          }
                          while ( (unsigned int)v246 < v123->ProcessorCount );
                        }
                      }
                      else
                      {
                        v211 = *(_QWORD *)v125;
                        if ( (unsigned __int64)(*(_QWORD *)v144 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                          && !KiIsPrcbThread(*(_QWORD *)v144) )
                        {
                          if ( (*(_BYTE *)p_CompareThread & 1) != 0 )
                          {
                            *(_DWORD *)(v236 + 116) |= 2u;
                          }
                          *(_BYTE *)(v236 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v362, v236);
                          v145 = (__int64)v363;
                        }
                        *(_QWORD *)v373 = v82;
                        v212 = *(_BYTE *)v143 & 0xFC;
                        *(_BYTE *)v143 &= ~1u;
                        *(_BYTE *)v143 = (v212 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0))) & 0xC3 | 4;
                        *(_QWORD *)v144 = v82;
                        *(_BYTE *)v145 &= ~1u;
                        if ( *(_UNKNOWN **)(v84 + 544) != &unk_140FCAF40 )
                        {
                          *(_DWORD *)(v82 + 536) = *(_DWORD *)(v211 + 36);
                        }
                      }
                    }
                    else if ( (_BYTE)v124 )
                    {
                      v147 = 0LL;
                      do
                      {
                        v148 = v147;
                        v149 = (__int64)v123->ProcessorEntries[v147].NewThread;
                        v150 = v123->ProcessorEntries[v147].Prcb;
                        v151 = v149 - 1;
                        if ( v150 == (_KPRCB *)v126 )
                        {
                          if ( v151 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v149) )
                          {
                            if ( (*((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v276 + 116) |= 2u;
                            }
                            *(_BYTE *)(v276 + 565) = 1;
                            KiInsertDeferredReadyList((__int64 *)&v362, v276);
                          }
                          v123->ProcessorEntries[v148].CompareThread = (_KTHREAD *)v82;
                          v267 = v123->ProcessorEntries[v148].AllCompareThreadStateFlags;
                          v123->ProcessorEntries[v148].AllCompareThreadStateFlags = v267 & 0xFE;
                          v123->ProcessorEntries[v148].AllCompareThreadStateFlags = v267 & 0xC0 | (2
                                                                                                 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC3 | 4;
                          v123->ProcessorEntries[v148].NewThread = (_KTHREAD *)v82;
                          *((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v82) )
                          {
                            *(_DWORD *)(v82 + 536) = *(_DWORD *)(v268 + 36);
                          }
                        }
                        else
                        {
                          v152 = (__int64)v150->IdleThread;
                          if ( v151 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v149) )
                          {
                            if ( (*((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v270 + 116) |= 2u;
                            }
                            *(_BYTE *)(v270 + 565) = 1;
                            KiInsertDeferredReadyList((__int64 *)&v362, v270);
                          }
                          v123->ProcessorEntries[v148].CompareThread = (_KTHREAD *)v152;
                          v123->ProcessorEntries[v148].AllCompareThreadStateFlags |= 1u;
                          v123->ProcessorEntries[v148].AllCompareThreadStateFlags = (v123->ProcessorEntries[v148].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(v152 + 120) >> 1)) ^ v123->ProcessorEntries[v148].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                          v123->ProcessorEntries[v148].NewThread = (_KTHREAD *)v152;
                          *((_BYTE *)&v123->ProcessorEntries[v148].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v152) )
                          {
                            *(_DWORD *)(v153 + 536) = *(_DWORD *)(v154 + 36);
                          }
                        }
                        v147 = (unsigned int)(v147 + 1);
                      }
                      while ( (unsigned int)v147 < v123->ProcessorCount );
                    }
                    v213 = 0;
                    v123->MaximumThreadIsolationWidth = (int)v360;
                    v214 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                    v215 = 0;
                    if ( v123->ProcessorCount )
                    {
                      do
                      {
                        v213 |= KiCommitRescheduleContextEntry(
                                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v123->ProcessorEntries
                                                                        + 32 * v215
                                                                        + 8 * v215),
                                  a1,
                                  v214,
                                  &v362);
                        ++v215;
                      }
                      while ( v215 < v123->ProcessorCount );
                      v216 = 16LL;
                      v217 = (__int64)v123;
                    }
                    else
                    {
                      v216 = (__int64)v123;
                      v217 = 16LL;
                    }
                    if ( v123->IsolationWidth == KiIsolationWidthCore )
                    {
                      v218 = *(_BYTE **)(*(_QWORD *)(v216 + v217) + 36632LL);
                      if ( ++v218[1] >= *v218 )
                      {
                        v218[1] = 0;
                      }
                    }
                    v385 = v118 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v118 & 1) == 0 )
                    {
                      v13 = (unsigned __int64)&v385;
                      LODWORD(Type) = 1;
                      goto LABEL_432;
                    }
                    v219 = *(_BYTE **)((v118 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                    Type = (unsigned __int8)*v219;
                    v13 = (unsigned __int64)(v219 + 8);
                    if ( *v219 )
                    {
                      do
                      {
LABEL_432:
                        Type = (unsigned int)(Type - 1);
                        _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v13 + 8 * Type) + 48LL), 0LL);
                      }
                      while ( (_DWORD)Type );
                    }
                    if ( v213 )
                    {
                      v220 = 0;
                      if ( v123->ProcessorCount )
                      {
                        while ( 2 )
                        {
                          v221 = v123->ProcessorEntries[v220].___u6[0];
                          v222 = (__int64)v123->ProcessorEntries[v220].Prcb;
                          if ( (v221 & 0x10) == 0 )
                          {
                            if ( (v221 & 8) != 0 && *(_BYTE *)(v222 + 7) )
                            {
                              v223 = a1->DeferredDispatchInterrupts.TargetType;
                              if ( !v223 )
                              {
                                goto LABEL_439;
                              }
                              if ( v223 != 1 )
                              {
                                goto LABEL_460;
                              }
                              v230 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                              if ( v230 != *(_DWORD *)(v222 + 36) )
                              {
                                a1->DeferredDispatchInterrupts.TargetType = 2;
                                v13 = *((unsigned int *)KiGlobalState + v230);
                                v231 = *((_DWORD *)KiGlobalState + v230) >> 6;
                                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v231 )
                                {
                                  goto LABEL_459;
                                }
                                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v231 )
                                {
                                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v231 + 1;
LABEL_459:
                                  v232 = (unsigned int)v231;
                                  v13 &= 0x3Fu;
                                  v233 = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v231];
                                  _bittestandset64((__int64 *)&v233, (unsigned int)v13);
                                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v232] = v233;
                                }
LABEL_460:
                                v229 = *(unsigned __int8 *)(v222 + 208);
                                Type = *(_QWORD *)(v222 + 200);
                                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v229 )
                                {
LABEL_461:
                                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v229] |= Type;
                                  goto LABEL_440;
                                }
LABEL_454:
                                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v229 )
                                {
                                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v229 + 1;
                                  goto LABEL_461;
                                }
                              }
                            }
LABEL_440:
                            if ( (v123->ProcessorEntries[v220].___u6[0] & 2) != 0 )
                            {
                              EtwTraceScheduleThread((__int64)v123->ProcessorEntries[v220].NewThread, v222, 0LL);
                            }
                            if ( (v123->ProcessorEntries[v220].___u6[0] & 4) != 0 )
                            {
                              if ( *(_QWORD *)(v222 + 36728) )
                              {
                                if ( a1->SchedulerAssist )
                                {
                                  if ( a1 != (struct _KPRCB *)v222 )
                                  {
                                    Type = **(unsigned int **)(v222 + 36728);
                                    if ( (Type & 0x100000) != 0
                                      || (Type & 0x40000) != 0
                                      && (unsigned __int8)Type < v123->ProcessorEntries[v220].KickPriority )
                                    {
                                      v234 = a1->SchedulerAssist;
                                      v234[3] = 2;
                                      v235 = *(unsigned int *)(v222 + 36);
                                      if ( !HvlpVirtualProcessorsIdentityMapped )
                                      {
                                        v123 = v381;
                                        LODWORD(v235) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v235] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v235] << 6);
                                      }
                                      v234[2] = v235;
                                      if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                      {
                                        EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v222 + 36), 2);
                                      }
                                      Type = 0LL;
                                      __writemsr(0x400000C2u, (unsigned int)v235);
                                    }
                                  }
                                }
                              }
                            }
                            if ( (v123->ProcessorEntries[v220].___u6[0] & 1) != 0 )
                            {
                              _InterlockedDecrement16(&v123->ProcessorEntries[v220].NewThread->KeReferenceCount);
                            }
                            if ( ++v220 >= (unsigned int)v123->ProcessorCount )
                            {
                              v63 = v367;
                              LOBYTE(v64) = BYTE4(v366);
                              v66 = v361;
                              v65 = v359;
                              goto LABEL_115;
                            }
                            continue;
                          }
                          break;
                        }
                        v224 = a1->DeferredDispatchInterrupts.TargetType;
                        if ( !v224 )
                        {
LABEL_439:
                          a1->DeferredDispatchInterrupts.TargetType = 1;
                          a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v222 + 36);
                          goto LABEL_440;
                        }
                        if ( v224 == 1 )
                        {
                          v225 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( v225 == *(_DWORD *)(v222 + 36) )
                          {
                            goto LABEL_440;
                          }
                          a1->DeferredDispatchInterrupts.TargetType = 2;
                          v13 = *((unsigned int *)KiGlobalState + v225);
                          v226 = *((_DWORD *)KiGlobalState + v225) >> 6;
                          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v226 )
                          {
                            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v226 )
                            {
                              a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v226 + 1;
                              goto LABEL_452;
                            }
                          }
                          else
                          {
LABEL_452:
                            v227 = (unsigned int)v226;
                            v13 &= 0x3Fu;
                            v228 = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v226];
                            _bittestandset64((__int64 *)&v228, (unsigned int)v13);
                            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v227] = v228;
                          }
                        }
                        v229 = *(unsigned __int8 *)(v222 + 208);
                        Type = *(_QWORD *)(v222 + 200);
                        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v229 )
                        {
                          goto LABEL_461;
                        }
                        goto LABEL_454;
                      }
                    }
                    v63 = v367;
                    LOBYTE(v64) = BYTE4(v366);
                    v66 = v361;
                    v65 = v359;
                    goto LABEL_115;
                  }
                  v80 &= ~*(_QWORD *)(v357 + 200);
                  KiReleasePrcbLocksForIsolationUnit((__int64 *)&v363);
                }
                else
                {
                  v80 &= ~v360->GroupSetMember;
                  KiReleasePrcbLocksForIsolationUnit((__int64 *)&v363);
                }
              }
              v120 = v384;
              v13 = 1LL;
LABEL_232:
              Type = 0LL;
              while ( !_interlockedbittestandset64((volatile signed __int32 *)(v120[Type] + 48LL), 0LL) )
              {
                Type = (unsigned int)(Type + 1);
                if ( (unsigned int)Type >= (unsigned int)v13 )
                {
                  goto LABEL_235;
                }
              }
LABEL_295:
              while ( (_DWORD)Type )
              {
                Type = (unsigned int)(Type - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v120[Type] + 48LL), 0LL);
              }
              v113 &= ~v360->GroupSetMember;
              goto LABEL_227;
            }
          }
LABEL_148:
          if ( v368 )
          {
            v386 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v368 & 1) == 0 )
            {
              v87 = &v386;
              LODWORD(v88) = 1;
              goto LABEL_153;
            }
            if ( (v368 & 1) == 1 )
            {
              v88 = *(_QWORD *)((a5 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              v87 = (unsigned __int64 *)(v88 + 8);
              LODWORD(v88) = *(unsigned __int8 *)v88;
            }
            else
            {
              v87 = 0LL;
              LODWORD(v88) = 0;
            }
            while ( (_DWORD)v88 )
            {
LABEL_153:
              v88 = (unsigned int)(v88 - 1);
              _InterlockedAnd64((volatile signed __int64 *)(v87[v88] + 48), 0LL);
            }
          }
LABEL_11:
          v20 = a1->DeferredDispatchInterrupts.TargetType;
          v21 = 31;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              v22 = 31;
              Level = a1->DeferredDispatchInterrupts.Level;
              CurrentPrcb = KeGetCurrentPrcb();
              v375 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              v374 = 6LL;
              v376 = 0LL;
              ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
              if ( Level != 1 )
              {
                v22 = 47;
              }
              HalpInterruptSendIpi((__int64)&v374, v22);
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
          if ( v362.Next )
          {
            v25 = 0;
            v362.Next = v362.Next->Next;
            do
            {
              KiDeferredReadySingleThread(a1);
              Next = v362.Next;
              ++v25;
              if ( v362.Next )
              {
                v362.Next = v362.Next->Next;
              }
              if ( (v25 & 0xF) == 0 )
              {
                KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
              }
            }
            while ( Next );
            v27 = a1->DeferredDispatchInterrupts.TargetType;
            if ( v27 )
            {
              v28 = a1->DeferredDispatchInterrupts.Level;
              if ( v27 == 1 )
              {
                v29 = KeGetCurrentPrcb();
                v375 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                v374 = 6LL;
                v376 = 0LL;
                ++v29->SynchCounters.IpiSendSoftwareInterruptCount;
                if ( v28 != 1 )
                {
                  v21 = 47;
                }
                HalpInterruptSendIpi((__int64)&v374, v21);
              }
              else
              {
                KiSendSoftwareInterruptAffinity(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v28);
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
LABEL_298:
        ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*((_QWORD **)&v365 + 1));
        v164 = ScbForScbReadyQueueEnumerator;
        if ( ScbForScbReadyQueueEnumerator )
        {
          break;
        }
LABEL_301:
        *((_QWORD *)&v365 + 1) = v164;
      }
      LODWORD(ScbForScbReadyQueueEnumerator) = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 136);
      v63 = v164 + 160;
      LODWORD(v366) = ScbForScbReadyQueueEnumerator;
      v367 = v164 + 160;
      if ( (_WORD)ScbForScbReadyQueueEnumerator )
      {
        _BitScanReverse((unsigned int *)&ScbForScbReadyQueueEnumerator, ScbForScbReadyQueueEnumerator);
        LODWORD(v360) = 0;
        LOBYTE(v64) = ScbForScbReadyQueueEnumerator;
        BYTE4(v366) = ScbForScbReadyQueueEnumerator;
        *((_QWORD *)&v366 + 1) = v164 + 16 * ScbForScbReadyQueueEnumerator + 160;
        goto LABEL_301;
      }
      LOBYTE(v64) = 32;
      *((_QWORD *)&v366 + 1) = 0LL;
      BYTE4(v366) = 32;
      *((_QWORD *)&v365 + 1) = v164;
    }
  }
  v30 = a6;
  v31 = 0LL;
  v379 = 0LL;
  v377 = 0LL;
  v364.Next = 0LL;
  v378 = 0LL;
  BYTE4(v378) = 32;
  v380 = 0LL;
  if ( (*(_DWORD *)(a6 + 8) & 0xFFFFFFFE) == 0 )
  {
    goto LABEL_34;
  }
  if ( (KiVelocityFlags & 0x200000) == 0 )
  {
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v30, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&a5);
      }
      while ( *(_QWORD *)v30 );
    }
    goto LABEL_677;
  }
  *((_QWORD *)&v380 + 1) = a6;
  *(_QWORD *)&v380 = 0LL;
  v295 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v380);
  if ( v295 )
  {
    KxWaitForLockOwnerShip((__int64)&v380, v295);
LABEL_677:
    a3 = v390;
  }
  v280 = (*(_DWORD *)(v30 + 8) & 0xFFFFFFFE) == 0;
  v296 = *(_DWORD *)(v30 + 8) & 0xFFFFFFFE;
  v377 = v30;
  LODWORD(v378) = v296;
  v379 = v30 + 64;
  if ( v280 )
  {
    BYTE4(v378) = 32;
    *((_QWORD *)&v378 + 1) = 0LL;
  }
  else
  {
    _BitScanReverse((unsigned int *)&v297, v296);
    LODWORD(a5) = 0;
    BYTE4(v378) = v297;
    *((_QWORD *)&v378 + 1) = v30 + 16 * v297 + 64;
  }
  v279 = 0;
  LODWORD(a5) = 0;
  v359 = 0LL;
LABEL_591:
  while ( v279 < 0x40 && *((_QWORD *)&v378 + 1) )
  {
    while ( 1 )
    {
      v298 = (struct _SINGLE_LIST_ENTRY *)**((_QWORD **)&v378 + 1);
      *((_QWORD *)&v378 + 1) = v298;
      if ( v298 != (struct _SINGLE_LIST_ENTRY *)(v379 + 16LL * BYTE4(v378)) )
      {
        break;
      }
      v323 = v378 & ~(1 << SBYTE4(v378));
      LODWORD(v378) = v323;
      if ( !v323 )
      {
        BYTE4(v378) = 0;
        *((_QWORD *)&v378 + 1) = 0LL;
        goto LABEL_633;
      }
      _BitScanReverse(&v324, v323);
      LODWORD(v360) = 0;
      BYTE4(v378) = v324;
      *((_QWORD *)&v378 + 1) = v379 + 16LL * (unsigned __int8)v324;
    }
    v299 = a3 & *(_QWORD *)(v8 + 8);
    if ( !v299 )
    {
      break;
    }
    v300 = v299 & ~v31;
    if ( !v300 )
    {
      break;
    }
    v301 = (__int64)&v298[-27];
    v302 = v298[45].Next;
    v303 = *(unsigned __int16 *)(a2 + 136);
    if ( (unsigned __int16)v303 >= LOWORD(v302->Next) )
    {
      v304 = 0LL;
    }
    else
    {
      v304 = v302[v303 + 1].Next;
    }
    v305 = KiComputeThreadQos((__int64)&v298[-27]);
    Next_high = (unsigned int)v298[-17].Next;
    if ( Next_high <= HIDWORD(v298[-17].Next) )
    {
      Next_high = HIDWORD(v298[-17].Next);
    }
    v307 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                     + 24LL
                     * (BYTE5(v298[37].Next)
                      + *(unsigned __int8 *)(a2 + 185)
                      * ((unsigned int)(Next_high >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v305))
                     + 16);
    if ( (v307 & (unsigned __int64)v304) != 0 )
    {
      v304 = (struct _SINGLE_LIST_ENTRY *)(v307 & (unsigned __int64)v304);
    }
    v308 = (unsigned __int64)v304 & *(_QWORD *)(a2 + 8LL * ((LODWORD(v298[-12].Next) >> 1) & 1) + 16) & v300;
    v309 = v298[-14].Next;
    v310 = v308;
    if ( v309
      && SBYTE3(v298[-3].Next) < 16
      && ((__int64)v298[-12].Next & 0x200) == 0
      && !HIDWORD(v298[33].Next)
      && BYTE6(v298[21].Next) != 1 )
    {
      v308 = 0LL;
      if ( v310 )
      {
        v350 = v309 + 16;
        v351 = *(unsigned __int16 *)(a2 + 136) << 6;
        do
        {
          _BitScanForward64(&v352, v310);
          LODWORD(v360) = 0;
          if ( !KiCheckForMaxOverQuotaScb((__int64)&v350[58
                                                       * *((unsigned int *)qword_140F27D28 + (unsigned int)(v351 + v352))]) )
          {
            v308 |= 1LL << v353;
          }
        }
        while ( v310 );
      }
      v373 = v308;
      if ( KiPerfIsoEnabled && KiIsThreadRankBiased((__int64)&v298[-27], a1) )
      {
        KiFindRankBiasedIdleSmtSet(v322, &v373);
        v308 = v373;
      }
    }
    if ( !v308 )
    {
      if ( v298[44].Next != (struct _SINGLE_LIST_ENTRY *)KiCpuSetSequence && (HIDWORD(v298[-13].Next) & 8) == 0 )
      {
        v311 = BYTE4(v378);
        v312 = v377;
        *((_QWORD *)&v378 + 1) = *(_QWORD *)(*((_QWORD *)&v378 + 1) + 8LL);
        if ( ((__int64)v298[-12].Next & 0x400000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v298[94].Next, 0xFFFBFFFF);
        }
        v313 = v298->Next;
        if ( v298->Next[1].Next != v298 || (v314 = v298[1].Next, v314->Next != v298) )
        {
          __fastfail(3u);
        }
        v314->Next = v313;
        v313[1].Next = v314;
        if ( v314 == v313 )
        {
          *(_DWORD *)(v312 + 8) &= ~(1 << v311);
        }
        v280 = (*(_DWORD *)(v312 + 12))-- == 1;
        if ( v280 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v312 + 720) + 392LL), ~*(_QWORD *)(v312 + 712));
        }
        *(_QWORD *)(v312 + 16) -= LODWORD(v298[196].Next);
        if ( v298[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v312 + 776) )
        {
          v315 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v312 + 768), 0LL) )
          {
            do
            {
              if ( (++v315 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v315);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v312 + 768) );
          }
          if ( v298[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v312 + 776) )
          {
            --*(_DWORD *)(v312 + 784);
            *(_QWORD *)(v312 + 792) -= HIDWORD(v298[196].Next);
            if ( !*(_DWORD *)(v312 + 784) )
            {
              *(_QWORD *)(v312 + 1760) = 0LL;
            }
            v316 = BYTE5(v298[201].Next) + 8 * (BYTE6(v298[201].Next) + 2LL * BYTE4(v298[201].Next));
            *(_QWORD *)(v312 + 8 * v316 + 864) -= HIDWORD(v298[196].Next);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v312 + 768), 0LL);
        }
        v317 = BYTE4(v298[21].Next);
        if ( v317 == 1 )
        {
          HIDWORD(v298[-13].Next) |= 2u;
        }
        else if ( v317 == 5 )
        {
          v318 = SharedUserData.TickCount.LowPart - HIDWORD(v298[27].Next);
          if ( HIBYTE(v298[21].Next) )
          {
            v298[98].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v298[98].Next + v318);
          }
          else
          {
            v298[97].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v298[97].Next + v318);
          }
        }
        BYTE4(v298[21].Next) = 7;
        v298->Next = v364.Next;
        v364.Next = v298;
      }
      LODWORD(a5) = ++v279;
      goto LABEL_632;
    }
    if ( KiCheckThreadAffinity((__int64)&v298[-27]) )
    {
      v325 = v308;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v325 )
          {
            v31 = v359;
            if ( !v308 )
            {
              v8 = a2;
              ++v279;
              a3 = v390;
              LODWORD(a5) = v279;
              goto LABEL_591;
            }
            goto LABEL_691;
          }
          _BitScanReverse64(&v326, v325);
          v327 = (*(unsigned __int16 *)(a2 + 136) << 6) + (int)v326;
          LODWORD(v360) = 0;
          v328 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v327)];
          LODWORD(v327) = (LODWORD(v298[-12].Next) >> 1) & 1;
          v387 = v328;
          v329 = v328 & 0xFFFFFFFFFFFFFFFEuLL | (unsigned int)v327;
          v368 = v329;
          if ( (_DWORD)v327 )
          {
            break;
          }
          v332 = &v387;
          v331 = 1;
LABEL_660:
          v333 = 0LL;
          while ( !_interlockedbittestandset64((volatile signed __int32 *)(v332[v333] + 48), 0LL) )
          {
            v333 = (unsigned int)(v333 + 1);
            if ( (unsigned int)v333 >= v331 )
            {
              goto LABEL_663;
            }
          }
LABEL_694:
          while ( (_DWORD)v333 )
          {
            v333 = (unsigned int)(v333 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v332[v333] + 48), 0LL);
          }
          v325 &= ~*(_QWORD *)(v328 + 200);
        }
        v330 = *(_BYTE **)(v328 + 36632);
        v331 = (unsigned __int8)*v330;
        v332 = (__int64 *)(v330 + 8);
        LODWORD(v333) = 0;
        if ( *v330 )
        {
          goto LABEL_660;
        }
LABEL_663:
        if ( (_DWORD)v333 != v331 )
        {
          goto LABEL_694;
        }
        if ( (unsigned int)KiIsIsolationUnitIdleByHandle((int *)&v368) )
        {
          v334 = v298[-14].Next;
          if ( !v334
            || !(struct _SINGLE_LIST_ENTRY *)((char *)v334 + *(unsigned int *)(v328 + 216))
            || !KiIsThreadConstrainedBySchedulingGroup((__int64)&v298[-27])
            || KiShouldPreemptionBeDeferred(v345)
            || !KiCheckForMaxOverQuotaScb(v346) )
          {
            KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v377, (__int64)&v298[-27]);
            v335 = a1->StaticRescheduleContext;
            memset_0(v335, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
            KiStartRescheduleContext((__int64)v335, &v368, 0LL);
            KiScheduleThreadToRescheduleContext(&v335->ProcessorCount, v301, v328, 0, (__int64 *)&v364);
            v336 = 0;
            v337 = 0LL;
            v338 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
            if ( v335->ProcessorCount )
            {
              do
              {
                v336 |= KiCommitRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v335->ProcessorEntries
                                                                + 32 * v337
                                                                + 8 * (unsigned int)v337),
                          a1,
                          v338,
                          &v364);
                v337 = (unsigned int)(v337 + 1);
              }
              while ( (unsigned int)v337 < v335->ProcessorCount );
              v339 = 16LL;
              v340 = (__int64)v335;
            }
            else
            {
              v339 = (__int64)v335;
              v340 = 16LL;
            }
            if ( v335->IsolationWidth == KiIsolationWidthCore )
            {
              v341 = *(_BYTE **)(*(_QWORD *)(v339 + v340) + 36632LL);
              if ( ++v341[1] >= *v341 )
              {
                v341[1] = 0;
              }
            }
            v388[0] = v329 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v329 & 1) == 0 )
            {
              v344 = v388;
              LODWORD(v343) = 1;
              goto LABEL_674;
            }
            v342 = *(_BYTE **)((v329 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            LODWORD(v343) = (unsigned __int8)*v342;
            v344 = v342 + 8;
            if ( *v342 )
            {
              do
              {
LABEL_674:
                v343 = (unsigned int)(v343 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v344[v343] + 48LL), 0LL);
              }
              while ( (_DWORD)v343 );
            }
            v31 = v359;
            v280 = v336 == 0;
            v279 = a5;
            v8 = a2;
            a3 = v390;
            if ( v280 )
            {
              goto LABEL_591;
            }
            v278 = 0LL;
            if ( v335->ProcessorCount )
            {
              while ( 2 )
              {
                v281 = v335->ProcessorEntries[v278].___u6[0];
                v282 = (__int64)v335->ProcessorEntries[v278].Prcb;
                if ( (v281 & 0x10) == 0 )
                {
                  if ( (v281 & 8) != 0 && *(_BYTE *)(v282 + 7) )
                  {
                    v277 = a1->DeferredDispatchInterrupts.TargetType;
                    if ( !v277 )
                    {
                      goto LABEL_550;
                    }
                    if ( v277 != 1 )
                    {
                      goto LABEL_577;
                    }
                    v289 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                    if ( v289 != *(_DWORD *)(v282 + 36) )
                    {
                      a1->DeferredDispatchInterrupts.TargetType = 2;
                      v290 = *((_DWORD *)KiGlobalState + v289);
                      v291 = v290 >> 6;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v291 )
                      {
                        goto LABEL_576;
                      }
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v291 )
                      {
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v291 + 1;
LABEL_576:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v291] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v291] | (1LL << (v290 & 0x3F));
                      }
LABEL_577:
                      v287 = *(unsigned __int8 *)(v282 + 208);
                      v288 = *(_QWORD *)(v282 + 200);
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v287 )
                      {
LABEL_578:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v287] |= v288;
                        goto LABEL_551;
                      }
LABEL_571:
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v287 )
                      {
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v287 + 1;
                        goto LABEL_578;
                      }
                    }
                  }
LABEL_551:
                  if ( (v335->ProcessorEntries[v278].___u6[0] & 2) != 0 )
                  {
                    EtwTraceScheduleThread((__int64)v335->ProcessorEntries[v278].NewThread, v282, 0LL);
                  }
                  if ( (v335->ProcessorEntries[v278].___u6[0] & 4) != 0 )
                  {
                    if ( *(_QWORD *)(v282 + 36728) )
                    {
                      if ( a1->SchedulerAssist )
                      {
                        if ( a1 != (struct _KPRCB *)v282 )
                        {
                          v292 = **(_DWORD **)(v282 + 36728);
                          if ( (v292 & 0x100000) != 0
                            || (v292 & 0x40000) != 0
                            && (unsigned __int8)v292 < v335->ProcessorEntries[v278].KickPriority )
                          {
                            v293 = a1->SchedulerAssist;
                            v293[3] = 2;
                            v294 = *(unsigned int *)(v282 + 36);
                            if ( !HvlpVirtualProcessorsIdentityMapped )
                            {
                              LODWORD(v294) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v294] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v294] << 6);
                            }
                            v293[2] = v294;
                            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                            {
                              EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v282 + 36), 2);
                            }
                            __writemsr(0x400000C2u, (unsigned int)v294);
                          }
                        }
                      }
                    }
                  }
                  if ( (v335->ProcessorEntries[v278].___u6[0] & 1) != 0 )
                  {
                    _InterlockedDecrement16(&v335->ProcessorEntries[v278].NewThread->KeReferenceCount);
                  }
                  v278 = (unsigned int)(v278 + 1);
                  if ( (unsigned int)v278 >= v335->ProcessorCount )
                  {
                    v279 = a5;
                    v8 = a2;
                    a3 = v390;
                    goto LABEL_591;
                  }
                  continue;
                }
                break;
              }
              v283 = a1->DeferredDispatchInterrupts.TargetType;
              if ( !v283 )
              {
LABEL_550:
                a1->DeferredDispatchInterrupts.TargetType = 1;
                a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v282 + 36);
                goto LABEL_551;
              }
              if ( v283 == 1 )
              {
                v284 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                if ( v284 == *(_DWORD *)(v282 + 36) )
                {
                  goto LABEL_551;
                }
                a1->DeferredDispatchInterrupts.TargetType = 2;
                v285 = *((_DWORD *)KiGlobalState + v284);
                v286 = v285 >> 6;
                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v286 )
                {
                  if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v286 )
                  {
                    a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v286 + 1;
                    goto LABEL_569;
                  }
                }
                else
                {
LABEL_569:
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v286] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v286] | (1LL << (v285 & 0x3F));
                }
              }
              v287 = *(unsigned __int8 *)(v282 + 208);
              v288 = *(_QWORD *)(v282 + 200);
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v287 )
              {
                goto LABEL_578;
              }
              goto LABEL_571;
            }
LABEL_632:
            v8 = a2;
            a3 = v390;
            goto LABEL_591;
          }
        }
        v308 &= ~*(_QWORD *)(v328 + 200);
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v368);
      }
    }
LABEL_691:
    _BitScanReverse64(&v347, v308);
    v8 = a2;
    v348 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(a2 + 136) + (int)v347)];
    v349 = (int)v298[-12].Next;
    LODWORD(v360) = 0;
    if ( (v349 & 2) != 0 )
    {
      v31 |= *(_QWORD *)(v348 + 36640);
    }
    else
    {
      v31 |= *(_QWORD *)(v348 + 200);
    }
    v359 = v31;
    KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v377, (__int64)&v298[-27]);
    KiInsertDeferredReadyList((__int64 *)&v364, (__int64)&v298[-27]);
    a3 = v390;
  }
LABEL_633:
  if ( (KiVelocityFlags & 0x200000) != 0 )
  {
    _m_prefetchw(&v380);
    v319 = v380;
    if ( !(_QWORD)v380 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(
                         *((volatile signed __int64 **)&v380 + 1),
                         0LL,
                         (signed __int64)&v380) == &v380 )
      {
        goto LABEL_34;
      }
      v319 = KxWaitForLockChainValid((__int64 *)&v380);
    }
    *(_QWORD *)&v380 = 0LL;
    v320 = (volatile __int64 *)(v319 + 8);
    v321 = BYTE8(v380);
    if ( ((v321 ^ (unsigned __int8)_InterlockedExchange64(v320, *((__int64 *)&v380 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v358, 0);
      KiWakeAddressAll((unsigned __int64)v320);
    }
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)a6, 0LL);
  }
LABEL_34:
  v32 = a1->DeferredDispatchInterrupts.TargetType;
  v33 = 31;
  if ( v32 )
  {
    if ( v32 == 1 )
    {
      v34 = 31;
      v35 = a1->DeferredDispatchInterrupts.Level;
      v36 = KeGetCurrentPrcb();
      v375 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v374 = 6LL;
      v376 = 0LL;
      ++v36->SynchCounters.IpiSendSoftwareInterruptCount;
      if ( v35 != 1 )
      {
        v34 = 47;
      }
      HalpInterruptSendIpi((__int64)&v374, v34);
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
  if ( v364.Next )
  {
    v37 = 0;
    v364.Next = v364.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1);
      v38 = v364.Next;
      ++v37;
      if ( v364.Next )
      {
        v364.Next = v364.Next->Next;
      }
      if ( (v37 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v38 );
    v39 = a1->DeferredDispatchInterrupts.TargetType;
    if ( v39 )
    {
      if ( v39 == 1 )
      {
        v40 = a1->DeferredDispatchInterrupts.Level;
        v41 = KeGetCurrentPrcb();
        v375 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v374 = 6LL;
        v376 = 0LL;
        ++v41->SynchCounters.IpiSendSoftwareInterruptCount;
        if ( v40 != 1 )
        {
          v33 = 47;
        }
        HalpInterruptSendIpi((__int64)&v374, v33);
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
