/*
 * XREFs of KiDirectSwitchThread
 * Callers:
 *     KiExitDispatcher
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyThread
 *     EtwTraceScheduleThread
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeIsForceParkingEnabled
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiCanThreadBeReadiedImmediately
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiDeferredReadyThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiFlushSoftwareInterruptBatch
 *     KiGetComparisonRanks
 *     KiInsertDeferredReadyList
 *     KiInswapAndReadyThread
 *     KiIsNextScheduledScbThread
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadStateControlledByProcessor
 *     KiReadGuestSchedulerAssistPriority
 *     KiRemoveSystemWorkPriorityKick
 *     KiScheduleNextForegroundBoost
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiUpdateThreadPriority
 *     KiUpdateTotalCyclesCurrentThread
 *     KiUpdateVPBackingThreadPriority
 *     memset_0
 */

bool __fastcall KiDirectSwitchThread(struct _KPRCB *a1, struct _KTHREAD *a2, char a3)
{
  struct _SINGLE_LIST_ENTRY *Next; // r15
  struct _KPRCB *v4; // r12
  struct _KTHREAD *CurrentThread; // rbx
  struct _SINGLE_LIST_ENTRY *v6; // rcx
  __int64 v7; // rsi
  struct _SINGLE_LIST_ENTRY *v8; // rbx
  struct _SINGLE_LIST_ENTRY *v9; // rdi
  __int64 v10; // r13
  volatile signed __int32 *v11; // r14
  unsigned int v12; // r15d
  bool v13; // zf
  struct _SINGLE_LIST_ENTRY *v14; // rcx
  struct _SINGLE_LIST_ENTRY *v15; // rax
  struct _KTHREAD *v16; // rbx
  unsigned __int64 updated; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 QuantumTarget; // rax
  __int64 v21; // r15
  unsigned int v22; // ebx
  char v23; // r14
  char v24; // si
  unsigned int v25; // eax
  char v26; // bl
  char v27; // di
  __int64 v28; // r13
  __int64 v29; // r14
  int v30; // r8d
  char v31; // dl
  int v32; // ebx
  AutoBoost *v33; // rcx
  int v34; // eax
  volatile signed __int32 *v35; // rdx
  int v36; // ecx
  int v37; // r8d
  int v38; // edi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  __int64 v40; // r14
  unsigned __int64 v41; // rsi
  unsigned int ProcessorCount; // r13d
  _KPRCB *v43; // rbx
  unsigned int v44; // r15d
  signed int v45; // r14d
  int v46; // edi
  signed int v47; // r13d
  char *v48; // rdx
  unsigned __int64 v49; // r15
  int Priority; // r8d
  unsigned int v51; // ecx
  unsigned int v52; // ebx
  int v53; // edx
  __int64 i; // rcx
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // eax
  char v58; // dl
  bool v59; // cc
  _KTHREAD *NextThread; // rax
  volatile unsigned int ReadySummary; // ecx
  unsigned int v62; // r10d
  int v63; // r8d
  unsigned int v64; // r11d
  signed int v65; // eax
  unsigned int v66; // edi
  unsigned __int64 p_CurrentThread; // r8
  __int64 Group; // rax
  unsigned __int64 ii; // rdx
  int v70; // eax
  __int64 v71; // r11
  unsigned int v72; // r15d
  int v73; // edx
  char v74; // al
  unsigned __int64 v75; // rcx
  __int64 v76; // rbx
  AutoBoost *v77; // rcx
  struct _KTHREAD *v78; // rcx
  int v79; // eax
  int v80; // ecx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  unsigned __int64 v82; // rdx
  _KISOLATION_WIDTH v83; // r9d
  unsigned __int8 *v84; // rax
  unsigned int v85; // r13d
  unsigned __int64 *v86; // rcx
  int v87; // r8d
  unsigned __int8 v88; // al
  __int64 v89; // rbx
  __int64 v90; // r11
  unsigned int v91; // r8d
  unsigned __int64 *v92; // r13
  __int64 v93; // r10
  __int64 m; // rcx
  unsigned __int64 *v95; // rsi
  struct _KTHREAD *v96; // r12
  __int64 v97; // r10
  _KSHARED_READY_QUEUE *v98; // r11
  __int64 v99; // rbx
  struct _KPRCB *v100; // r15
  __int64 v101; // rdi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v103; // cl
  unsigned __int8 v104; // dl
  unsigned __int8 v105; // al
  __int64 u5; // rax
  __int64 p_NewThread; // r9
  __int64 v108; // r8
  char v109; // dl
  __int64 v110; // rcx
  __int64 v111; // rax
  unsigned __int64 *v112; // rdi
  bool DoesThreadDominateRescheduleContextEntry; // al
  unsigned int v114; // ecx
  unsigned __int64 *v115; // r9
  unsigned int v116; // r8d
  __int64 kk; // rdx
  unsigned int v118; // ecx
  unsigned int v119; // r10d
  unsigned int v120; // eax
  __int64 v121; // rsi
  __int64 v122; // r10
  __int64 v123; // r9
  __int64 v124; // rcx
  _KPRCB *v125; // rbx
  unsigned __int64 v126; // rax
  __int64 v127; // r11
  unsigned __int8 v128; // cl
  __int64 v129; // r11
  unsigned int v130; // ebx
  __int64 v131; // rdx
  char v132; // al
  char v133; // dl
  struct _KTHREAD *v134; // rcx
  char v135; // al
  char v136; // cl
  char v137; // al
  unsigned __int8 v138; // al
  __int64 v139; // r15
  struct _SINGLE_LIST_ENTRY *v140; // rbx
  char v141; // r14
  unsigned __int8 *v142; // rax
  int v143; // eax
  struct _KTHREAD *v144; // rbx
  struct _KTHREAD *v145; // rsi
  char v146; // al
  __int64 v147; // r13
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v150; // r8d
  __int64 v151; // rcx
  __int64 v152; // rcx
  __int64 v153; // rdx
  unsigned int v154; // eax
  unsigned int v155; // r8d
  __int64 v156; // rcx
  int v157; // edx
  _DWORD *v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rcx
  __int64 *v161; // r8
  int v162; // edi
  __int64 v163; // rdx
  unsigned __int64 v164; // rcx
  struct _KTHREAD *v165; // rax
  __int64 v166; // rcx
  int v167; // edx
  int v168; // r8d
  __int64 v169; // rax
  int v170; // esi
  int v171; // ebx
  unsigned int v172; // ecx
  __int64 v173; // rcx
  signed __int32 v174; // eax
  signed __int32 v175; // ett
  int IsEnabledNoReportingNoInline; // eax
  int v177; // ecx
  int v178; // ebx
  char v179; // bl
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // rdx
  __int64 v184; // rax
  int v185; // ecx
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // rax
  int v189; // eax
  int v190; // r10d
  int v191; // ebx
  char v192; // cl
  char v193; // cl
  unsigned __int64 v194; // rax
  __int64 v195; // rcx
  unsigned __int64 v196; // r11
  char v197; // cl
  struct _KTHREAD *v198; // r8
  int v199; // eax
  unsigned __int8 v200; // r15
  __int64 v201; // rdi
  int mm; // esi
  _BYTE *v203; // rcx
  struct _KPRCB *v204; // rax
  __int64 v205; // rcx
  __int64 jj; // rbx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v207; // rcx
  __int64 v208; // r15
  struct _KTHREAD *v209; // r13
  int *v210; // r11
  int *v211; // r8
  __int64 v212; // r9
  _KPRCB *v213; // rsi
  __int64 NewThread; // rcx
  unsigned __int8 v215; // cl
  int v216; // eax
  __int64 v217; // r10
  __int64 SmtIsolationThread; // rbx
  unsigned __int8 v219; // cl
  unsigned __int8 v220; // dl
  unsigned __int8 v221; // cl
  __int64 v222; // rdi
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r9
  __int64 j; // r8
  __int64 v225; // r10
  __int64 p_CompareThread; // r8
  __int64 k; // rcx
  unsigned __int8 v228; // cl
  int v229; // eax
  __int64 n; // r8
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 v233; // rcx
  __int64 v234; // rcx
  __int64 v235; // rcx
  __int64 v236; // rcx
  char v237; // al
  int v238; // esi
  int v239; // eax
  __int64 v240; // rdx
  int v241; // edi
  int v242; // ecx
  _DWORD *v243; // rdx
  char v244; // dl
  char v245; // al
  char v246; // al
  _QWORD *v247; // r8
  struct _KPRCB *v248; // rdx
  char v249; // al
  _QWORD *v250; // r8
  struct _KPRCB *v251; // rdx
  __int64 v252; // r8
  char v253; // r9
  __int64 v255; // [rsp+30h] [rbp-69h]
  int v256; // [rsp+38h] [rbp-61h] BYREF
  struct _KTHREAD *v257; // [rsp+40h] [rbp-59h]
  struct _SINGLE_LIST_ENTRY v258; // [rsp+48h] [rbp-51h] BYREF
  __int64 v259; // [rsp+50h] [rbp-49h]
  __int64 v260; // [rsp+58h] [rbp-41h]
  unsigned __int64 v261; // [rsp+60h] [rbp-39h]
  struct _KPRCB **v262; // [rsp+68h] [rbp-31h] BYREF
  __int64 v263; // [rsp+70h] [rbp-29h]
  struct _KTHREAD *v264; // [rsp+78h] [rbp-21h]
  unsigned __int64 v265; // [rsp+80h] [rbp-19h] BYREF
  int v266; // [rsp+88h] [rbp-11h]
  int v267; // [rsp+8Ch] [rbp-Dh]
  unsigned __int64 v268; // [rsp+90h] [rbp-9h]
  _KCORE_CONTROL_BLOCK *v269; // [rsp+98h] [rbp-1h]
  __int64 v270; // [rsp+A0h] [rbp+7h]
  unsigned __int64 v271; // [rsp+A8h] [rbp+Fh] BYREF
  struct _KPRCB *v272; // [rsp+100h] [rbp+67h] BYREF
  int v273; // [rsp+108h] [rbp+6Fh]
  char v274; // [rsp+110h] [rbp+77h]
  unsigned __int64 *v275; // [rsp+118h] [rbp+7Fh] BYREF

  v274 = a3;
  v273 = (int)a2;
  v272 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v4 = a1;
  v258.Next = 0LL;
  v255 = (__int64)Next;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v257 = (struct _KTHREAD *)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread((__int64)&Next[-27], 1, (char)a2, 1);
  }
  CurrentThread = v4->CurrentThread;
  v264 = CurrentThread;
  KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)CurrentThread, a2);
  v6 = Next[-14].Next;
  LODWORD(v275) = 0;
  v267 = -1;
  if ( v6 )
  {
    v7 = (__int64)v6 + v4->ScbOffset;
    if ( v7 && KiIsThreadConstrainedBySchedulingGroup((__int64)&Next[-27]) && !KiShouldPreemptionBeDeferred(v166) )
    {
      if ( KiCheckForMaxOverQuotaScb(v7) )
      {
        LODWORD(v275) = v167;
        v256 = v167;
      }
      else
      {
        v169 = v7;
        do
        {
          v168 += *(_DWORD *)(v169 + 140);
          if ( v168 )
          {
            break;
          }
          v169 = *(_QWORD *)(v169 + 440);
        }
        while ( v169 );
        LODWORD(v275) = v168;
        v256 = v168;
        if ( !v168 )
        {
          goto LABEL_8;
        }
      }
      SchedulingGroup = CurrentThread->SchedulingGroup;
      if ( SchedulingGroup
        && (_KSCHEDULING_GROUP *volatile)((char *)SchedulingGroup + v4->ScbOffset)
        && KiIsThreadConstrainedBySchedulingGroup((__int64)CurrentThread)
        && !KiShouldPreemptionBeDeferred(v181) )
      {
        if ( KiCheckForMaxOverQuotaScb(v182) )
        {
          goto LABEL_348;
        }
        v184 = v183;
        do
        {
          v185 = *(_DWORD *)(v184 + 140);
          if ( v185 )
          {
            break;
          }
          v184 = *(_QWORD *)(v184 + 440);
        }
        while ( v184 );
        if ( v185 )
        {
LABEL_348:
          KiGetComparisonRanks(v7, v183, &v256, (unsigned int *)&v275);
          LODWORD(v275) = v256;
        }
      }
    }
  }
  else
  {
    v7 = 0LL;
  }
LABEL_8:
  v8 = Next[-1].Next;
  v9 = &v8[6 * BYTE3(Next[46].Next)];
  do
  {
    v10 = v7;
    if ( BYTE1(v8[2].Next) >= 5u )
    {
      v259 = v7;
    }
    else
    {
      v11 = (volatile signed __int32 *)v8[4].Next;
      v12 = 0;
      if ( _interlockedbittestandset(v11, 7u) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*v11 & 0x80u) != 0 || _interlockedbittestandset(v11, 7u) );
      }
      v13 = BYTE1(v8[2].Next) == 4;
      v259 = v7;
      if ( v13 )
      {
        v14 = v8->Next;
        if ( v8->Next[1].Next != v8 || (v15 = v8[1].Next, v15->Next != v8) )
        {
          __fastfail(3u);
        }
        v15->Next = v14;
        v14[1].Next = v15;
      }
      _InterlockedAnd(v11, 0xFFFFFF7F);
    }
    v8 += 6;
  }
  while ( v8 != v9 );
  _disable();
  v16 = v264;
  updated = KiUpdateTotalCyclesCurrentThread((__int64)v4, (__int64)v264, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v262 = (struct _KPRCB **)updated;
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v174 = *SchedulerAssist;
    do
    {
      v175 = v174;
      v174 = _InterlockedCompareExchange(SchedulerAssist, v174 & 0xFFDFFFFF, v174);
    }
    while ( v175 != v174 );
    if ( (v174 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
  QuantumTarget = v16->QuantumTarget;
  v21 = v255;
  v22 = 0;
  v261 = QuantumTarget;
  v268 = *(_QWORD *)(v255 - 144);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v255 - 152), 0LL) )
  {
    do
    {
      if ( (++v22 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v22);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v255 - 152) );
  }
  v13 = (*(_DWORD *)(v255 - 96) & 0x400000) == 0;
  v265 = 0LL;
  if ( v13 )
  {
    v23 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v255 + 752), 0x100000u);
    v189 = KiReadGuestSchedulerAssistPriority(v255 - 216, &v265);
    v190 = *(_DWORD *)(v255 + 808);
    v191 = v189;
    if ( v189 != v190 )
    {
      v192 = *(_BYTE *)((char)v189 + v255 + 608);
      if ( v192 == -1 )
      {
        KeBugCheckEx(0x157u, v255 - 216, (char)v189, 1uLL, 0LL);
      }
      *(_BYTE *)((char)v189 + v255 + 608) = v192 + 1;
      *(_DWORD *)(v255 + 640) |= 1 << v189;
      if ( v190 != 32 )
      {
        v245 = *(_BYTE *)((char)v190 + v255 + 608);
        if ( !v245 )
        {
          KeBugCheckEx(0x157u, v255 - 216, (char)v190, 2uLL, 0LL);
        }
        v237 = v245 - 1;
        *(_BYTE *)((char)v190 + v255 + 608) = v237;
        if ( !v237 )
        {
          *(_DWORD *)(v255 + 640) ^= 1 << v190;
        }
      }
      *(_DWORD *)(v255 + 808) = v191;
    }
    v238 = *(char *)(v255 - 21);
    *(_WORD *)(v255 + 302) &= 0xF00Fu;
    *(_BYTE *)(v255 + 654) = 0;
    v239 = KiComputeThreadPriority((struct _KTHREAD *)(v255 - 216), 0, 0);
    v241 = v239;
    if ( v239 != v238 )
    {
      KiUpdateThreadPriority(0LL, v240, v255 - 216, v239, 0);
    }
    v242 = *(unsigned __int8 *)(v255 + 906);
    if ( (_BYTE)v242
      && (v243 = *(_DWORD **)(v255 + 752)) != 0LL
      && (v243[7] || v243[8] || (v243[5] & 0x4000) != 0 || (*v243 & 0x200000) != 0) )
    {
      v242 = 0;
      v244 = 0;
    }
    else
    {
      v244 = *(_BYTE *)(v255 + 906);
    }
    if ( v242 != *(unsigned __int8 *)(v255 + 300) )
    {
      *(_BYTE *)(v255 + 300) = v244;
    }
    if ( (*(_DWORD *)(v255 - 96) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v255 + 752), 0xFFEFFFFF);
    }
    if ( v238 != v241 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v255 - 216, v238, v191, v241, (char *)&v265);
    }
    v23 = 1;
  }
  v59 = *(_BYTE *)(v255 - 21) < 16;
  v260 = v255;
  v266 = -1;
  v270 = v255;
  if ( !v59 )
  {
    v13 = v23 == 0;
    v29 = v255;
    if ( v13 )
    {
      v27 = 1;
    }
    else
    {
      v27 = (*(_WORD *)(v255 + 302) & 0xF00) == 0;
      if ( v268 >= *(_QWORD *)(v255 - 184) )
      {
        v27 = 1;
        KiComputeNewPriority((struct _KTHREAD *)(v255 - 216), v255, 1);
      }
    }
    goto LABEL_44;
  }
  v24 = 63;
  v259 = v10;
  v25 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v255 + 220);
  if ( v268 >= *(_QWORD *)(v255 - 184) )
  {
    if ( v25 < 2 )
    {
      v26 = 5;
    }
    else
    {
      v26 = 4;
    }
  }
  else
  {
    v26 = 0;
    if ( *(char *)(v255 + 347) >= 14 )
    {
      v259 = v10;
    }
    else
    {
      v27 = 0;
      if ( (*(_WORD *)(v255 + 302) & 0xFF0) != 0 )
      {
        v259 = v10;
        goto LABEL_31;
      }
      if ( v25 < 2 )
      {
LABEL_31:
        v28 = v260;
        goto LABEL_32;
      }
    }
  }
  v27 = 1;
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    v132 = *(_BYTE *)(v255 - 21);
    if ( v132 < 16 || (*(_DWORD *)(v255 - 96) & 0x400000) != 0 )
    {
      v133 = 2;
      v134 = v257;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        KiClearForegroundBoost((__int64)v257);
      }
      v135 = KiComputeThreadPriority(v134, v133, 1);
      v28 = v260;
      v136 = v135;
      *(_WORD *)(v260 + 302) &= 0xF00Fu;
      v137 = *(_BYTE *)(v255 + 654);
      if ( v137 < 1 )
      {
        *(_BYTE *)(v255 + 654) = 0;
      }
      else
      {
        *(_BYTE *)(v255 + 654) = v137 - 1;
      }
      goto LABEL_262;
    }
  }
  else
  {
    v132 = KiComputeNewPriorityNonStacking(v257, v131, 1);
  }
  v28 = v260;
  v136 = v132;
LABEL_262:
  if ( !v23 )
  {
    v24 = v136;
  }
LABEL_32:
  v29 = v255;
  v30 = *(_DWORD *)(v255 - 96);
  v31 = v26 | 2;
  if ( (*(_DWORD *)(*(_QWORD *)(v255 + 328) + 136LL) & 0x2000) == 0 )
  {
    v31 = v26;
  }
  if ( !(v31 & 1) && (v30 & 8) == 0 && *(char *)(v255 - 21) > 0 )
  {
    LOBYTE(v32) = v273;
    if ( (char)v273 > *(char *)(v255 + 654) )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v177 = *(char *)(v255 + 347);
      v32 = (char)v32;
      if ( IsEnabledNoReportingNoInline )
      {
        v177 += *(_WORD *)(v28 + 302) & 0xF;
        if ( v177 >= 16 )
        {
          v177 = 15;
        }
        v178 = v177 + v32;
        if ( v178 >= 16 )
        {
          LOBYTE(v178) = 15;
        }
      }
      else
      {
        v178 = v177 + v32;
        if ( v178 >= 16 )
        {
          LOBYTE(v178) = 15;
        }
      }
      v179 = v178 - v177;
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      *(_BYTE *)(v255 + 654) = v179;
      v24 = KiComputeThreadPriority((struct _KTHREAD *)(v255 - 216), 0, 0);
    }
  }
  else if ( KiSchedulerForegroundBoostDecayPolicy && (v31 & 6) == 6 && (v30 & 8) == 0 && *(char *)(v255 - 21) > 0 )
  {
    v27 |= 2u;
  }
  if ( v24 != 63 )
  {
    v33 = (AutoBoost *)KeGetCurrentPrcb();
    if ( v24 > *(char *)(v255 - 21) )
    {
      v246 = *(_BYTE *)(v255 + 576);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        if ( !v246 )
        {
          goto LABEL_39;
        }
        v247 = (_QWORD *)(v255 + 592);
        if ( *(_QWORD *)(v255 + 592) != 1LL )
        {
          goto LABEL_39;
        }
        v248 = (struct _KPRCB *)((char *)v33 + 37432);
        if ( v33 == (AutoBoost *)-37432LL )
        {
          goto LABEL_39;
        }
      }
      else
      {
        if ( !v246 )
        {
          goto LABEL_39;
        }
        v247 = (_QWORD *)(v255 + 592);
        if ( *(_QWORD *)(v255 + 592) != 1LL )
        {
          goto LABEL_39;
        }
        v248 = (struct _KPRCB *)((char *)v33 + 37432);
        if ( v33 == (AutoBoost *)-37432LL )
        {
          goto LABEL_39;
        }
      }
      *v247 = *(_QWORD *)&v248->MxCsr;
      *(_QWORD *)&v248->MxCsr = v247;
      _InterlockedIncrement16((volatile signed __int16 *)(v255 + 652));
      AutoBoost::KiAbpQueueAutoBoostDpc(v33, v248);
    }
LABEL_39:
    *(_BYTE *)(v255 - 21) = v24;
    v34 = KiComputeThreadQos(v255 - 216);
    if ( v34 != *(unsigned __int8 *)(v255 + 300) )
    {
      *(_BYTE *)(v255 + 300) = v34;
    }
    if ( (*(_DWORD *)(v255 - 96) & 0x400000) != 0 )
    {
      v35 = *(volatile signed __int32 **)(v255 + 752);
      v36 = *(char *)(v255 - 21);
      v37 = (unsigned __int8)*v35;
      if ( v36 != v37 )
      {
        _InterlockedAdd(v35, v36 - v37);
      }
    }
  }
LABEL_44:
  if ( (unsigned __int8)v27 >= 2u )
  {
    KiScheduleNextForegroundBoost(v29 - 216);
  }
  v38 = 32 * (v27 & 1);
  if ( *(_QWORD *)(v29 + 352) != KiCpuSetSequence && (*(_DWORD *)(v29 - 100) & 8) == 0 )
  {
    v170 = *(_DWORD *)(v29 + 372);
    v267 = v170;
    if ( (unsigned int)KiComputeThreadAffinity(v29 - 216) )
    {
      v171 = *(_DWORD *)(v29 + 372);
      v266 = v171;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        v38 |= 0x200u;
      }
      v172 = v38;
      if ( (xmmword_140FC1C10 & 0x8000000) != 0 && v170 != v171 )
      {
        v38 |= 0x400u;
        v172 |= 0x400u;
      }
      if ( (v172 & 0x200) != 0 || v172 >= 0x400 )
      {
        _InterlockedIncrement16((volatile signed __int16 *)(v29 + 652));
      }
    }
  }
  CoreControlBlock = v4->CoreControlBlock;
  v269 = CoreControlBlock;
  v40 = 0LL;
  v41 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  ProcessorCount = CoreControlBlock->ProcessorCount;
  v265 = v41;
  if ( (_BYTE)ProcessorCount )
  {
    while ( 1 )
    {
      v43 = CoreControlBlock->Prcbs[v40];
      v44 = 0;
LABEL_49:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v43->PrcbLock, 0LL) )
      {
        break;
      }
      CoreControlBlock = v269;
      v40 = (unsigned int)(v40 + 1);
      if ( (unsigned int)v40 >= ProcessorCount )
      {
        v21 = v270;
        goto LABEL_52;
      }
    }
    while ( 1 )
    {
      if ( (++v44 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_77:
          HvlNotifyLongSpinWait(v44);
          goto LABEL_66;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v55 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v55 + 35) & 1) != 0 )
          {
            v56 = *(_QWORD *)(v55 + 36728);
            if ( !v56 || !*(_BYTE *)(v56 + 65) || !*(_BYTE *)(v56 + 64) )
            {
              goto LABEL_77;
            }
          }
        }
      }
      _mm_pause();
LABEL_66:
      if ( !v43->PrcbLock )
      {
        goto LABEL_49;
      }
    }
  }
LABEL_52:
  v45 = *(char *)(v21 - 21);
  v46 = v38 | 0xF;
  v47 = v45;
  v48 = (char *)v262 + (unsigned int)KiDirectQuantumTarget;
  v49 = v261;
  Priority = v264->Priority;
  if ( (unsigned __int64)v48 > v261 )
  {
    LODWORD(v261) = v46 & 0xFFFFFFFA;
  }
  v51 = v46 & 0xFFFFFFFA;
  if ( (unsigned __int64)v48 <= v49 )
  {
    v51 = v46;
  }
  LODWORD(v261) = v51;
  if ( !v274 )
  {
    LODWORD(v261) = v51 & 0xFFFFFFF3;
  }
  v52 = v51 & 0xFFFFFFF3;
  if ( v274 )
  {
    v52 = v51;
  }
  if ( (char)v45 <= (char)Priority )
  {
    v53 = Priority;
    v256 = Priority;
    if ( (v52 & 4) == 0 )
    {
      if ( (v52 & 8) == 0 )
      {
        v53 = 0;
        v256 = 0;
        goto LABEL_87;
      }
      v162 = Priority;
      if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
      {
        v57 = v264->Priority;
        if ( v264->Priority < 16 || (*((_DWORD *)&v264->0 + 1) & 0x400000) != 0 )
        {
          v58 = 10;
          if ( KiSchedulerForegroundBoostDecayPolicy )
          {
            v58 = 11;
          }
          v57 = KiComputeThreadPriority(v264, v58, 1);
        }
      }
      else
      {
        v57 = KiComputeNewPriorityNonStacking(v264, v163, 0);
      }
      v53 = v57;
      if ( v57 > v162 )
      {
        v53 = v162;
      }
      v256 = v53;
    }
    if ( v53 >= 16 )
    {
      if ( (char)v45 >= 16 )
      {
        v59 = v53 < v45;
        if ( v53 > v45 )
        {
          v53 = v45;
          v256 = v45;
LABEL_266:
          v45 = v53;
          goto LABEL_89;
        }
LABEL_88:
        if ( v59 )
        {
          goto LABEL_89;
        }
        goto LABEL_266;
      }
      v53 = 15;
      v256 = 15;
    }
LABEL_87:
    v59 = v53 < v45;
    goto LABEL_88;
  }
  v256 = 0;
  v52 &= ~1u;
  v264->Preempted = 1;
LABEL_89:
  NextThread = v4->NextThread;
  ReadySummary = v4->ReadySummary;
  v62 = v52 & 0xFFFFFFFD;
  LODWORD(v269) = 0;
  if ( !NextThread )
  {
    v62 = v52;
  }
  v63 = v45 + (v62 & 1);
  v64 = ReadySummary | v4->SharedReadyQueue->ReadySummary;
  _BitScanReverse((unsigned int *)&v65, v64);
  if ( v63 <= v65 )
  {
    v66 = v62 & 0xFFFFFFFD;
  }
  else
  {
    v66 = v62;
    if ( (_DWORD)v275
      && (v64 > 1 || !KiIsNextScheduledScbThread((__int64)v4, *(_DWORD *)(*(_QWORD *)(v259 + 448) + 140LL), v63)) )
    {
      v66 = v62 & 0xFFFFFFFD;
    }
  }
  p_CurrentThread = v255;
  Group = v4->Group;
  ii = *(_QWORD *)(v255 + 360);
  if ( (unsigned __int16)Group >= *(_WORD *)ii
    || (ii = *(_QWORD *)(ii + 8 * Group + 8) >> v4->GroupIndex, (ii & 1) == 0) )
  {
    v66 &= ~2u;
  }
  v70 = *(_DWORD *)(v255 - 96);
  if ( (v70 & 0x20000) == 0 || (v70 & 0x100000) != 0 )
  {
    v66 &= ~2u;
  }
  if ( (v66 & 1) != 0 )
  {
    if ( (((v66 & 2) != 0) & !_bittest((const int *)&v64, v45)) != 0 )
    {
      ii = (unsigned __int64)v262;
      v164 = v49 + v268 - (_QWORD)v262;
    }
    else
    {
      v164 = (unsigned int)KiDirectQuantumTarget + v268;
      ii = v49 - (unsigned int)KiDirectQuantumTarget;
    }
    v71 = v255;
    if ( (v66 & 2) == 0 )
    {
      *(_BYTE *)(v255 + 349) = 1;
    }
    v165 = v264;
    v66 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v255 - 96), 5u);
    *(_QWORD *)(v255 - 184) = v164;
    v165->QuantumTarget = ii;
  }
  else
  {
    v71 = v255;
  }
  LODWORD(v269) = v66;
  v72 = v66;
  if ( (v66 & 0x20) != 0 )
  {
    v73 = *(unsigned __int8 *)(v71 + 435);
    if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
    {
      v74 = *(_BYTE *)(v71 + 300);
      if ( v74 == 4 )
      {
LABEL_104:
        v73 = 36;
      }
      else if ( v74 == 7 )
      {
LABEL_183:
        v73 = 2;
      }
      else
      {
        p_CurrentThread = 0x140000000uLL;
        switch ( v74 )
        {
          case 0:
          case 3:
            goto LABEL_104;
          case 1:
            v73 = 18;
            break;
          case 2:
          case 5:
          case 6:
            goto LABEL_183;
          default:
            break;
        }
      }
    }
    ii = (unsigned int)(KiCyclesPerClockQuantum * v73);
    v75 = (unsigned int)ii + v268;
    if ( (*(_DWORD *)(v71 - 96) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v71 - 96), 5u);
    }
    *(_QWORD *)(v71 - 184) = v75;
  }
  if ( v45 != v47 )
  {
    if ( (unsigned __int8)(*(unsigned __int16 *)(v260 + 302) >> 4) < v45 )
    {
      *(_WORD *)(v260 + 302) ^= ((16 * (char)v45) ^ *(_WORD *)(v260 + 302)) & 0xFF0;
    }
    v76 = v270;
    v77 = (AutoBoost *)KeGetCurrentPrcb();
    if ( (char)v45 <= *(char *)(v270 - 21) )
    {
      goto LABEL_112;
    }
    v249 = *(_BYTE *)(v71 + 576);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( !v249 )
      {
        goto LABEL_112;
      }
      v250 = (_QWORD *)(v71 + 592);
      if ( *(_QWORD *)(v71 + 592) != 1LL )
      {
        goto LABEL_112;
      }
      v251 = (struct _KPRCB *)((char *)v77 + 37432);
      if ( v77 == (AutoBoost *)-37432LL )
      {
        goto LABEL_112;
      }
    }
    else
    {
      if ( !v249 )
      {
        goto LABEL_112;
      }
      v250 = (_QWORD *)(v71 + 592);
      if ( *(_QWORD *)(v71 + 592) != 1LL )
      {
        goto LABEL_112;
      }
      v251 = (struct _KPRCB *)((char *)v77 + 37432);
      if ( v77 == (AutoBoost *)-37432LL )
      {
        goto LABEL_112;
      }
    }
    *v250 = *(_QWORD *)&v251->MxCsr;
    *(_QWORD *)&v251->MxCsr = v250;
    _InterlockedIncrement16((volatile signed __int16 *)(v71 + 652));
    AutoBoost::KiAbpQueueAutoBoostDpc(v77, v251);
LABEL_112:
    v78 = v257;
    *(_BYTE *)(v76 - 21) = v45;
    v79 = KiComputeThreadQos((__int64)v78);
    v71 = v255;
    if ( v79 != *(unsigned __int8 *)(v255 + 300) )
    {
      *(_BYTE *)(v255 + 300) = v79;
    }
    if ( (*(_DWORD *)(v255 - 96) & 0x400000) != 0 )
    {
      ii = *(_QWORD *)(v255 + 752);
      v80 = *(char *)(v76 - 21);
      p_CurrentThread = (unsigned __int8)*(_DWORD *)ii;
      if ( v80 != (_DWORD)p_CurrentThread )
      {
        _InterlockedAdd((volatile signed __int32 *)ii, v80 - p_CurrentThread);
      }
    }
  }
  *(_BYTE *)(v71 + 351) = v273;
  *(_BYTE *)(v71 + 350) = 0;
  if ( (v66 & 2) == 0 )
  {
    goto LABEL_206;
  }
  StaticRescheduleContext = v4->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v82 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL;
  v83 = v41 & 1;
  v262 = (struct _KPRCB **)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL);
  LODWORD(v259) = v83;
  v271 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v41 & 1) == 0 )
  {
    v85 = 1;
    v275 = &v271;
LABEL_130:
    v95 = v275;
    v87 = 0;
    v96 = v257;
    v97 = 0LL;
    LODWORD(v261) = 0;
    v98 = 0LL;
    LODWORD(v260) = 0;
    while ( 1 )
    {
      v99 = v97;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v99].Prcb = 0LL;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v99].CompareThread = 0LL;
      *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v99].0 = 0LL;
      StaticRescheduleContext->ProcessorEntries[v99].NewThread = (_KTHREAD *)-1LL;
      StaticRescheduleContext->ProcessorEntries[v99].KickPriority = 63;
      v100 = (struct _KPRCB *)v95[v97];
      StaticRescheduleContext->ProcessorEntries[v99].Prcb = v100;
      StaticRescheduleContext->ProcessorEntries[v99].SharedReadyQueue = v98;
      if ( v100->SharedReadyQueue )
      {
        if ( (v100->IdleState & 0x10) == 0
          || (KeIsForceParkingEnabled() && (v100->IdleState & 0x20) != 0
            ? (v188 = ~*(_QWORD *)(v186 + 104))
            : (v188 = *(_QWORD *)(v186 + 80)),
              (*(_QWORD *)(v187 + 712) & v188) == 0) )
        {
          StaticRescheduleContext->ProcessorEntries[v99].SharedReadyQueue = v100->SharedReadyQueue;
        }
      }
      v101 = (__int64)v100->NextThread;
      StaticRescheduleContext->ProcessorEntries[v99].CompareThread = (_KTHREAD *)v101;
      if ( !v101 )
      {
        v101 = (__int64)v100->CurrentThread;
        StaticRescheduleContext->ProcessorEntries[v99].CompareThread = (_KTHREAD *)v101;
      }
      if ( v100->NextThread == (_KTHREAD *)v101 )
      {
        StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags;
        if ( v100 == KeGetCurrentPrcb() )
        {
          v103 = AllCompareThreadStateFlags | 4;
        }
        else
        {
          v103 = AllCompareThreadStateFlags & 0xFB;
        }
        StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags = v103;
      }
      if ( (*(_DWORD *)(v101 + 120) & 0x400000) == 0 )
      {
        goto LABEL_141;
      }
      v253 = 0;
      LOBYTE(v275) = 0;
      if ( (struct _KTHREAD *)v101 == v96 )
      {
        goto LABEL_502;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v101 + 64), 0LL) )
      {
        break;
      }
LABEL_141:
      v104 = !(v100->IdleState & 1) | StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags & 0xFE;
      StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags = v104;
      v105 = v104 ^ ((v100->PriorityState->AllFields >> 6) ^ v104) & 2;
      StaticRescheduleContext->ProcessorEntries[v99].AllCompareThreadStateFlags = v105;
      if ( ((v105 >> 1) & 1) > v87 )
      {
        v87 = (v105 >> 1) & 1;
      }
      v97 = (unsigned int)(v97 + 1);
      LODWORD(v261) = v87;
      LODWORD(v260) = v97;
      if ( (unsigned int)v97 >= v85 )
      {
        v41 = v265;
        v4 = v272;
        v72 = (unsigned int)v269;
        v83 = (int)v259;
        v82 = (unsigned __int64)v262;
        goto LABEL_122;
      }
    }
    v253 = 1;
    LOBYTE(v275) = 1;
LABEL_502:
    if ( (*(_DWORD *)(v101 + 120) & 0x400000) != 0 )
    {
      if ( KiIsThreadStateControlledByProcessor(v101, (__int64)v100) )
      {
        KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v101, (__int64)v100, v252, 1);
        v253 = (char)v275;
        v98 = 0LL;
        LODWORD(v97) = v260;
      }
      v87 = v261;
    }
    if ( v253 )
    {
      *(_QWORD *)(v101 + 64) = v98;
    }
    goto LABEL_141;
  }
  if ( v83 == KiIsolationWidthCore )
  {
    v84 = *(unsigned __int8 **)(v82 + 36632);
    v85 = *v84;
    v86 = (unsigned __int64 *)(v84 + 8);
  }
  else
  {
    v86 = 0LL;
    v85 = 0;
  }
  v87 = 0;
  v275 = v86;
  if ( v85 )
  {
    goto LABEL_130;
  }
LABEL_122:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v87;
  StaticRescheduleContext->IsolationWidth = v83;
  StaticRescheduleContext->ProcessorCount = v85;
  if ( v83 )
  {
    v88 = *(_BYTE *)(*(_QWORD *)(v82 + 36632) + 1LL);
  }
  else
  {
    v88 = 0;
  }
  StaticRescheduleContext->ScanStart = v88;
  v89 = 16LL;
  v90 = 32LL;
  if ( v87 )
  {
    v222 = 0LL;
    ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
    for ( j = 0LL; (unsigned int)j < v85; j = (unsigned int)(j + 1) )
    {
      ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
      if ( StaticRescheduleContext->ProcessorEntries[j].CompareThread != StaticRescheduleContext->ProcessorEntries[j].Prcb->SmtIsolationThread )
      {
        v222 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
        v225 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].32;
        p_CompareThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].CompareThread;
        goto LABEL_420;
      }
    }
    p_CompareThread = 16LL;
    v225 = 32LL;
LABEL_420:
    for ( k = 0LL; (unsigned int)k < v85; k = (unsigned int)(k + 1) )
    {
      if ( &ProcessorEntries[k] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v222 )
      {
        StaticRescheduleContext->ProcessorEntries[k].CompareThread = *(_KTHREAD **)p_CompareThread;
        StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = *(_BYTE *)v225 | 0x20;
      }
    }
  }
  v91 = StaticRescheduleContext->ProcessorCount;
  v92 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
  v93 = 0LL;
  for ( m = 0LL; ; m = (unsigned int)(m + 1) )
  {
    if ( (unsigned int)m >= v91 )
    {
      v275 = v92;
      u5 = 34LL;
      p_NewThread = 24LL;
      v108 = 33LL;
      goto LABEL_146;
    }
    v92 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
    v275 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
    if ( StaticRescheduleContext->ProcessorEntries[m].Prcb == v4 )
    {
      break;
    }
  }
  v93 = (__int64)&StaticRescheduleContext->ProcessorEntries[m];
  u5 = (__int64)StaticRescheduleContext->ProcessorEntries[m].___u5;
  v90 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].32;
  v89 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].CompareThread;
  p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[m].NewThread;
  v108 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].0 + 1;
LABEL_146:
  *(_BYTE *)u5 |= 2u;
  v109 = *(_BYTE *)v90;
  v110 = *(_QWORD *)v93;
  *(_QWORD *)v89 = *(_QWORD *)(*(_QWORD *)v93 + 24LL);
  *(_BYTE *)v90 = v109 & 0xC0 | 5;
  v111 = *(_QWORD *)(v110 + 24);
  *(_BYTE *)v108 &= ~1u;
  *(_QWORD *)p_NewThread = v111;
  if ( (v109 & 2) != 0 )
  {
    for ( n = 0LL; (unsigned int)n < StaticRescheduleContext->ProcessorCount; n = (unsigned int)(n + 1) )
    {
      if ( &v92[5 * n] != (unsigned __int64 *)v93 )
      {
        StaticRescheduleContext->ProcessorEntries[n].___u5[0] |= 2u;
        Prcb = StaticRescheduleContext->ProcessorEntries[n].Prcb;
        StaticRescheduleContext->ProcessorEntries[n].CompareThread = Prcb->IdleThread;
        StaticRescheduleContext->ProcessorEntries[n].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[n].AllCompareThreadStateFlags & 0xC0 | 5;
        IdleThread = Prcb->IdleThread;
        *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[n].0 + 1) &= ~1u;
        StaticRescheduleContext->ProcessorEntries[n].NewThread = IdleThread;
      }
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
  }
  p_CurrentThread = StaticRescheduleContext->ProcessorCount;
  v112 = 0LL;
  for ( ii = 0LL; (unsigned int)ii < (unsigned int)p_CurrentThread; ii = (unsigned int)(ii + 1) )
  {
    if ( StaticRescheduleContext->ProcessorEntries[ii].Prcb == v4 )
    {
      v112 = &v92[5 * ii];
      break;
    }
  }
  v272 = 0LL;
  if ( !KiGroupSchedulingEnabled )
  {
    v193 = *((_BYTE *)v112 + 32);
    if ( (v193 & 1) != 0 )
    {
      goto LABEL_154;
    }
    v194 = v112[2];
    ii = *(unsigned __int8 *)(v270 - 21);
    if ( (char)ii > *(char *)(v194 + 195) || (_BYTE)ii == *(_BYTE *)(v194 + 195) && (v193 & 0x18) != 0 )
    {
      goto LABEL_154;
    }
    if ( (v193 & 0x10) != 0 && (_BYTE)ii )
    {
      goto LABEL_154;
    }
    DoesThreadDominateRescheduleContextEntry = 0;
LABEL_296:
    v71 = v255;
    goto LABEL_158;
  }
  DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption(
                                               (__int64 *)v112,
                                               (__int64)v257,
                                               0,
                                               (__int64 *)&v272);
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
    goto LABEL_296;
  }
LABEL_154:
  v71 = v255;
  v114 = (*(_DWORD *)(v255 - 96) >> 1) & 1;
  if ( v114 < ((*((unsigned __int8 *)v112 + 32) >> 1) & 1u) )
  {
    v114 = (*((unsigned __int8 *)v112 + 32) >> 1) & 1;
  }
  if ( v114 == 1 )
  {
    for ( jj = 0LL; (unsigned int)jj < StaticRescheduleContext->ProcessorCount; jj = (unsigned int)(jj + 1) )
    {
      v207 = (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v92[5 * jj];
      if ( v207 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v112 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(v207, v257, 0, 0LL);
        if ( !DoesThreadDominateRescheduleContextEntry )
        {
          goto LABEL_296;
        }
      }
    }
    v71 = v255;
  }
  DoesThreadDominateRescheduleContextEntry = 1;
LABEL_158:
  v66 = v72 ^ ((unsigned __int8)(2 * DoesThreadDominateRescheduleContextEntry) ^ (unsigned __int8)v72) & 2;
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
    goto LABEL_206;
  }
  v115 = 0LL;
  *(_BYTE *)(v71 + 349) = 0;
  v116 = StaticRescheduleContext->ProcessorCount;
  for ( kk = 0LL; (unsigned int)kk < v116; kk = (unsigned int)(kk + 1) )
  {
    if ( StaticRescheduleContext->ProcessorEntries[kk].Prcb == v4 )
    {
      v115 = &v92[5 * kk];
      break;
    }
  }
  v118 = *(_DWORD *)(v71 - 96);
  v119 = (v118 >> 1) & 1;
  v120 = (*((unsigned __int8 *)v115 + 32) >> 1) & 1;
  LODWORD(v272) = v119;
  if ( v119 >= v120 )
  {
    if ( (v118 & 2) != 0 )
    {
      if ( (_BYTE)v116 )
      {
        v208 = 0LL;
        v209 = v257;
        v210 = (int *)(v71 - 96);
        v211 = v210;
        do
        {
          v212 = v208;
          v213 = StaticRescheduleContext->ProcessorEntries[v208].Prcb;
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v208].NewThread;
          if ( v213 == v4 )
          {
            if ( NewThread )
            {
              if ( NewThread != -1 && NewThread != -2 && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v212].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v234 + 116) |= 2u;
                }
                *(_BYTE *)(v234 + 565) = 1;
                KiInsertDeferredReadyList((__int64 *)&v258, v234);
              }
              v211 = v210;
            }
            v215 = StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags;
            StaticRescheduleContext->ProcessorEntries[v212].CompareThread = v209;
            StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags = v215 & 0xFE;
            v216 = *v211;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v212].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v212].NewThread = v209;
            StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags = v215 & 0xC0 | (2 * ((v216 & 2) != 0)) & 0xC3 | 4;
            if ( !KiIsPrcbThread((__int64)v209) )
            {
              *(_DWORD *)(v217 + 320) = v213->Number;
            }
            v211 = (int *)(v217 - 96);
          }
          else
          {
            SmtIsolationThread = (__int64)v213->SmtIsolationThread;
            if ( (unsigned __int64)(NewThread - 1) <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
            {
              if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v212].0 + 1) & 1) != 0 )
              {
                *(_DWORD *)(v235 + 116) |= 2u;
              }
              *(_BYTE *)(v235 + 565) = 1;
              KiInsertDeferredReadyList((__int64 *)&v258, v235);
            }
            v219 = StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags;
            StaticRescheduleContext->ProcessorEntries[v212].CompareThread = v209;
            StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags = v219 & 0xFE;
            v220 = v219 & 0xC4 | (2 * ((*v210 & 2) != 0)) & 0xC7 | 4;
            v221 = v219 & 0xE4 | (2 * ((*v210 & 2) != 0)) & 0xE7 | 0x24;
            if ( v209 == (struct _KTHREAD *)SmtIsolationThread )
            {
              v221 = v220;
            }
            StaticRescheduleContext->ProcessorEntries[v212].AllCompareThreadStateFlags = v221;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v212].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v212].NewThread = (_KTHREAD *)SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(SmtIsolationThread + 536) = v213->Number;
            }
          }
          v208 = (unsigned int)(v208 + 1);
        }
        while ( (unsigned int)v208 < StaticRescheduleContext->ProcessorCount );
        v92 = v275;
        StaticRescheduleContext->MaximumThreadIsolationWidth = (int)v272;
        v130 = v66 & 0xFFFFFF7F;
      }
      else
      {
        StaticRescheduleContext->MaximumThreadIsolationWidth = v119;
        v130 = v66 & 0xFFFFFF7F;
      }
    }
    else
    {
      v195 = v115[3];
      v196 = *v115;
      if ( (unsigned __int64)(v195 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v195) )
      {
        if ( (*((_BYTE *)v115 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v205 + 116) |= 2u;
        }
        *(_BYTE *)(v205 + 565) = 1;
        KiInsertDeferredReadyList((__int64 *)&v258, v205);
      }
      v197 = *((_BYTE *)v115 + 32);
      v198 = v257;
      *((_BYTE *)v115 + 32) = v197 & 0xFE;
      v115[2] = (unsigned __int64)v198;
      v199 = *(_DWORD *)(v255 - 96);
      *((_BYTE *)v115 + 33) &= ~1u;
      v115[3] = (unsigned __int64)v198;
      *((_BYTE *)v115 + 32) = v197 & 0xC0 | (2 * ((v199 & 2) != 0)) & 0xC3 | 4;
      if ( *(_UNKNOWN **)(v255 + 328) != &unk_140FCAF40 )
      {
        *(_DWORD *)(v255 + 320) = *(_DWORD *)(v196 + 36);
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v119;
      v130 = v66 & 0xFFFFFF7F;
    }
  }
  else
  {
    if ( (_BYTE)v116 )
    {
      v121 = 0LL;
      v122 = v71 - 216;
      do
      {
        v123 = v121;
        v124 = (__int64)StaticRescheduleContext->ProcessorEntries[v121].NewThread;
        v125 = StaticRescheduleContext->ProcessorEntries[v121].Prcb;
        v126 = v124 - 1;
        if ( v125 == v4 )
        {
          if ( v126 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v124) )
          {
            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v123].0 + 1) & 1) != 0 )
            {
              *(_DWORD *)(v236 + 116) |= 2u;
            }
            *(_BYTE *)(v236 + 565) = 1;
            KiInsertDeferredReadyList((__int64 *)&v258, v236);
          }
          v228 = StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags;
          StaticRescheduleContext->ProcessorEntries[v123].CompareThread = (_KTHREAD *)v122;
          StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags = v228 & 0xFE;
          v229 = *(_DWORD *)(v71 - 96);
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v123].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[v123].NewThread = (_KTHREAD *)v122;
          StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags = v228 & 0xC0 | (2 * ((v229 & 2) != 0)) & 0xC3 | 4;
          if ( !KiIsPrcbThread(v122) )
          {
            *(_DWORD *)(v71 + 320) = v125->Number;
          }
        }
        else
        {
          v127 = (__int64)v125->IdleThread;
          if ( v126 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v124) )
          {
            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v123].0 + 1) & 1) != 0 )
            {
              *(_DWORD *)(v233 + 116) |= 2u;
            }
            *(_BYTE *)(v233 + 565) = 1;
            KiInsertDeferredReadyList((__int64 *)&v258, v233);
          }
          StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags |= 1u;
          v128 = StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags;
          StaticRescheduleContext->ProcessorEntries[v123].CompareThread = (_KTHREAD *)v127;
          StaticRescheduleContext->ProcessorEntries[v123].AllCompareThreadStateFlags = (v128 ^ ((2
                                                                                               * (*(_DWORD *)(v127 + 120) >> 1)) ^ v128) & 2) & 0xC3 | 4;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v123].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[v123].NewThread = (_KTHREAD *)v127;
          if ( !KiIsPrcbThread(v127) )
          {
            *(_DWORD *)(v129 + 536) = v125->Number;
          }
          v71 = v255;
        }
        v121 = (unsigned int)(v121 + 1);
      }
      while ( (unsigned int)v121 < StaticRescheduleContext->ProcessorCount );
      v119 = (unsigned int)v272;
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = v119;
    v130 = v66 & 0xFFFFFF7F | 0x80;
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v258);
  }
  v200 = 0;
  v201 = 0LL;
  for ( mm = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
        (unsigned int)v201 < StaticRescheduleContext->ProcessorCount;
        v201 = (unsigned int)(v201 + 1) )
  {
    v200 |= KiCommitRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v92[5 * v201], v4, mm, &v258);
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v203 = *(_BYTE **)(*v92 + 36632);
    if ( ++v203[1] >= *v203 )
    {
      v203[1] = 0;
    }
  }
  v272 = (struct _KPRCB *)v262;
  if ( (_DWORD)v259 )
  {
    if ( (_DWORD)v259 == 1 )
    {
      v204 = v262[4579];
      ii = LOBYTE(v204->MxCsr);
      p_CurrentThread = (unsigned __int64)&v204->CurrentThread;
    }
    else
    {
      p_CurrentThread = 0LL;
      ii = 0LL;
    }
    if ( !(_DWORD)ii )
    {
      goto LABEL_220;
    }
  }
  else
  {
    p_CurrentThread = (unsigned __int64)&v272;
    LODWORD(ii) = 1;
  }
  do
  {
    ii = (unsigned int)(ii - 1);
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(p_CurrentThread + 8 * ii) + 48LL), 0LL);
  }
  while ( (_DWORD)ii );
LABEL_220:
  v71 = v255;
  v41 = 0LL;
  v66 = v130 ^ ((unsigned __int16)(v200 << 8) ^ (unsigned __int16)v130) & 0x100 | 0x50;
  v265 = 0LL;
  *(_QWORD *)(v255 - 152) = 0LL;
  if ( (((unsigned __int16)v130 ^ ((unsigned __int16)(v200 << 8) ^ (unsigned __int16)v130) & 0x100) & 0x100) != 0 )
  {
    WORD1(v272) = (unsigned __int8)v256;
    v263 = 0x100000004LL;
    v139 = 0LL;
    LOWORD(v272) = (2 * (v66 & 1 | (2 * ((v66 >> 2) & 1 | (2 * ((v66 >> 3) & 1)))))) | 1;
    v262 = &v272;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v145 = v257;
      while ( 1 )
      {
        v146 = StaticRescheduleContext->ProcessorEntries[v139].___u6[0];
        v147 = (__int64)StaticRescheduleContext->ProcessorEntries[v139].Prcb;
        if ( (v146 & 0x10) != 0 )
        {
          TargetType = v4->DeferredDispatchInterrupts.TargetType;
          if ( !TargetType )
          {
            goto LABEL_189;
          }
          if ( TargetType == 1 )
          {
            SingleTargetIndex = v4->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( SingleTargetIndex == *(_DWORD *)(v147 + 36) )
            {
              goto LABEL_190;
            }
            v4->DeferredDispatchInterrupts.TargetType = 2;
            v150 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
            v151 = v150 >> 6;
            if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v151 )
            {
              if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v151 )
              {
                v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v151 + 1;
                goto LABEL_231;
              }
            }
            else
            {
LABEL_231:
              v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v151] = v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v151] | (1LL << (v150 & 0x3F));
            }
          }
          v152 = *(unsigned __int8 *)(v147 + 208);
          v153 = *(_QWORD *)(v147 + 200);
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v152 )
          {
            goto LABEL_240;
          }
          goto LABEL_233;
        }
        if ( (v146 & 8) == 0 || !*(_BYTE *)(v147 + 7) )
        {
          goto LABEL_190;
        }
        v138 = v4->DeferredDispatchInterrupts.TargetType;
        if ( !v138 )
        {
LABEL_189:
          v4->DeferredDispatchInterrupts.TargetType = 1;
          v4->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v147 + 36);
          goto LABEL_190;
        }
        if ( v138 == 1 )
        {
          v154 = v4->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( v154 == *(_DWORD *)(v147 + 36) )
          {
            goto LABEL_190;
          }
          v4->DeferredDispatchInterrupts.TargetType = 2;
          v155 = *((_DWORD *)KiGlobalState + v154);
          v156 = v155 >> 6;
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v156 )
          {
            goto LABEL_238;
          }
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v156 )
          {
            break;
          }
        }
LABEL_239:
        v152 = *(unsigned __int8 *)(v147 + 208);
        v153 = *(_QWORD *)(v147 + 200);
        if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v152 )
        {
          goto LABEL_240;
        }
LABEL_233:
        if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v152 )
        {
          v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v152 + 1;
LABEL_240:
          v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v152] |= v153;
        }
LABEL_190:
        if ( (StaticRescheduleContext->ProcessorEntries[v139].___u6[0] & 2) != 0 )
        {
          v160 = (__int64)StaticRescheduleContext->ProcessorEntries[v139].NewThread;
          if ( (struct _KTHREAD *)v160 == v145 )
          {
            v161 = (__int64 *)&v262;
          }
          else
          {
            v161 = 0LL;
          }
          EtwTraceScheduleThread(v160, v147, v161);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v139].___u6[0] & 4) != 0 )
        {
          if ( *(_QWORD *)(v147 + 36728) )
          {
            if ( v4->SchedulerAssist )
            {
              if ( v4 != (struct _KPRCB *)v147 )
              {
                v157 = **(_DWORD **)(v147 + 36728);
                if ( (v157 & 0x100000) != 0
                  || (v157 & 0x40000) != 0
                  && (unsigned __int8)v157 < StaticRescheduleContext->ProcessorEntries[v139].KickPriority )
                {
                  v13 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v158 = v4->SchedulerAssist;
                  v158[3] = 2;
                  v159 = *(unsigned int *)(v147 + 36);
                  LODWORD(v275) = *(_DWORD *)(v147 + 36);
                  if ( v13 )
                  {
                    v145 = v257;
                    LODWORD(v159) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v159] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v159] << 6);
                    LODWORD(v275) = v159;
                  }
                  v158[2] = v159;
                  if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v147 + 36), 2);
                    LODWORD(v159) = (_DWORD)v275;
                  }
                  __writemsr(0x400000C2u, (unsigned int)v159);
                }
              }
            }
          }
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v139].___u6[0] & 1) != 0 )
        {
          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v139].NewThread->KeReferenceCount);
        }
        v139 = (unsigned int)(v139 + 1);
        if ( (unsigned int)v139 >= StaticRescheduleContext->ProcessorCount )
        {
          v41 = v265;
          goto LABEL_197;
        }
      }
      v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v156 + 1;
LABEL_238:
      v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v156] = v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v156] | (1LL << (v155 & 0x3F));
      goto LABEL_239;
    }
LABEL_197:
    KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
    v71 = v255;
  }
  v140 = v258.Next;
  if ( v258.Next )
  {
    v141 = 0;
    v258.Next = v258.Next->Next;
    do
    {
      KiDeferredReadySingleThread(v4, (__int64)&v140[-27], &v258, 0LL);
      v140 = v258.Next;
      ++v141;
      if ( v258.Next )
      {
        v258.Next = v258.Next->Next;
      }
      if ( (v141 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
      }
    }
    while ( v140 );
    KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
    v71 = v255;
  }
LABEL_206:
  if ( (v66 & 0x40) != 0 )
  {
    goto LABEL_211;
  }
  v272 = (struct _KPRCB *)(v41 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v41 & 1) == 0 )
  {
    p_CurrentThread = (unsigned __int64)&v272;
    v143 = 1;
    do
    {
LABEL_209:
      ii = (unsigned int)(v143 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(p_CurrentThread + 8 * ii) + 48LL), 0LL);
      --v143;
    }
    while ( (_DWORD)ii );
    goto LABEL_210;
  }
  v142 = *(unsigned __int8 **)((v41 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
  p_CurrentThread = (unsigned __int64)(v142 + 8);
  v143 = *v142;
  if ( v143 )
  {
    goto LABEL_209;
  }
LABEL_210:
  *(_QWORD *)(v71 - 152) = 0LL;
LABEL_211:
  if ( (v66 & 0x600) != 0 )
  {
    if ( (v66 & 0x200) != 0 )
    {
      v144 = (struct _KTHREAD *)(v71 - 216);
      EtwTraceThreadAffinity(
        v71 - 216,
        *(_WORD *)(v71 + 368),
        (*(_DWORD *)(v71 - 100) & 8) != 0,
        0,
        *(unsigned __int16 **)(v71 + 360),
        0x536u);
    }
    else
    {
      v144 = v257;
    }
    if ( (v66 & 0x400) != 0 && (xmmword_140FC1C10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor((__int64)v144, 0x546u, v267, v266);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v255 + 652));
  }
  if ( (v66 & 0x10) == 0 )
  {
    WORD1(v272) = (unsigned __int8)v256;
    LOWORD(v272) = 2 * (v66 & 1 | (2 * ((v66 >> 2) & 1 | (2 * ((v66 >> 3) & 1)))));
    v262 = &v272;
    v263 = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately((__int64)v257) )
    {
      KiDeferredReadyThread(v4, v173, (__int64)&v262);
    }
    else
    {
      KiInswapAndReadyThread(v4, v173, (__int64 *)&v262);
    }
  }
  KiAbProcessPostContextSwitch(
    (__int64)v264,
    (struct _KTHREAD *)ii,
    (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)p_CurrentThread);
  return v4->DeferredReadyListHead.Next == 0LL;
}
