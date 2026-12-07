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
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r12
  unsigned __int64 v8; // rsi
  bool MayStealStandbyThread; // al
  unsigned __int64 Type; // rdx
  unsigned int v12; // r13d
  __int64 v13; // r8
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
  unsigned __int64 v102; // r9
  _BYTE *v103; // r11
  unsigned __int64 v104; // r8
  unsigned int v105; // ebx
  __int64 v106; // r8
  __int64 v107; // rcx
  __int64 v108; // rdx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  unsigned int ProcessorCount; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v111; // r12
  __int64 j; // rcx
  _KI_RESCHEDULE_CONTEXT *v113; // r11
  unsigned __int64 v114; // r9
  int v115; // eax
  unsigned __int64 v116; // rcx
  __int64 v117; // rdx
  unsigned int v118; // eax
  unsigned __int64 v119; // rbx
  _BYTE *v120; // rax
  _QWORD *v121; // r10
  unsigned __int64 v122; // rdx
  int v123; // edx
  _KI_RESCHEDULE_CONTEXT *v124; // rsi
  unsigned int v125; // r8d
  unsigned __int8 *v126; // r11
  __int64 v127; // rdi
  __int64 m; // rcx
  unsigned int v129; // eax
  __int64 v130; // r15
  __int64 v131; // r9
  __int64 p_NewThread; // r10
  unsigned int v133; // ecx
  __int64 v134; // rdi
  _KTHREAD *v135; // rbx
  __int64 v136; // r15
  __int64 v137; // r9
  __int64 v138; // rcx
  _KPRCB *v139; // r11
  unsigned __int64 v140; // rax
  __int64 IdleThread; // r10
  __int64 v142; // r10
  __int64 v143; // r11
  __int64 v144; // r9
  __int64 v145; // r10
  __int64 v146; // rdx
  unsigned int v147; // ecx
  __int64 v148; // r12
  __int64 v149; // r9
  __int64 v150; // rcx
  _KPRCB *v151; // r11
  unsigned __int64 v152; // rax
  __int64 v153; // r10
  __int64 v154; // r10
  __int64 v155; // r11
  unsigned int v156; // ecx
  unsigned int v157; // eax
  unsigned __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rcx
  int v161; // eax
  unsigned __int64 v162; // rcx
  __int64 v163; // rcx
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v165; // r11
  _BYTE *v166; // rax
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
  unsigned int v288; // eax
  unsigned int v289; // r8d
  __int64 v290; // rcx
  _DWORD *v291; // rcx
  __int64 v292; // r12
  unsigned int v293; // ecx
  __int64 v294; // rax
  struct _SINGLE_LIST_ENTRY *v295; // rdi
  __int64 v296; // rax
  __int64 v297; // rsi
  __int64 v298; // r15
  struct _SINGLE_LIST_ENTRY *v299; // rbx
  __int64 v300; // rax
  struct _SINGLE_LIST_ENTRY *v301; // rbx
  int v302; // eax
  unsigned int Next_high; // edx
  __int64 v304; // rcx
  unsigned __int64 v305; // rsi
  struct _SINGLE_LIST_ENTRY *v306; // rax
  __int64 v307; // rbx
  struct _SINGLE_LIST_ENTRY *v308; // rcx
  struct _SINGLE_LIST_ENTRY *v309; // rax
  unsigned int v310; // esi
  __int64 v311; // rcx
  char v312; // al
  __int64 v313; // rcx
  __int64 v314; // rcx
  volatile __int64 *v315; // rcx
  unsigned __int8 v316; // al
  __int64 v317; // r9
  unsigned int v318; // ecx
  unsigned int v319; // eax
  unsigned __int64 v320; // r11
  unsigned __int64 v321; // rcx
  __int64 v322; // rcx
  __int64 v323; // r13
  unsigned __int64 v324; // rbx
  _BYTE *v325; // rax
  unsigned int v326; // r8d
  __int64 *v327; // r9
  struct _SINGLE_LIST_ENTRY *v328; // rcx
  _KI_RESCHEDULE_CONTEXT *v329; // rdi
  char v330; // r12
  __int64 v331; // rsi
  int v332; // r15d
  __int64 v333; // rax
  __int64 v334; // rcx
  _BYTE *v335; // rcx
  _BYTE *v336; // rax
  _QWORD *v337; // r8
  __int64 v338; // rcx
  __int64 v339; // rdx
  unsigned __int64 v340; // rcx
  __int64 v341; // rcx
  int v342; // eax
  struct _SINGLE_LIST_ENTRY *v343; // r10
  int v344; // r8d
  unsigned __int64 v345; // rax
  char v346; // r9
  __int64 v347; // rdx
  __int64 v348; // rcx
  __int64 v349; // rdx
  __int64 v350; // r8
  signed __int32 v351[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v352; // [rsp+30h] [rbp-D0h]
  _KPRCB *v353; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v354; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v355; // [rsp+48h] [rbp-B8h] BYREF
  _KPRCB *v356; // [rsp+50h] [rbp-B0h] BYREF
  struct _SINGLE_LIST_ENTRY v357; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v358; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v359; // [rsp+70h] [rbp-90h]
  __int64 v360; // [rsp+80h] [rbp-80h]
  unsigned __int64 v361; // [rsp+88h] [rbp-78h] BYREF
  __int64 v362; // [rsp+90h] [rbp-70h]
  __int128 v363; // [rsp+98h] [rbp-68h]
  unsigned __int64 v364; // [rsp+A8h] [rbp-58h]
  __int64 p_CompareThread; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v366; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v367; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v368; // [rsp+C8h] [rbp-38h]
  __int64 v369; // [rsp+CCh] [rbp-34h]
  __int64 v370; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v371; // [rsp+E0h] [rbp-20h]
  __int64 v372; // [rsp+F0h] [rbp-10h]
  __int128 v373; // [rsp+F8h] [rbp-8h] BYREF
  _KI_RESCHEDULE_CONTEXT *v374; // [rsp+108h] [rbp+8h]
  _QWORD v375[2]; // [rsp+110h] [rbp+10h] BYREF
  _KI_RESCHEDULE_CONTEXT *v376; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v377[2]; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v378; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v379; // [rsp+140h] [rbp+40h] BYREF
  __int64 v380; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v381[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v382; // [rsp+1A8h] [rbp+A8h]
  __int64 v383; // [rsp+1B0h] [rbp+B0h]

  v383 = a3;
  v382 = a2;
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
        LODWORD(v353) = 0;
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
    v355.Next = 0LL;
    v364 = 0LL;
    v362 = 0LL;
    v360 = 0LL;
    v363 = 0LL;
    BYTE4(v363) = 32;
    v359 = 0LL;
    BYTE4(v359) = 32;
    v358 = 0LL;
    if ( !*(_DWORD *)(v6 + 33880) && !*(_QWORD *)(v6 + 33968) )
    {
      goto LABEL_11;
    }
    v381[1] = v6;
    v42 = 0;
    v361 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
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
    v362 = v6;
    v43 = *(_DWORD *)(v6 + 33880);
    LODWORD(v363) = v43;
    v364 = v6 + 33984;
    if ( v43 )
    {
      _BitScanReverse((unsigned int *)&v44, v43);
      LODWORD(v353) = 0;
      BYTE4(v363) = v44;
      *((_QWORD *)&v363 + 1) = v6 + 16 * v44 + 33984;
      v45 = 0LL;
      v354 = 0;
      v352 = 0LL;
    }
    else
    {
      v45 = 0LL;
      BYTE4(v363) = 32;
      v352 = 0LL;
      *((_QWORD *)&v363 + 1) = 0LL;
      v354 = 0;
    }
LABEL_82:
    if ( v12 < 0x40 && *((_QWORD *)&v363 + 1) )
    {
      while ( 1 )
      {
        Type = v364;
        v49 = **((_QWORD **)&v363 + 1);
        *((_QWORD *)&v363 + 1) = v49;
        if ( v49 != v364 + 16LL * BYTE4(v363) )
        {
          break;
        }
        v92 = v363 & ~(1 << SBYTE4(v363));
        LODWORD(v363) = v92;
        if ( !v92 )
        {
          BYTE4(v363) = 0;
          *((_QWORD *)&v363 + 1) = 0LL;
          goto LABEL_109;
        }
        _BitScanReverse(&v93, v92);
        LODWORD(v353) = 0;
        BYTE4(v363) = v93;
        *((_QWORD *)&v363 + 1) = v364 + 16LL * (unsigned __int8)v93;
      }
      if ( (v383 & *(_QWORD *)(v382 + 8)) != 0 )
      {
        v50 = v383 & *(_QWORD *)(v382 + 8) & ~v45;
        if ( v50 )
        {
          v51 = *(unsigned __int16 *)(v382 + 136);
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
            if ( !KiWobQosResponseRequired(
                    *(unsigned __int8 *)(v55 + 516),
                    *(unsigned __int8 *)(v49 + 300),
                    0x140000000LL,
                    *(unsigned __int8 *)(v55 + 516)) )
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
            v59 = *(_QWORD *)(*(_QWORD *)(v382 + 192)
                            + 24LL
                            * (*(unsigned __int8 *)(v49 + 301)
                             + *(unsigned __int8 *)(v382 + 185)
                             * ((unsigned int)(v58 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v56))
                            + 16) & v54;
            if ( !v59 )
            {
              v59 = v54;
            }
            v60 = *(_QWORD *)(v49 - 112);
            v61 = *(_QWORD *)(v382 + 8 * (((unsigned __int64)*(unsigned int *)(v49 - 96) >> 1) & 1) + 16) & v59 & v50;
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
                v179 = *(unsigned __int16 *)(v382 + 136) << 6;
                v180 = v60 + 128;
                do
                {
                  _BitScanForward64(&v181, Type);
                  LODWORD(v353) = 0;
                  if ( !KiCheckForMaxOverQuotaScb(
                          v180 + 464LL * *((unsigned int *)qword_140F27D28 + (unsigned int)(v179 + v181)),
                          Type & ~(1LL << v181)) )
                  {
                    v61 |= 1LL << v182;
                  }
                }
                while ( Type );
              }
              v356 = (_KPRCB *)v61;
              if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v52, a1) )
              {
                KiFindRankBiasedIdleSmtSet(v89, &v356);
                v61 = (unsigned __int64)v356;
              }
            }
            if ( !v61 )
            {
              if ( *(_QWORD *)(v49 + 352) != KiCpuSetSequence && (*(_DWORD *)(v49 - 100) & 8) == 0 )
              {
                *((_QWORD *)&v363 + 1) = *(_QWORD *)(*((_QWORD *)&v363 + 1) + 8LL);
                KiRemoveThreadFromReadyQueue(v362, v49, SBYTE4(v363));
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
                *(struct _SINGLE_LIST_ENTRY *)v49 = v355;
                v355.Next = (struct _SINGLE_LIST_ENTRY *)v49;
              }
LABEL_80:
              v45 = v352;
              v354 = ++v12;
              goto LABEL_81;
            }
            if ( *(_QWORD *)(v49 + 352) != KiCpuSetSequence && (*(_DWORD *)(v49 - 100) & 8) == 0 )
            {
              _BitScanReverse64(&v173, v61);
              v174 = (*(unsigned __int16 *)(v382 + 136) << 6) + (int)v173;
              LODWORD(v353) = 0;
              v175 = 36640LL;
              if ( (*(_DWORD *)(v49 - 96) & 2) == 0 )
              {
                v175 = 200LL;
              }
              v45 = *(_QWORD *)(v175 + KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v174)]) | v352;
              v352 = v45;
              *((_QWORD *)&v363 + 1) = *(_QWORD *)(*((_QWORD *)&v363 + 1) + 8LL);
              KiRemoveThreadFromReadyQueue(v362, v49, SBYTE4(v363));
              KiInsertDeferredReadyList((__int64 *)&v355, v52);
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
                    v12 = v354;
                    goto LABEL_80;
                  }
                  _BitScanReverse64(&v158, v61);
                  v159 = (*(unsigned __int16 *)(v382 + 136) << 6) + (int)v158;
                  LODWORD(v353) = 0;
                  v160 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v159)];
                  if ( (*(_DWORD *)(v49 - 96) & 2) != 0 )
                  {
                    v45 = *(_QWORD *)(v160 + 36640) | v352;
                  }
                  else
                  {
                    v45 = *(_QWORD *)(v160 + 200) | v352;
                  }
                  v352 = v45;
                  *((_QWORD *)&v363 + 1) = *(_QWORD *)(*((_QWORD *)&v363 + 1) + 8LL);
                  KiRemoveThreadFromReadyQueue(v362, v49, SBYTE4(v363));
                  KiEnterDeferredReadyState(v49 - 216);
                  v12 = v354;
                  *(struct _SINGLE_LIST_ENTRY *)v49 = v355;
                  v355.Next = (struct _SINGLE_LIST_ENTRY *)v49;
LABEL_81:
                  v13 = 0x140000000uLL;
                  goto LABEL_82;
                }
                _BitScanReverse64(&v95, v94);
                v96 = (*(unsigned __int16 *)(v382 + 136) << 6) + (int)v95;
                LODWORD(v353) = 0;
                v97 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v96)];
                v98 = (*(_DWORD *)(v49 - 96) >> 1) & 1;
                v356 = (_KPRCB *)v97;
                v375[0] = v97;
                v99 = v97 & 0xFFFFFFFFFFFFFFFEuLL | v98;
                v353 = (_KPRCB *)v99;
                if ( v98 )
                {
                  break;
                }
                v102 = (unsigned __int64)v375;
                v101 = 1;
LABEL_212:
                v103 = (_BYTE *)v102;
                Type = 0LL;
                while ( 1 )
                {
                  v102 = (unsigned __int64)v103;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)(*(_QWORD *)&v103[8 * Type] + 48LL), 0LL) )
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
                  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v102 + 8 * Type) + 48LL), 0LL);
                }
                v94 &= ~*(_QWORD *)(v97 + 200);
              }
              v100 = *(_BYTE **)(v97 + 36632);
              v101 = (unsigned __int8)*v100;
              v102 = (unsigned __int64)(v100 + 8);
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
              v374 = (_KI_RESCHEDULE_CONTEXT *)v104;
              v366 = v105;
              v375[1] = v104;
              if ( v105 )
              {
                v166 = *(_BYTE **)(v104 + 36632);
                v106 = 1LL;
                if ( *v166 )
                {
                  LOBYTE(v106) = 1;
                  v102 = 0LL;
                  do
                  {
                    v167 = *(_QWORD *)&v166[8 * v102 + 8];
                    v102 = (unsigned int)(v102 + 1);
                    v106 = ((*(_BYTE *)(v167 + 35) & 1) == 0) & (unsigned __int8)v106;
                  }
                  while ( (unsigned int)v102 < (unsigned __int8)*v166 );
                }
              }
              else
              {
                v106 = !(*(_BYTE *)(v104 + 35) & 1);
              }
              if ( (_DWORD)v106 )
              {
                v107 = *(_QWORD *)(v49 - 112);
                if ( !v107
                  || (v108 = v107 + *(unsigned int *)(v97 + 216)) == 0
                  || !KiIsThreadConstrainedBySchedulingGroup(v49 - 216, v108, v106, v102)
                  || KiShouldPreemptionBeDeferred(v49 - 216)
                  || !KiCheckForMaxOverQuotaScb(v347) )
                {
                  *((_QWORD *)&v363 + 1) = *(_QWORD *)(*((_QWORD *)&v363 + 1) + 8LL);
                  KiRemoveThreadFromReadyQueue(v362, v49, SBYTE4(v363));
                  StaticRescheduleContext = a1->StaticRescheduleContext;
                  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                  KiStartRescheduleContext((__int64)StaticRescheduleContext, &v353, 0LL);
                  ProcessorCount = StaticRescheduleContext->ProcessorCount;
                  v111 = 0LL;
                  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                  {
                    if ( (unsigned int)j >= ProcessorCount )
                    {
                      p_CompareThread = 16LL;
                      v130 = 33LL;
                      v131 = 32LL;
                      p_NewThread = 24LL;
                      goto LABEL_254;
                    }
                    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == v356 )
                    {
                      break;
                    }
                  }
                  v111 = &StaticRescheduleContext->ProcessorEntries[j];
                  p_CompareThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].CompareThread;
                  v131 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].32;
                  p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].NewThread;
                  v130 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].0 + 1;
LABEL_254:
                  v133 = *(_DWORD *)(v49 - 96);
                  LODWORD(v353) = (v133 >> 1) & 1;
                  if ( (unsigned int)v353 >= ((*(unsigned __int8 *)v131 >> 1) & 1u) )
                  {
                    if ( (v133 & 2) != 0 )
                    {
                      if ( (_BYTE)ProcessorCount )
                      {
                        v237 = (__int64)v356;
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
                              KiInsertDeferredReadyList((__int64 *)&v355, v271);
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
                              KiInsertDeferredReadyList((__int64 *)&v355, v273);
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
                      v201 = v111->Prcb;
                      if ( (unsigned __int64)(*(_QWORD *)p_NewThread - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                        && !KiIsPrcbThread(*(_QWORD *)p_NewThread) )
                      {
                        if ( (*v210 & 1) != 0 )
                        {
                          *(_DWORD *)(v209 + 116) |= 2u;
                        }
                        *(_BYTE *)(v209 + 565) = 1;
                        KiInsertDeferredReadyList((__int64 *)&v355, v209);
                      }
                      *(_QWORD *)p_CompareThread = v49 - 216;
                      v202 = *(_BYTE *)v131 & 0xFC;
                      *(_BYTE *)v131 &= ~1u;
                      *(_BYTE *)v131 = (v202 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0))) & 0xC3 | 4;
                      *(_QWORD *)p_NewThread = v49 - 216;
                      *(_BYTE *)v130 &= ~1u;
                      if ( *(_UNKNOWN **)(v49 + 328) != &unk_140FCAF40 )
                      {
                        *(_DWORD *)(v49 + 320) = v201->Number;
                      }
                    }
                  }
                  else if ( (_BYTE)ProcessorCount )
                  {
                    v134 = (__int64)v356;
                    v135 = (_KTHREAD *)(v49 - 216);
                    v136 = 0LL;
                    do
                    {
                      v137 = v136;
                      v138 = (__int64)StaticRescheduleContext->ProcessorEntries[v136].NewThread;
                      v139 = StaticRescheduleContext->ProcessorEntries[v136].Prcb;
                      v140 = v138 - 1;
                      if ( v139 == (_KPRCB *)v134 )
                      {
                        if ( v140 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v138) )
                        {
                          if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v137].0 + 1) & 1) != 0 )
                          {
                            *(_DWORD *)(v275 + 116) |= 2u;
                          }
                          *(_BYTE *)(v275 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v355, v275);
                        }
                        StaticRescheduleContext->ProcessorEntries[v137].CompareThread = v135;
                        v265 = StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags;
                        StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags = v265 & 0xFE;
                        StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags = v265 & 0xC0 | (2 * ((*(_DWORD *)(v49 - 96) & 2) != 0)) & 0xC3 | 4;
                        StaticRescheduleContext->ProcessorEntries[v137].NewThread = v135;
                        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v137].0 + 1) &= ~1u;
                        if ( !KiIsPrcbThread(v49 - 216) )
                        {
                          *(_DWORD *)(v49 + 320) = *(_DWORD *)(v266 + 36);
                        }
                      }
                      else
                      {
                        IdleThread = (__int64)v139->IdleThread;
                        if ( v140 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v138) )
                        {
                          if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v137].0 + 1) & 1) != 0 )
                          {
                            *(_DWORD *)(v269 + 116) |= 2u;
                          }
                          *(_BYTE *)(v269 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v355, v269);
                        }
                        StaticRescheduleContext->ProcessorEntries[v137].CompareThread = (_KTHREAD *)IdleThread;
                        StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags |= 1u;
                        StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags = (StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(IdleThread + 120) >> 1)) ^ StaticRescheduleContext->ProcessorEntries[v137].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                        StaticRescheduleContext->ProcessorEntries[v137].NewThread = (_KTHREAD *)IdleThread;
                        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v137].0 + 1) &= ~1u;
                        if ( !KiIsPrcbThread(IdleThread) )
                        {
                          *(_DWORD *)(v142 + 536) = *(_DWORD *)(v143 + 36);
                        }
                      }
                      v136 = (unsigned int)(v136 + 1);
                    }
                    while ( (unsigned int)v136 < StaticRescheduleContext->ProcessorCount );
                    v105 = v366;
                  }
                  v203 = 0;
                  StaticRescheduleContext->MaximumThreadIsolationWidth = (int)v353;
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
                              &v355);
                  }
                  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
                  {
                    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
                    if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
                    {
                      CoreControlBlock->ScanStartIndex = 0;
                    }
                  }
                  v376 = v374;
                  if ( !v105 )
                  {
                    p_WaitListHead = &v376;
                    LODWORD(Type) = 1;
                    goto LABEL_411;
                  }
                  if ( v105 == 1 )
                  {
                    CompareThread = v374[152].ProcessorEntries[3].CompareThread;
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
                  v45 = v352;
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
                                    LODWORD(v353) = *(_DWORD *)(v188 + 36);
                                    if ( !HvlpVirtualProcessorsIdentityMapped )
                                    {
                                      LODWORD(v196) = (unsigned __int8)byte_140FC8141[2 * v196] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v196] << 6);
                                      LODWORD(v353) = v196;
                                    }
                                    SchedulerAssist[2] = v196;
                                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                                    {
                                      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v188 + 36), 2);
                                      LODWORD(v196) = (_DWORD)v353;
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
                            v45 = v352;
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
                  v12 = v354;
                  goto LABEL_81;
                }
              }
              v61 &= ~*(_QWORD *)(v97 + 200);
              KiReleasePrcbLocksForIsolationUnit((__int64 *)&v353);
            }
          }
          v57 = *(_DWORD *)(*(_QWORD *)(v49 + 328) + 136LL);
          if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline(
                               0LL,
                               v364,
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
    v358 = a5;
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
      *((_QWORD *)&v358 + 1) = v62 - 104;
      v63 = v62 + 56;
      v129 = *(unsigned __int16 *)(v62 + 32);
      LODWORD(v359) = v129;
      v360 = v62 + 56;
      if ( (_WORD)v129 )
      {
        _BitScanReverse(&v64, v129);
        LODWORD(v353) = 0;
        BYTE4(v359) = v64;
        *((_QWORD *)&v359 + 1) = v62 + 16LL * v64 + 56;
      }
      else
      {
        LOBYTE(v64) = 32;
        *((_QWORD *)&v359 + 1) = 0LL;
        BYTE4(v359) = 32;
      }
      goto LABEL_114;
    }
LABEL_113:
    v63 = v360;
    LOBYTE(v64) = BYTE4(v359);
LABEL_114:
    v65 = 0LL;
    v354 = 0;
    v352 = 0LL;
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
        if ( !*((_QWORD *)&v358 + 1) )
        {
          goto LABEL_148;
        }
        if ( *((_QWORD *)&v359 + 1) )
        {
          while ( 1 )
          {
            v67 = **((_QWORD **)&v359 + 1);
            *((_QWORD *)&v359 + 1) = v67;
            if ( v67 != v63 + 16LL * (unsigned __int8)v64 )
            {
              break;
            }
            v156 = v359 & ~(1 << v64);
            LODWORD(v359) = v156;
            if ( !v156 )
            {
              *((_QWORD *)&v359 + 1) = 0LL;
              BYTE4(v359) = 0;
              goto LABEL_298;
            }
            _BitScanReverse(&v157, v156);
            LODWORD(v353) = 0;
            LOBYTE(v64) = v157;
            BYTE4(v359) = v157;
            *((_QWORD *)&v359 + 1) = v63 + 16LL * (unsigned __int8)v157;
          }
          v68 = v67 - 216;
          v69 = v383 & *(_QWORD *)(v382 + 8);
          if ( v69 )
          {
            v70 = v69 & ~v65;
            if ( v70 )
            {
              v71 = *(_WORD **)(v68 + 576);
              v72 = *(unsigned __int16 *)(v382 + 136);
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
                if ( !KiWobQosResponseRequired(
                        *(unsigned __int8 *)(v74 + 516),
                        *(unsigned __int8 *)(v68 + 516),
                        v13,
                        *(unsigned __int8 *)(v74 + 516)) )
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
              v79 = *(_QWORD *)(*(_QWORD *)(v382 + 192)
                              + 24LL
                              * (*(unsigned __int8 *)(v68 + 517)
                               + *(unsigned __int8 *)(v382 + 185)
                               * ((unsigned int)(v78 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v76))
                              + 16);
              if ( (v79 & v73) != 0 )
              {
                v73 &= v79;
              }
              v80 = v73 & *(_QWORD *)(v382 + 8LL * ((*(_DWORD *)(v68 + 120) >> 1) & 1) + 16) & v70;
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
                  LODWORD(v13) = *(unsigned __int16 *)(v382 + 136) << 6;
                  do
                  {
                    _BitScanForward64(&v184, Type);
                    LODWORD(v353) = 0;
                    if ( !KiCheckForMaxOverQuotaScb(
                            v183 + 464LL * *((unsigned int *)qword_140F27D28 + (unsigned int)(v13 + v184)),
                            Type & ~(1LL << v184)) )
                    {
                      v80 |= 1LL << v185;
                    }
                  }
                  while ( Type );
                }
                p_CompareThread = v80;
                if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v68, a1) )
                {
                  KiFindRankBiasedIdleSmtSet(v382, &p_CompareThread);
                  v80 = p_CompareThread;
                }
              }
              if ( !v80 )
              {
                if ( *(_QWORD *)(v83 + 568) != KiCpuSetSequence && (*(_DWORD *)(v84 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v358, v82);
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
                  *(struct _SINGLE_LIST_ENTRY *)(v82 + 216) = v355;
                  v355.Next = (struct _SINGLE_LIST_ENTRY *)(v82 + 216);
                }
LABEL_147:
                v65 = v352;
                ++v66;
                LOBYTE(v64) = BYTE4(v359);
                v63 = v360;
                v354 = v66;
                goto LABEL_115;
              }
              if ( *(_QWORD *)(v83 + 568) != KiCpuSetSequence && (*(_DWORD *)(v84 + 116) & 8) == 0 )
              {
                _BitScanReverse64(&v176, v80);
                v177 = (*(unsigned __int16 *)(v382 + 136) << 6) + (int)v176;
                LODWORD(v353) = 0;
                v178 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v177)];
                if ( (*(_DWORD *)(v68 + 120) & 2) != 0 )
                {
                  v65 = *(_QWORD *)(v178 + 36640) | v352;
                }
                else
                {
                  v65 = *(_QWORD *)(v178 + 200) | v352;
                }
                v352 = v65;
                KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v358, v82);
                KiInsertDeferredReadyList((__int64 *)&v355, v82);
                v63 = v360;
                LOBYTE(v64) = BYTE4(v359);
                goto LABEL_115;
              }
              v113 = (_KI_RESCHEDULE_CONTEXT *)(v82 + 104);
              v114 = v80;
              v374 = (_KI_RESCHEDULE_CONTEXT *)(v82 + 104);
              while ( 1 )
              {
LABEL_227:
                if ( !v114 )
                {
                  if ( !v80 )
                  {
                    v66 = v354;
                    goto LABEL_147;
                  }
                  v161 = *(unsigned __int16 *)(v382 + 136) << 6;
                  _BitScanReverse64(&v162, v80);
                  LODWORD(v353) = 0;
                  v163 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v161 + v162))];
                  if ( (*(_DWORD *)(v68 + 120) & 2) != 0 )
                  {
                    v65 = *(_QWORD *)(v163 + 36640) | v352;
                  }
                  else
                  {
                    v65 = *(_QWORD *)(v163 + 200) | v352;
                  }
                  v352 = v65;
                  KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v358, v82);
                  KiEnterDeferredReadyState(v82);
                  v66 = v354;
                  *(struct _SINGLE_LIST_ENTRY *)(v82 + 216) = v355;
                  LOBYTE(v64) = BYTE4(v359);
                  v63 = v360;
                  v355.Next = (struct _SINGLE_LIST_ENTRY *)(v82 + 216);
                  goto LABEL_115;
                }
                v115 = *(unsigned __int16 *)(v382 + 136) << 6;
                _BitScanReverse64(&v116, v114);
                LODWORD(v353) = 0;
                v117 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v115 + v116))];
                v118 = (*(_DWORD *)(v68 + 120) >> 1) & 1;
                v353 = (_KPRCB *)v117;
                v377[0] = v117;
                v119 = v117 & 0xFFFFFFFFFFFFFFFEuLL | v118;
                v356 = (_KPRCB *)v119;
                if ( !v118 )
                {
                  break;
                }
                v120 = *(_BYTE **)(v117 + 36632);
                v13 = (unsigned __int8)*v120;
                v121 = v120 + 8;
                Type = 0LL;
                if ( *v120 )
                {
                  goto LABEL_232;
                }
LABEL_235:
                if ( (_DWORD)Type != (_DWORD)v13 )
                {
                  goto LABEL_295;
                }
                v122 = v119 & 0xFFFFFFFFFFFFFFFEuLL;
                v377[1] = v119 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( (v119 & 1) != 0 )
                {
                  v168 = 0LL;
                  v169 = 0;
                  if ( (v119 & 1) == 1 )
                  {
                    v170 = *(unsigned __int8 **)(v122 + 36632);
                    v169 = *v170;
                    v168 = v170 + 8;
                  }
                  if ( v169 )
                  {
                    LOBYTE(v123) = 1;
                    v171 = 0LL;
                    do
                    {
                      v172 = *(_QWORD *)&v168[8 * v171];
                      v171 = (unsigned int)(v171 + 1);
                      v123 = ((*(_BYTE *)(v172 + 35) & 1) == 0) & (unsigned __int8)v123;
                    }
                    while ( (unsigned int)v171 < v169 );
                    v113 = v374;
                  }
                  else
                  {
                    v113 = v374;
                    v123 = 1;
                  }
                }
                else
                {
                  v123 = !(*(_BYTE *)(v122 + 35) & 1);
                }
                if ( v123 )
                {
                  if ( !*(_QWORD *)&v113->ProcessorCount
                    || !(*(_QWORD *)&v113->ProcessorCount + v353->ScbOffset)
                    || !KiIsThreadConstrainedBySchedulingGroup(v82)
                    || KiShouldPreemptionBeDeferred(v348)
                    || !KiCheckForMaxOverQuotaScb(v349) )
                  {
                    KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v358, v82);
                    v374 = a1->StaticRescheduleContext;
                    v124 = v374;
                    memset_0(v374, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext((__int64)v124, &v356, 0LL);
                    v125 = v124->ProcessorCount;
                    v126 = 0LL;
                    v127 = (__int64)v353;
                    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                    {
                      if ( (unsigned int)m >= v125 )
                      {
                        v144 = 32LL;
                        p_CompareThread = 33LL;
                        v145 = 24LL;
                        v366 = 16LL;
                        v146 = 33LL;
                        goto LABEL_264;
                      }
                      if ( v124->ProcessorEntries[m].Prcb == v353 )
                      {
                        break;
                      }
                    }
                    v126 = (unsigned __int8 *)&v124->ProcessorEntries[m];
                    v144 = (__int64)&v124->ProcessorEntries[m].32;
                    p_CompareThread = (__int64)&v124->ProcessorEntries[m].0 + 1;
                    v145 = (__int64)&v124->ProcessorEntries[m].NewThread;
                    v366 = (__int64)&v124->ProcessorEntries[m].CompareThread;
                    v146 = (__int64)&v124->ProcessorEntries[m].0 + 1;
LABEL_264:
                    v147 = *(_DWORD *)(v68 + 120);
                    v356 = (_KPRCB *)v146;
                    LODWORD(v353) = (v147 >> 1) & 1;
                    if ( (unsigned int)v353 >= ((*(unsigned __int8 *)v144 >> 1) & 1u) )
                    {
                      if ( (v147 & 2) != 0 )
                      {
                        if ( (_BYTE)v125 )
                        {
                          v246 = 0LL;
                          do
                          {
                            v247 = v246;
                            v248 = (__int64)v124->ProcessorEntries[v246].NewThread;
                            v249 = v124->ProcessorEntries[v246].Prcb;
                            v250 = v248 - 1;
                            if ( v249 == (_KPRCB *)v127 )
                            {
                              if ( v250 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v248) )
                              {
                                if ( (*((_BYTE *)&v124->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                                {
                                  *(_DWORD *)(v272 + 116) |= 2u;
                                }
                                *(_BYTE *)(v272 + 565) = 1;
                                KiInsertDeferredReadyList((__int64 *)&v355, v272);
                              }
                              v124->ProcessorEntries[v247].CompareThread = (_KTHREAD *)v82;
                              v251 = v124->ProcessorEntries[v247].AllCompareThreadStateFlags;
                              v124->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xFE;
                              v124->ProcessorEntries[v247].AllCompareThreadStateFlags = v251 & 0xC0 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC3 | 4;
                              v124->ProcessorEntries[v247].NewThread = (_KTHREAD *)v82;
                              *((_BYTE *)&v124->ProcessorEntries[v247].0 + 1) &= ~1u;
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
                                if ( (*((_BYTE *)&v124->ProcessorEntries[v247].0 + 1) & 1) != 0 )
                                {
                                  *(_DWORD *)(v274 + 116) |= 2u;
                                }
                                *(_BYTE *)(v274 + 565) = 1;
                                KiInsertDeferredReadyList((__int64 *)&v355, v274);
                              }
                              v124->ProcessorEntries[v247].CompareThread = (_KTHREAD *)v82;
                              v260 = v124->ProcessorEntries[v247].AllCompareThreadStateFlags;
                              v124->ProcessorEntries[v247].AllCompareThreadStateFlags = v260 & 0xFE;
                              v261 = v260 & 0xC4 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC7 | 0x24;
                              v262 = v260 & 0xC4 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC7 | 4;
                              if ( v82 == v259 )
                              {
                                v261 = v262;
                              }
                              v124->ProcessorEntries[v247].AllCompareThreadStateFlags = v261;
                              v124->ProcessorEntries[v247].NewThread = (_KTHREAD *)v259;
                              *((_BYTE *)&v124->ProcessorEntries[v247].0 + 1) &= ~1u;
                              if ( !KiIsPrcbThread(v259) )
                              {
                                *(_DWORD *)(v264 + 536) = *(_DWORD *)(v263 + 36);
                              }
                            }
                            v246 = (unsigned int)(v246 + 1);
                          }
                          while ( (unsigned int)v246 < v124->ProcessorCount );
                        }
                      }
                      else
                      {
                        v211 = *(_QWORD *)v126;
                        if ( (unsigned __int64)(*(_QWORD *)v145 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                          && !KiIsPrcbThread(*(_QWORD *)v145) )
                        {
                          if ( (*(_BYTE *)p_CompareThread & 1) != 0 )
                          {
                            *(_DWORD *)(v236 + 116) |= 2u;
                          }
                          *(_BYTE *)(v236 + 565) = 1;
                          KiInsertDeferredReadyList((__int64 *)&v355, v236);
                          v146 = (__int64)v356;
                        }
                        *(_QWORD *)v366 = v82;
                        v212 = *(_BYTE *)v144 & 0xFC;
                        *(_BYTE *)v144 &= ~1u;
                        *(_BYTE *)v144 = (v212 | (2 * ((*(_DWORD *)(v68 + 120) & 2) != 0))) & 0xC3 | 4;
                        *(_QWORD *)v145 = v82;
                        *(_BYTE *)v146 &= ~1u;
                        if ( *(_UNKNOWN **)(v84 + 544) != &unk_140FCAF40 )
                        {
                          *(_DWORD *)(v82 + 536) = *(_DWORD *)(v211 + 36);
                        }
                      }
                    }
                    else if ( (_BYTE)v125 )
                    {
                      v148 = 0LL;
                      do
                      {
                        v149 = v148;
                        v150 = (__int64)v124->ProcessorEntries[v148].NewThread;
                        v151 = v124->ProcessorEntries[v148].Prcb;
                        v152 = v150 - 1;
                        if ( v151 == (_KPRCB *)v127 )
                        {
                          if ( v152 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v150) )
                          {
                            if ( (*((_BYTE *)&v124->ProcessorEntries[v149].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v276 + 116) |= 2u;
                            }
                            *(_BYTE *)(v276 + 565) = 1;
                            KiInsertDeferredReadyList((__int64 *)&v355, v276);
                          }
                          v124->ProcessorEntries[v149].CompareThread = (_KTHREAD *)v82;
                          v267 = v124->ProcessorEntries[v149].AllCompareThreadStateFlags;
                          v124->ProcessorEntries[v149].AllCompareThreadStateFlags = v267 & 0xFE;
                          v124->ProcessorEntries[v149].AllCompareThreadStateFlags = v267 & 0xC0 | (2
                                                                                                 * ((*(_DWORD *)(v68 + 120) & 2) != 0)) & 0xC3 | 4;
                          v124->ProcessorEntries[v149].NewThread = (_KTHREAD *)v82;
                          *((_BYTE *)&v124->ProcessorEntries[v149].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v82) )
                          {
                            *(_DWORD *)(v82 + 536) = *(_DWORD *)(v268 + 36);
                          }
                        }
                        else
                        {
                          v153 = (__int64)v151->IdleThread;
                          if ( v152 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v150) )
                          {
                            if ( (*((_BYTE *)&v124->ProcessorEntries[v149].0 + 1) & 1) != 0 )
                            {
                              *(_DWORD *)(v270 + 116) |= 2u;
                            }
                            *(_BYTE *)(v270 + 565) = 1;
                            KiInsertDeferredReadyList((__int64 *)&v355, v270);
                          }
                          v124->ProcessorEntries[v149].CompareThread = (_KTHREAD *)v153;
                          v124->ProcessorEntries[v149].AllCompareThreadStateFlags |= 1u;
                          v124->ProcessorEntries[v149].AllCompareThreadStateFlags = (v124->ProcessorEntries[v149].AllCompareThreadStateFlags ^ ((2 * (*(_DWORD *)(v153 + 120) >> 1)) ^ v124->ProcessorEntries[v149].AllCompareThreadStateFlags) & 2) & 0xC3 | 4;
                          v124->ProcessorEntries[v149].NewThread = (_KTHREAD *)v153;
                          *((_BYTE *)&v124->ProcessorEntries[v149].0 + 1) &= ~1u;
                          if ( !KiIsPrcbThread(v153) )
                          {
                            *(_DWORD *)(v154 + 536) = *(_DWORD *)(v155 + 36);
                          }
                        }
                        v148 = (unsigned int)(v148 + 1);
                      }
                      while ( (unsigned int)v148 < v124->ProcessorCount );
                    }
                    v213 = 0;
                    v124->MaximumThreadIsolationWidth = (int)v353;
                    v214 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
                    v215 = 0;
                    if ( v124->ProcessorCount )
                    {
                      do
                      {
                        v213 |= KiCommitRescheduleContextEntry(
                                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v124->ProcessorEntries
                                                                        + 32 * v215
                                                                        + 8 * v215),
                                  a1,
                                  v214,
                                  &v355);
                        ++v215;
                      }
                      while ( v215 < v124->ProcessorCount );
                      v216 = 16LL;
                      v217 = (__int64)v124;
                    }
                    else
                    {
                      v216 = (__int64)v124;
                      v217 = 16LL;
                    }
                    if ( v124->IsolationWidth == KiIsolationWidthCore )
                    {
                      v218 = *(_BYTE **)(*(_QWORD *)(v216 + v217) + 36632LL);
                      if ( ++v218[1] >= *v218 )
                      {
                        v218[1] = 0;
                      }
                    }
                    v378 = v119 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v119 & 1) == 0 )
                    {
                      v13 = (__int64)&v378;
                      LODWORD(Type) = 1;
                      goto LABEL_432;
                    }
                    v219 = *(_BYTE **)((v119 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
                    Type = (unsigned __int8)*v219;
                    v13 = (__int64)(v219 + 8);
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
                      if ( v124->ProcessorCount )
                      {
                        while ( 2 )
                        {
                          v221 = v124->ProcessorEntries[v220].___u6[0];
                          v222 = (__int64)v124->ProcessorEntries[v220].Prcb;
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
                            if ( (v124->ProcessorEntries[v220].___u6[0] & 2) != 0 )
                            {
                              EtwTraceScheduleThread((__int64)v124->ProcessorEntries[v220].NewThread, v222, 0LL);
                            }
                            if ( (v124->ProcessorEntries[v220].___u6[0] & 4) != 0 )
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
                                      && (unsigned __int8)Type < v124->ProcessorEntries[v220].KickPriority )
                                    {
                                      v234 = a1->SchedulerAssist;
                                      v234[3] = 2;
                                      v235 = *(unsigned int *)(v222 + 36);
                                      if ( !HvlpVirtualProcessorsIdentityMapped )
                                      {
                                        v124 = v374;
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
                            if ( (v124->ProcessorEntries[v220].___u6[0] & 1) != 0 )
                            {
                              _InterlockedDecrement16(&v124->ProcessorEntries[v220].NewThread->KeReferenceCount);
                            }
                            if ( ++v220 >= (unsigned int)v124->ProcessorCount )
                            {
                              v63 = v360;
                              LOBYTE(v64) = BYTE4(v359);
                              v66 = v354;
                              v65 = v352;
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
                    v63 = v360;
                    LOBYTE(v64) = BYTE4(v359);
                    v66 = v354;
                    v65 = v352;
                    goto LABEL_115;
                  }
                  v80 &= ~*(_QWORD *)(v350 + 200);
                  KiReleasePrcbLocksForIsolationUnit((__int64 *)&v356);
                }
                else
                {
                  v80 &= ~v353->GroupSetMember;
                  KiReleasePrcbLocksForIsolationUnit((__int64 *)&v356);
                }
              }
              v121 = v377;
              v13 = 1LL;
LABEL_232:
              Type = 0LL;
              while ( !_interlockedbittestandset64((volatile signed __int32 *)(v121[Type] + 48LL), 0LL) )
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
                _InterlockedAnd64((volatile signed __int64 *)(v121[Type] + 48LL), 0LL);
              }
              v114 &= ~v353->GroupSetMember;
              goto LABEL_227;
            }
          }
LABEL_148:
          if ( v361 )
          {
            v379 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v361 & 1) == 0 )
            {
              v87 = &v379;
              LODWORD(v88) = 1;
              goto LABEL_153;
            }
            if ( (v361 & 1) == 1 )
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
              v368 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              v367 = 6LL;
              v369 = 0LL;
              ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
              if ( Level != 1 )
              {
                v22 = 47;
              }
              HalpInterruptSendIpi((__int64)&v367, v22);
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
          if ( v355.Next )
          {
            v25 = 0;
            v355.Next = v355.Next->Next;
            do
            {
              KiDeferredReadySingleThread(a1);
              Next = v355.Next;
              ++v25;
              if ( v355.Next )
              {
                v355.Next = v355.Next->Next;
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
                v368 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                v367 = 6LL;
                v369 = 0LL;
                ++v29->SynchCounters.IpiSendSoftwareInterruptCount;
                if ( v28 != 1 )
                {
                  v21 = 47;
                }
                HalpInterruptSendIpi((__int64)&v367, v21);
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
        ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*((_QWORD **)&v358 + 1));
        v165 = ScbForScbReadyQueueEnumerator;
        if ( ScbForScbReadyQueueEnumerator )
        {
          break;
        }
LABEL_301:
        *((_QWORD *)&v358 + 1) = v165;
      }
      LODWORD(ScbForScbReadyQueueEnumerator) = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 136);
      v63 = v165 + 160;
      LODWORD(v359) = ScbForScbReadyQueueEnumerator;
      v360 = v165 + 160;
      if ( (_WORD)ScbForScbReadyQueueEnumerator )
      {
        _BitScanReverse((unsigned int *)&ScbForScbReadyQueueEnumerator, ScbForScbReadyQueueEnumerator);
        LODWORD(v353) = 0;
        LOBYTE(v64) = ScbForScbReadyQueueEnumerator;
        BYTE4(v359) = ScbForScbReadyQueueEnumerator;
        *((_QWORD *)&v359 + 1) = v165 + 16 * ScbForScbReadyQueueEnumerator + 160;
        goto LABEL_301;
      }
      LOBYTE(v64) = 32;
      *((_QWORD *)&v359 + 1) = 0LL;
      BYTE4(v359) = 32;
      *((_QWORD *)&v358 + 1) = v165;
    }
  }
  v30 = a6;
  v31 = 0LL;
  v372 = 0LL;
  v370 = 0LL;
  v357.Next = 0LL;
  v371 = 0LL;
  BYTE4(v371) = 32;
  v373 = 0LL;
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
  *((_QWORD *)&v373 + 1) = a6;
  *(_QWORD *)&v373 = 0LL;
  a2 = _InterlockedExchange64((volatile __int64 *)a6, (__int64)&v373);
  if ( a2 )
  {
    KxWaitForLockOwnerShip((__int64)&v373, (_QWORD *)a2);
LABEL_677:
    a3 = v383;
  }
  v280 = (*(_DWORD *)(v30 + 8) & 0xFFFFFFFE) == 0;
  v293 = *(_DWORD *)(v30 + 8) & 0xFFFFFFFE;
  v370 = v30;
  LODWORD(v371) = v293;
  v372 = v30 + 64;
  if ( v280 )
  {
    BYTE4(v371) = 32;
    *((_QWORD *)&v371 + 1) = 0LL;
  }
  else
  {
    _BitScanReverse((unsigned int *)&v294, v293);
    LODWORD(a5) = 0;
    BYTE4(v371) = v294;
    *((_QWORD *)&v371 + 1) = v30 + 16 * v294 + 64;
  }
  v279 = 0;
  LODWORD(a5) = 0;
  v352 = 0LL;
LABEL_591:
  while ( v279 < 0x40 && *((_QWORD *)&v371 + 1) )
  {
    while ( 1 )
    {
      a2 = v372;
      v295 = (struct _SINGLE_LIST_ENTRY *)**((_QWORD **)&v371 + 1);
      *((_QWORD *)&v371 + 1) = v295;
      if ( v295 != (struct _SINGLE_LIST_ENTRY *)(v372 + 16LL * BYTE4(v371)) )
      {
        break;
      }
      v318 = v371 & ~(1 << SBYTE4(v371));
      LODWORD(v371) = v318;
      if ( !v318 )
      {
        BYTE4(v371) = 0;
        *((_QWORD *)&v371 + 1) = 0LL;
        goto LABEL_633;
      }
      _BitScanReverse(&v319, v318);
      LODWORD(v353) = 0;
      BYTE4(v371) = v319;
      *((_QWORD *)&v371 + 1) = v372 + 16LL * (unsigned __int8)v319;
    }
    v296 = a3 & *(_QWORD *)(v8 + 8);
    if ( !v296 )
    {
      break;
    }
    v297 = v296 & ~v31;
    if ( !v297 )
    {
      break;
    }
    v298 = (__int64)&v295[-27];
    v299 = v295[45].Next;
    v300 = *(unsigned __int16 *)(v382 + 136);
    if ( (unsigned __int16)v300 >= LOWORD(v299->Next) )
    {
      v301 = 0LL;
    }
    else
    {
      v301 = v299[v300 + 1].Next;
    }
    v302 = KiComputeThreadQos((__int64)&v295[-27], v372, a3);
    Next_high = (unsigned int)v295[-17].Next;
    if ( Next_high <= HIDWORD(v295[-17].Next) )
    {
      Next_high = HIDWORD(v295[-17].Next);
    }
    v304 = *(_QWORD *)(*(_QWORD *)(v382 + 192)
                     + 24LL
                     * (BYTE5(v295[37].Next)
                      + *(unsigned __int8 *)(v382 + 185)
                      * ((unsigned int)(Next_high >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v302))
                     + 16);
    if ( (v304 & (unsigned __int64)v301) != 0 )
    {
      v301 = (struct _SINGLE_LIST_ENTRY *)(v304 & (unsigned __int64)v301);
    }
    v305 = (unsigned __int64)v301 & *(_QWORD *)(v382 + 8LL * ((LODWORD(v295[-12].Next) >> 1) & 1) + 16) & v297;
    v306 = v295[-14].Next;
    a2 = v305;
    if ( v306
      && SBYTE3(v295[-3].Next) < 16
      && ((__int64)v295[-12].Next & 0x200) == 0
      && !HIDWORD(v295[33].Next)
      && BYTE6(v295[21].Next) != 1 )
    {
      v305 = 0LL;
      if ( a2 )
      {
        v343 = v306 + 16;
        v344 = *(unsigned __int16 *)(v382 + 136) << 6;
        do
        {
          _BitScanForward64(&v345, a2);
          LODWORD(v353) = 0;
          if ( !KiCheckForMaxOverQuotaScb(
                  (__int64)&v343[58 * *((unsigned int *)qword_140F27D28 + (unsigned int)(v344 + v345))],
                  a2 & ~(1LL << v345)) )
          {
            v305 |= 1LL << v346;
          }
        }
        while ( a2 );
      }
      v366 = v305;
      if ( KiPerfIsoEnabled && KiIsThreadRankBiased((__int64)&v295[-27], a1) )
      {
        KiFindRankBiasedIdleSmtSet(v317, &v366);
        v305 = v366;
      }
    }
    if ( !v305 )
    {
      if ( v295[44].Next != (struct _SINGLE_LIST_ENTRY *)KiCpuSetSequence && (HIDWORD(v295[-13].Next) & 8) == 0 )
      {
        a2 = BYTE4(v371);
        v307 = v370;
        *((_QWORD *)&v371 + 1) = *(_QWORD *)(*((_QWORD *)&v371 + 1) + 8LL);
        if ( ((__int64)v295[-12].Next & 0x400000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v295[94].Next, 0xFFFBFFFF);
        }
        v308 = v295->Next;
        if ( v295->Next[1].Next != v295 || (v309 = v295[1].Next, v309->Next != v295) )
        {
          __fastfail(3u);
        }
        v309->Next = v308;
        v308[1].Next = v309;
        if ( v309 == v308 )
        {
          *(_DWORD *)(v307 + 8) &= ~(1 << a2);
        }
        v280 = (*(_DWORD *)(v307 + 12))-- == 1;
        if ( v280 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v307 + 720) + 392LL), ~*(_QWORD *)(v307 + 712));
        }
        *(_QWORD *)(v307 + 16) -= LODWORD(v295[196].Next);
        if ( v295[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v307 + 776) )
        {
          v310 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v307 + 768), 0LL) )
          {
            do
            {
              if ( (++v310 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v310);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v307 + 768) );
          }
          if ( v295[197].Next == *(struct _SINGLE_LIST_ENTRY **)(v307 + 776) )
          {
            --*(_DWORD *)(v307 + 784);
            *(_QWORD *)(v307 + 792) -= HIDWORD(v295[196].Next);
            if ( !*(_DWORD *)(v307 + 784) )
            {
              *(_QWORD *)(v307 + 1760) = 0LL;
            }
            a2 = BYTE6(v295[201].Next) + 2LL * BYTE4(v295[201].Next);
            v311 = BYTE5(v295[201].Next) + 8 * a2;
            *(_QWORD *)(v307 + 8 * v311 + 864) -= HIDWORD(v295[196].Next);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v307 + 768), 0LL);
        }
        v312 = BYTE4(v295[21].Next);
        if ( v312 == 1 )
        {
          HIDWORD(v295[-13].Next) |= 2u;
        }
        else if ( v312 == 5 )
        {
          v313 = SharedUserData.TickCount.LowPart - HIDWORD(v295[27].Next);
          if ( HIBYTE(v295[21].Next) )
          {
            v295[98].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v295[98].Next + v313);
          }
          else
          {
            v295[97].Next = (struct _SINGLE_LIST_ENTRY *)((char *)v295[97].Next + v313);
          }
        }
        BYTE4(v295[21].Next) = 7;
        v295->Next = v357.Next;
        v357.Next = v295;
      }
      LODWORD(a5) = ++v279;
      goto LABEL_632;
    }
    if ( KiCheckThreadAffinity((__int64)&v295[-27]) )
    {
      v320 = v305;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v320 )
          {
            v31 = v352;
            if ( !v305 )
            {
              v8 = v382;
              ++v279;
              a3 = v383;
              LODWORD(a5) = v279;
              goto LABEL_591;
            }
            goto LABEL_691;
          }
          _BitScanReverse64(&v321, v320);
          v322 = (*(unsigned __int16 *)(v382 + 136) << 6) + (int)v321;
          LODWORD(v353) = 0;
          v323 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + v322)];
          LODWORD(v322) = (LODWORD(v295[-12].Next) >> 1) & 1;
          v380 = v323;
          v324 = v323 & 0xFFFFFFFFFFFFFFFEuLL | (unsigned int)v322;
          v361 = v324;
          if ( (_DWORD)v322 )
          {
            break;
          }
          v327 = &v380;
          v326 = 1;
LABEL_660:
          a2 = 0LL;
          while ( !_interlockedbittestandset64((volatile signed __int32 *)(v327[a2] + 48), 0LL) )
          {
            a2 = (unsigned int)(a2 + 1);
            if ( (unsigned int)a2 >= v326 )
            {
              goto LABEL_663;
            }
          }
LABEL_694:
          while ( (_DWORD)a2 )
          {
            a2 = (unsigned int)(a2 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v327[a2] + 48), 0LL);
          }
          v320 &= ~*(_QWORD *)(v323 + 200);
        }
        v325 = *(_BYTE **)(v323 + 36632);
        v326 = (unsigned __int8)*v325;
        v327 = (__int64 *)(v325 + 8);
        a2 = 0LL;
        if ( *v325 )
        {
          goto LABEL_660;
        }
LABEL_663:
        if ( (_DWORD)a2 != v326 )
        {
          goto LABEL_694;
        }
        if ( (unsigned int)KiIsIsolationUnitIdleByHandle((int *)&v361) )
        {
          v328 = v295[-14].Next;
          if ( !v328
            || !(struct _SINGLE_LIST_ENTRY *)((char *)v328 + *(unsigned int *)(v323 + 216))
            || !KiIsThreadConstrainedBySchedulingGroup((__int64)&v295[-27])
            || KiShouldPreemptionBeDeferred(v338)
            || !KiCheckForMaxOverQuotaScb(v339) )
          {
            KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v370, (__int64)&v295[-27]);
            v329 = a1->StaticRescheduleContext;
            memset_0(v329, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
            KiStartRescheduleContext((__int64)v329, &v361, 0LL);
            KiScheduleThreadToRescheduleContext(&v329->ProcessorCount, v298, v323, 0, (__int64 *)&v357);
            v330 = 0;
            v331 = 0LL;
            v332 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
            if ( v329->ProcessorCount )
            {
              do
              {
                v330 |= KiCommitRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v329->ProcessorEntries
                                                                + 32 * v331
                                                                + 8 * (unsigned int)v331),
                          a1,
                          v332,
                          &v357);
                v331 = (unsigned int)(v331 + 1);
              }
              while ( (unsigned int)v331 < v329->ProcessorCount );
              v333 = 16LL;
              v334 = (__int64)v329;
            }
            else
            {
              v333 = (__int64)v329;
              v334 = 16LL;
            }
            if ( v329->IsolationWidth == KiIsolationWidthCore )
            {
              v335 = *(_BYTE **)(*(_QWORD *)(v333 + v334) + 36632LL);
              if ( ++v335[1] >= *v335 )
              {
                v335[1] = 0;
              }
            }
            v381[0] = v324 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v324 & 1) == 0 )
            {
              v337 = v381;
              LODWORD(a2) = 1;
              goto LABEL_674;
            }
            v336 = *(_BYTE **)((v324 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            a2 = (unsigned __int8)*v336;
            v337 = v336 + 8;
            if ( *v336 )
            {
              do
              {
LABEL_674:
                a2 = (unsigned int)(a2 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v337[a2] + 48LL), 0LL);
              }
              while ( (_DWORD)a2 );
            }
            v31 = v352;
            v280 = v330 == 0;
            v279 = a5;
            v8 = v382;
            a3 = v383;
            if ( v280 )
            {
              goto LABEL_591;
            }
            v278 = 0LL;
            if ( v329->ProcessorCount )
            {
              while ( 2 )
              {
                v281 = v329->ProcessorEntries[v278].___u6[0];
                v282 = (__int64)v329->ProcessorEntries[v278].Prcb;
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
                    v288 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                    if ( v288 != *(_DWORD *)(v282 + 36) )
                    {
                      a1->DeferredDispatchInterrupts.TargetType = 2;
                      v289 = *((_DWORD *)KiGlobalState + v288);
                      v290 = v289 >> 6;
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v290 )
                      {
                        goto LABEL_576;
                      }
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v290 )
                      {
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v290 + 1;
LABEL_576:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v290] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v290] | (1LL << (v289 & 0x3F));
                      }
LABEL_577:
                      v287 = *(unsigned __int8 *)(v282 + 208);
                      a2 = *(_QWORD *)(v282 + 200);
                      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v287 )
                      {
LABEL_578:
                        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v287] |= a2;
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
                  if ( (v329->ProcessorEntries[v278].___u6[0] & 2) != 0 )
                  {
                    EtwTraceScheduleThread((__int64)v329->ProcessorEntries[v278].NewThread, v282, 0LL);
                  }
                  if ( (v329->ProcessorEntries[v278].___u6[0] & 4) != 0 )
                  {
                    if ( *(_QWORD *)(v282 + 36728) )
                    {
                      if ( a1->SchedulerAssist )
                      {
                        if ( a1 != (struct _KPRCB *)v282 )
                        {
                          a2 = **(unsigned int **)(v282 + 36728);
                          if ( (a2 & 0x100000) != 0
                            || (a2 & 0x40000) != 0 && (unsigned __int8)a2 < v329->ProcessorEntries[v278].KickPriority )
                          {
                            v291 = a1->SchedulerAssist;
                            v291[3] = 2;
                            v292 = *(unsigned int *)(v282 + 36);
                            if ( !HvlpVirtualProcessorsIdentityMapped )
                            {
                              LODWORD(v292) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v292] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v292] << 6);
                            }
                            v291[2] = v292;
                            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                            {
                              EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v282 + 36), 2);
                            }
                            a2 = 0LL;
                            __writemsr(0x400000C2u, (unsigned int)v292);
                          }
                        }
                      }
                    }
                  }
                  if ( (v329->ProcessorEntries[v278].___u6[0] & 1) != 0 )
                  {
                    _InterlockedDecrement16(&v329->ProcessorEntries[v278].NewThread->KeReferenceCount);
                  }
                  v278 = (unsigned int)(v278 + 1);
                  if ( (unsigned int)v278 >= v329->ProcessorCount )
                  {
                    v279 = a5;
                    v8 = v382;
                    a3 = v383;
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
              a2 = *(_QWORD *)(v282 + 200);
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v287 )
              {
                goto LABEL_578;
              }
              goto LABEL_571;
            }
LABEL_632:
            v8 = v382;
            a3 = v383;
            goto LABEL_591;
          }
        }
        v305 &= ~*(_QWORD *)(v323 + 200);
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v361);
      }
    }
LABEL_691:
    _BitScanReverse64(&v340, v305);
    v8 = v382;
    v341 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v382 + 136) + (int)v340)];
    v342 = (int)v295[-12].Next;
    LODWORD(v353) = 0;
    if ( (v342 & 2) != 0 )
    {
      v31 |= *(_QWORD *)(v341 + 36640);
    }
    else
    {
      v31 |= *(_QWORD *)(v341 + 200);
    }
    v352 = v31;
    KiRemoveCurrentThreadSharedReadyQueueEnumerator(&v370, (__int64)&v295[-27]);
    KiInsertDeferredReadyList((__int64 *)&v357, (__int64)&v295[-27]);
    a3 = v383;
  }
LABEL_633:
  if ( (KiVelocityFlags & 0x200000) != 0 )
  {
    _m_prefetchw(&v373);
    v314 = v373;
    if ( !(_QWORD)v373 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(
                         *((volatile signed __int64 **)&v373 + 1),
                         0LL,
                         (signed __int64)&v373) == &v373 )
      {
        goto LABEL_34;
      }
      v314 = KxWaitForLockChainValid((__int64 *)&v373, a2, a3);
    }
    *(_QWORD *)&v373 = 0LL;
    v315 = (volatile __int64 *)(v314 + 8);
    v316 = BYTE8(v373);
    if ( ((v316 ^ (unsigned __int8)_InterlockedExchange64(v315, *((__int64 *)&v373 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v351, 0);
      KiWakeAddressAll((unsigned __int64)v315);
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
      v368 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v367 = 6LL;
      v369 = 0LL;
      ++v36->SynchCounters.IpiSendSoftwareInterruptCount;
      if ( v35 != 1 )
      {
        v34 = 47;
      }
      HalpInterruptSendIpi((__int64)&v367, v34);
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
  if ( v357.Next )
  {
    v37 = 0;
    v357.Next = v357.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1);
      v38 = v357.Next;
      ++v37;
      if ( v357.Next )
      {
        v357.Next = v357.Next->Next;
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
        v368 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v367 = 6LL;
        v369 = 0LL;
        ++v41->SynchCounters.IpiSendSoftwareInterruptCount;
        if ( v40 != 1 )
        {
          v33 = 47;
        }
        HalpInterruptSendIpi((__int64)&v367, v33);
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
