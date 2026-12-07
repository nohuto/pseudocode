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
  unsigned __int8 v26; // bl
  char v27; // di
  __int64 v28; // r13
  __int64 v29; // r14
  __int64 v30; // r8
  struct _KPRCB *v31; // rdx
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
  _QWORD *v76; // r8
  struct _KPRCB *v77; // rdx
  __int64 v78; // rbx
  AutoBoost *v79; // rcx
  struct _KTHREAD *v80; // rcx
  int v81; // eax
  int v82; // ecx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  unsigned __int64 v84; // rdx
  _KISOLATION_WIDTH v85; // r9d
  unsigned __int8 *v86; // rax
  unsigned int v87; // r13d
  unsigned __int64 *v88; // rcx
  int v89; // r8d
  unsigned __int8 v90; // al
  __int64 v91; // rbx
  __int64 v92; // r11
  unsigned int v93; // r8d
  unsigned __int64 *v94; // r13
  __int64 v95; // r10
  __int64 m; // rcx
  unsigned __int64 *v97; // rsi
  struct _KTHREAD *v98; // r12
  __int64 v99; // r10
  _KSHARED_READY_QUEUE *v100; // r11
  __int64 v101; // rbx
  __int64 v102; // r15
  __int64 v103; // rcx
  __int64 v104; // rdi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v106; // cl
  unsigned __int8 v107; // dl
  unsigned __int8 v108; // al
  __int64 u5; // rax
  __int64 p_NewThread; // r9
  __int64 v111; // r8
  char v112; // dl
  __int64 v113; // rcx
  __int64 v114; // rax
  unsigned __int64 *v115; // rdi
  bool DoesThreadDominateRescheduleContextEntry; // al
  unsigned int v117; // ecx
  unsigned __int64 *v118; // r9
  unsigned int v119; // r8d
  __int64 kk; // rdx
  unsigned int v121; // ecx
  unsigned int v122; // r10d
  unsigned int v123; // eax
  __int64 v124; // rsi
  __int64 v125; // r10
  __int64 v126; // r9
  __int64 v127; // rcx
  _KPRCB *v128; // rbx
  unsigned __int64 v129; // rax
  __int64 v130; // r11
  unsigned __int8 v131; // cl
  __int64 v132; // r11
  unsigned int v133; // ebx
  __int64 v134; // rdx
  char v135; // al
  char v136; // dl
  struct _KTHREAD *v137; // rcx
  char v138; // al
  char v139; // cl
  char v140; // al
  unsigned __int8 v141; // al
  __int64 v142; // r15
  struct _SINGLE_LIST_ENTRY *v143; // rbx
  char v144; // r14
  unsigned __int8 *v145; // rax
  int v146; // eax
  struct _KTHREAD *v147; // rbx
  struct _KTHREAD *v148; // rsi
  char v149; // al
  __int64 v150; // r13
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v153; // r8d
  __int64 v154; // rcx
  __int64 v155; // rcx
  __int64 v156; // rdx
  unsigned int v157; // eax
  unsigned int v158; // r8d
  __int64 v159; // rcx
  int v160; // edx
  _DWORD *v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // rcx
  __int64 *v164; // r8
  int v165; // edi
  __int64 v166; // rdx
  unsigned __int64 v167; // rcx
  struct _KTHREAD *v168; // rax
  __int64 v169; // rcx
  int v170; // edx
  int v171; // r8d
  __int64 v172; // rax
  int v173; // esi
  int v174; // ebx
  unsigned int v175; // ecx
  __int64 v176; // rcx
  signed __int32 v177; // eax
  signed __int32 v178; // ett
  int IsEnabledNoReportingNoInline; // eax
  int v180; // ecx
  int v181; // ebx
  char v182; // bl
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rdx
  __int64 v187; // rax
  int v188; // ecx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // rax
  int v192; // eax
  int v193; // r10d
  int v194; // ebx
  char v195; // cl
  char v196; // cl
  unsigned __int64 v197; // rax
  __int64 v198; // rcx
  unsigned __int64 v199; // r11
  char v200; // cl
  struct _KTHREAD *v201; // r8
  int v202; // eax
  unsigned __int8 v203; // r15
  __int64 v204; // rdi
  int mm; // esi
  _BYTE *v206; // rcx
  struct _KPRCB *v207; // rax
  __int64 v208; // rcx
  __int64 jj; // rbx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v210; // rcx
  __int64 v211; // r15
  struct _KTHREAD *v212; // r13
  int *v213; // r11
  int *v214; // r8
  __int64 v215; // r9
  _KPRCB *v216; // rsi
  __int64 NewThread; // rcx
  unsigned __int8 v218; // cl
  int v219; // eax
  __int64 v220; // r10
  __int64 SmtIsolationThread; // rbx
  unsigned __int8 v222; // cl
  unsigned __int8 v223; // dl
  unsigned __int8 v224; // cl
  __int64 v225; // rdi
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r9
  __int64 j; // r8
  __int64 v228; // r10
  __int64 p_CompareThread; // r8
  __int64 k; // rcx
  unsigned __int8 v231; // cl
  int v232; // eax
  __int64 n; // r8
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 v236; // rcx
  __int64 v237; // rcx
  __int64 v238; // rcx
  __int64 v239; // rcx
  char v240; // al
  int v241; // esi
  int v242; // eax
  __int64 v243; // rdx
  int v244; // edi
  int v245; // ecx
  _DWORD *v246; // rdx
  char v247; // dl
  char v248; // al
  char v249; // al
  char v250; // al
  __int64 v251; // r8
  char v252; // r9
  __int64 v254; // [rsp+30h] [rbp-69h]
  int v255; // [rsp+38h] [rbp-61h] BYREF
  struct _KTHREAD *v256; // [rsp+40h] [rbp-59h]
  struct _SINGLE_LIST_ENTRY v257; // [rsp+48h] [rbp-51h] BYREF
  __int64 v258; // [rsp+50h] [rbp-49h]
  __int64 v259; // [rsp+58h] [rbp-41h]
  unsigned __int64 v260; // [rsp+60h] [rbp-39h]
  struct _KPRCB **v261; // [rsp+68h] [rbp-31h] BYREF
  __int64 v262; // [rsp+70h] [rbp-29h]
  struct _KTHREAD *v263; // [rsp+78h] [rbp-21h]
  unsigned __int64 v264; // [rsp+80h] [rbp-19h] BYREF
  int v265; // [rsp+88h] [rbp-11h]
  int v266; // [rsp+8Ch] [rbp-Dh]
  unsigned __int64 v267; // [rsp+90h] [rbp-9h]
  _KCORE_CONTROL_BLOCK *v268; // [rsp+98h] [rbp-1h]
  __int64 v269; // [rsp+A0h] [rbp+7h]
  unsigned __int64 v270; // [rsp+A8h] [rbp+Fh] BYREF
  struct _KPRCB *v271; // [rsp+100h] [rbp+67h] BYREF
  int v272; // [rsp+108h] [rbp+6Fh]
  char v273; // [rsp+110h] [rbp+77h]
  unsigned __int64 *v274; // [rsp+118h] [rbp+7Fh] BYREF

  v273 = a3;
  v272 = (int)a2;
  v271 = a1;
  Next = a1->DeferredReadyListHead.Next;
  v4 = a1;
  v257.Next = 0LL;
  v254 = (__int64)Next;
  if ( Next )
  {
    a1->DeferredReadyListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v256 = (struct _KTHREAD *)&Next[-27];
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread((__int64)&Next[-27], 1, (char)a2, 1);
  }
  CurrentThread = v4->CurrentThread;
  v263 = CurrentThread;
  KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)CurrentThread, a2);
  v6 = Next[-14].Next;
  LODWORD(v274) = 0;
  v266 = -1;
  if ( v6 )
  {
    v7 = (__int64)v6 + v4->ScbOffset;
    if ( v7 && KiIsThreadConstrainedBySchedulingGroup((__int64)&Next[-27]) && !KiShouldPreemptionBeDeferred(v169) )
    {
      if ( KiCheckForMaxOverQuotaScb(v7) )
      {
        LODWORD(v274) = v170;
        v255 = v170;
      }
      else
      {
        v172 = v7;
        do
        {
          v171 += *(_DWORD *)(v172 + 140);
          if ( v171 )
          {
            break;
          }
          v172 = *(_QWORD *)(v172 + 440);
        }
        while ( v172 );
        LODWORD(v274) = v171;
        v255 = v171;
        if ( !v171 )
        {
          goto LABEL_8;
        }
      }
      SchedulingGroup = CurrentThread->SchedulingGroup;
      if ( SchedulingGroup
        && (_KSCHEDULING_GROUP *volatile)((char *)SchedulingGroup + v4->ScbOffset)
        && KiIsThreadConstrainedBySchedulingGroup((__int64)CurrentThread)
        && !KiShouldPreemptionBeDeferred(v184) )
      {
        if ( KiCheckForMaxOverQuotaScb(v185) )
        {
          goto LABEL_348;
        }
        v187 = v186;
        do
        {
          v188 = *(_DWORD *)(v187 + 140);
          if ( v188 )
          {
            break;
          }
          v187 = *(_QWORD *)(v187 + 440);
        }
        while ( v187 );
        if ( v188 )
        {
LABEL_348:
          KiGetComparisonRanks(v7, v186, &v255, (unsigned int *)&v274);
          LODWORD(v274) = v255;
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
      v258 = v7;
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
      v258 = v7;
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
  v16 = v263;
  updated = KiUpdateTotalCyclesCurrentThread((__int64)v4, (__int64)v263, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  v261 = (struct _KPRCB **)updated;
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v177 = *SchedulerAssist;
    do
    {
      v178 = v177;
      v177 = _InterlockedCompareExchange(SchedulerAssist, v177 & 0xFFDFFFFF, v177);
    }
    while ( v178 != v177 );
    if ( (v177 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
  QuantumTarget = v16->QuantumTarget;
  v21 = v254;
  v22 = 0;
  v260 = QuantumTarget;
  v267 = *(_QWORD *)(v254 - 144);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v254 - 152), 0LL) )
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
    while ( *(_QWORD *)(v254 - 152) );
  }
  v13 = (*(_DWORD *)(v254 - 96) & 0x400000) == 0;
  v264 = 0LL;
  if ( v13 )
  {
    v23 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v254 + 752), 0x100000u);
    v192 = KiReadGuestSchedulerAssistPriority(v254 - 216, &v264);
    v193 = *(_DWORD *)(v254 + 808);
    v194 = v192;
    if ( v192 != v193 )
    {
      v195 = *(_BYTE *)((char)v192 + v254 + 608);
      if ( v195 == -1 )
      {
        KeBugCheckEx(0x157u, v254 - 216, (char)v192, 1uLL, 0LL);
      }
      *(_BYTE *)((char)v192 + v254 + 608) = v195 + 1;
      *(_DWORD *)(v254 + 640) |= 1 << v192;
      if ( v193 != 32 )
      {
        v248 = *(_BYTE *)((char)v193 + v254 + 608);
        if ( !v248 )
        {
          KeBugCheckEx(0x157u, v254 - 216, (char)v193, 2uLL, 0LL);
        }
        v240 = v248 - 1;
        *(_BYTE *)((char)v193 + v254 + 608) = v240;
        if ( !v240 )
        {
          *(_DWORD *)(v254 + 640) ^= 1 << v193;
        }
      }
      *(_DWORD *)(v254 + 808) = v194;
    }
    v241 = *(char *)(v254 - 21);
    *(_WORD *)(v254 + 302) &= 0xF00Fu;
    *(_BYTE *)(v254 + 654) = 0;
    v242 = KiComputeThreadPriority((struct _KTHREAD *)(v254 - 216), 0, 0);
    v244 = v242;
    if ( v242 != v241 )
    {
      KiUpdateThreadPriority(0LL, v243, v254 - 216, v242, 0);
    }
    v245 = *(unsigned __int8 *)(v254 + 906);
    if ( (_BYTE)v245
      && (v246 = *(_DWORD **)(v254 + 752)) != 0LL
      && (v246[7] || v246[8] || (v246[5] & 0x4000) != 0 || (*v246 & 0x200000) != 0) )
    {
      v245 = 0;
      v247 = 0;
    }
    else
    {
      v247 = *(_BYTE *)(v254 + 906);
    }
    if ( v245 != *(unsigned __int8 *)(v254 + 300) )
    {
      *(_BYTE *)(v254 + 300) = v247;
    }
    if ( (*(_DWORD *)(v254 - 96) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v254 + 752), 0xFFEFFFFF);
    }
    if ( v241 != v244 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v254 - 216, v241, v194, v244, (char *)&v264);
    }
    v23 = 1;
  }
  v59 = *(_BYTE *)(v254 - 21) < 16;
  v259 = v254;
  v265 = -1;
  v269 = v254;
  if ( !v59 )
  {
    v13 = v23 == 0;
    v29 = v254;
    if ( v13 )
    {
      v27 = 1;
    }
    else
    {
      v27 = (*(_WORD *)(v254 + 302) & 0xF00) == 0;
      if ( v267 >= *(_QWORD *)(v254 - 184) )
      {
        v27 = 1;
        KiComputeNewPriority((struct _KTHREAD *)(v254 - 216), v254, 1);
      }
    }
    goto LABEL_44;
  }
  v24 = 63;
  v258 = v10;
  v25 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v254 + 220);
  if ( v267 >= *(_QWORD *)(v254 - 184) )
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
    if ( *(char *)(v254 + 347) >= 14 )
    {
      v258 = v10;
    }
    else
    {
      v27 = 0;
      if ( (*(_WORD *)(v254 + 302) & 0xFF0) != 0 )
      {
        v258 = v10;
        goto LABEL_31;
      }
      if ( v25 < 2 )
      {
LABEL_31:
        v28 = v259;
        goto LABEL_32;
      }
    }
  }
  v27 = 1;
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    v135 = *(_BYTE *)(v254 - 21);
    if ( v135 < 16 || (*(_DWORD *)(v254 - 96) & 0x400000) != 0 )
    {
      v136 = 2;
      v137 = v256;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        KiClearForegroundBoost((__int64)v256, 3LL);
      }
      v138 = KiComputeThreadPriority(v137, v136, 1);
      v28 = v259;
      v139 = v138;
      *(_WORD *)(v259 + 302) &= 0xF00Fu;
      v140 = *(_BYTE *)(v254 + 654);
      if ( v140 < 1 )
      {
        *(_BYTE *)(v254 + 654) = 0;
      }
      else
      {
        *(_BYTE *)(v254 + 654) = v140 - 1;
      }
      goto LABEL_262;
    }
  }
  else
  {
    v135 = KiComputeNewPriorityNonStacking(v256, v134, 1);
  }
  v28 = v259;
  v139 = v135;
LABEL_262:
  if ( !v23 )
  {
    v24 = v139;
  }
LABEL_32:
  v29 = v254;
  v30 = *(unsigned int *)(v254 - 96);
  v31 = (struct _KPRCB *)(v26 | 2u);
  if ( (*(_DWORD *)(*(_QWORD *)(v254 + 328) + 136LL) & 0x2000) == 0 )
  {
    v31 = (struct _KPRCB *)v26;
  }
  if ( !((unsigned __int8)v31 & 1) && (v30 & 8) == 0 && *(char *)(v254 - 21) > 0 )
  {
    LOBYTE(v32) = v272;
    if ( (char)v272 > *(char *)(v254 + 654) )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v180 = *(char *)(v254 + 347);
      v32 = (char)v32;
      if ( IsEnabledNoReportingNoInline )
      {
        v180 += *(_WORD *)(v28 + 302) & 0xF;
        if ( v180 >= 16 )
        {
          v180 = 15;
        }
        v181 = v180 + v32;
        if ( v181 >= 16 )
        {
          LOBYTE(v181) = 15;
        }
      }
      else
      {
        v181 = v180 + v32;
        if ( v181 >= 16 )
        {
          LOBYTE(v181) = 15;
        }
      }
      v182 = v181 - v180;
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      *(_BYTE *)(v254 + 654) = v182;
      v24 = KiComputeThreadPriority((struct _KTHREAD *)(v254 - 216), 0, 0);
    }
  }
  else if ( KiSchedulerForegroundBoostDecayPolicy )
  {
    LOBYTE(v31) = (unsigned __int8)v31 & 6;
    if ( (_BYTE)v31 == 6 && (v30 & 8) == 0 && *(char *)(v254 - 21) > 0 )
    {
      v27 |= 2u;
    }
  }
  if ( v24 != 63 )
  {
    v33 = (AutoBoost *)KeGetCurrentPrcb();
    if ( v24 > *(char *)(v254 - 21) )
    {
      v249 = *(_BYTE *)(v254 + 576);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        if ( !v249 )
        {
          goto LABEL_39;
        }
        v30 = v254 + 592;
        if ( *(_QWORD *)(v254 + 592) != 1LL )
        {
          goto LABEL_39;
        }
        v31 = (struct _KPRCB *)((char *)v33 + 37432);
        if ( v33 == (AutoBoost *)-37432LL )
        {
          goto LABEL_39;
        }
      }
      else
      {
        if ( !v249 )
        {
          goto LABEL_39;
        }
        v30 = v254 + 592;
        if ( *(_QWORD *)(v254 + 592) != 1LL )
        {
          goto LABEL_39;
        }
        v31 = (struct _KPRCB *)((char *)v33 + 37432);
        if ( v33 == (AutoBoost *)-37432LL )
        {
          goto LABEL_39;
        }
      }
      *(_QWORD *)v30 = *(_QWORD *)&v31->MxCsr;
      *(_QWORD *)&v31->MxCsr = v30;
      _InterlockedIncrement16((volatile signed __int16 *)(v254 + 652));
      AutoBoost::KiAbpQueueAutoBoostDpc(v33, v31);
    }
LABEL_39:
    *(_BYTE *)(v254 - 21) = v24;
    v34 = KiComputeThreadQos(v254 - 216, (__int64)v31, v30);
    if ( v34 != *(unsigned __int8 *)(v254 + 300) )
    {
      *(_BYTE *)(v254 + 300) = v34;
    }
    if ( (*(_DWORD *)(v254 - 96) & 0x400000) != 0 )
    {
      v35 = *(volatile signed __int32 **)(v254 + 752);
      v36 = *(char *)(v254 - 21);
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
    v173 = *(_DWORD *)(v29 + 372);
    v266 = v173;
    if ( (unsigned int)KiComputeThreadAffinity(v29 - 216) )
    {
      v174 = *(_DWORD *)(v29 + 372);
      v265 = v174;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
      {
        v38 |= 0x200u;
      }
      v175 = v38;
      if ( (xmmword_140FC1C10 & 0x8000000) != 0 && v173 != v174 )
      {
        v38 |= 0x400u;
        v175 |= 0x400u;
      }
      if ( (v175 & 0x200) != 0 || v175 >= 0x400 )
      {
        _InterlockedIncrement16((volatile signed __int16 *)(v29 + 652));
      }
    }
  }
  CoreControlBlock = v4->CoreControlBlock;
  v268 = CoreControlBlock;
  v40 = 0LL;
  v41 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  ProcessorCount = CoreControlBlock->ProcessorCount;
  v264 = v41;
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
      CoreControlBlock = v268;
      v40 = (unsigned int)(v40 + 1);
      if ( (unsigned int)v40 >= ProcessorCount )
      {
        v21 = v269;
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
  v48 = (char *)v261 + (unsigned int)KiDirectQuantumTarget;
  v49 = v260;
  Priority = v263->Priority;
  if ( (unsigned __int64)v48 > v260 )
  {
    LODWORD(v260) = v46 & 0xFFFFFFFA;
  }
  v51 = v46 & 0xFFFFFFFA;
  if ( (unsigned __int64)v48 <= v49 )
  {
    v51 = v46;
  }
  LODWORD(v260) = v51;
  if ( !v273 )
  {
    LODWORD(v260) = v51 & 0xFFFFFFF3;
  }
  v52 = v51 & 0xFFFFFFF3;
  if ( v273 )
  {
    v52 = v51;
  }
  if ( (char)v45 <= (char)Priority )
  {
    v53 = Priority;
    v255 = Priority;
    if ( (v52 & 4) == 0 )
    {
      if ( (v52 & 8) == 0 )
      {
        v53 = 0;
        v255 = 0;
        goto LABEL_87;
      }
      v165 = Priority;
      if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
      {
        v57 = v263->Priority;
        if ( v263->Priority < 16 || (*((_DWORD *)&v263->0 + 1) & 0x400000) != 0 )
        {
          v58 = 10;
          if ( KiSchedulerForegroundBoostDecayPolicy )
          {
            v58 = 11;
          }
          v57 = KiComputeThreadPriority(v263, v58, 1);
        }
      }
      else
      {
        v57 = KiComputeNewPriorityNonStacking(v263, v166, 0);
      }
      v53 = v57;
      if ( v57 > v165 )
      {
        v53 = v165;
      }
      v255 = v53;
    }
    if ( v53 >= 16 )
    {
      if ( (char)v45 >= 16 )
      {
        v59 = v53 < v45;
        if ( v53 > v45 )
        {
          v53 = v45;
          v255 = v45;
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
      v255 = 15;
    }
LABEL_87:
    v59 = v53 < v45;
    goto LABEL_88;
  }
  v255 = 0;
  v52 &= ~1u;
  v263->Preempted = 1;
LABEL_89:
  NextThread = v4->NextThread;
  ReadySummary = v4->ReadySummary;
  v62 = v52 & 0xFFFFFFFD;
  LODWORD(v268) = 0;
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
    if ( (_DWORD)v274
      && (v64 > 1 || !KiIsNextScheduledScbThread((__int64)v4, *(_DWORD *)(*(_QWORD *)(v258 + 448) + 140LL), v63)) )
    {
      v66 = v62 & 0xFFFFFFFD;
    }
  }
  p_CurrentThread = v254;
  Group = v4->Group;
  ii = *(_QWORD *)(v254 + 360);
  if ( (unsigned __int16)Group >= *(_WORD *)ii
    || (ii = *(_QWORD *)(ii + 8 * Group + 8) >> v4->GroupIndex, (ii & 1) == 0) )
  {
    v66 &= ~2u;
  }
  v70 = *(_DWORD *)(v254 - 96);
  if ( (v70 & 0x20000) == 0 || (v70 & 0x100000) != 0 )
  {
    v66 &= ~2u;
  }
  if ( (v66 & 1) != 0 )
  {
    if ( (((v66 & 2) != 0) & !_bittest((const int *)&v64, v45)) != 0 )
    {
      ii = (unsigned __int64)v261;
      v167 = v49 + v267 - (_QWORD)v261;
    }
    else
    {
      v167 = (unsigned int)KiDirectQuantumTarget + v267;
      ii = v49 - (unsigned int)KiDirectQuantumTarget;
    }
    v71 = v254;
    if ( (v66 & 2) == 0 )
    {
      *(_BYTE *)(v254 + 349) = 1;
    }
    v168 = v263;
    v66 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v254 - 96), 5u);
    *(_QWORD *)(v254 - 184) = v167;
    v168->QuantumTarget = ii;
  }
  else
  {
    v71 = v254;
  }
  LODWORD(v268) = v66;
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
    v75 = (unsigned int)ii + v267;
    if ( (*(_DWORD *)(v71 - 96) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v71 - 96), 5u);
    }
    *(_QWORD *)(v71 - 184) = v75;
  }
  if ( v45 != v47 )
  {
    v76 = (_QWORD *)v259;
    v77 = (struct _KPRCB *)*(unsigned __int16 *)(v259 + 302);
    if ( (unsigned __int8)(*(unsigned __int16 *)(v259 + 302) >> 4) < v45 )
    {
      *(_WORD *)(v259 + 302) = (unsigned __int16)v77 ^ ((16 * (char)v45) ^ (unsigned __int16)v77) & 0xFF0;
    }
    v78 = v269;
    v79 = (AutoBoost *)KeGetCurrentPrcb();
    if ( (char)v45 <= *(char *)(v269 - 21) )
    {
      goto LABEL_112;
    }
    v250 = *(_BYTE *)(v71 + 576);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      if ( !v250 )
      {
        goto LABEL_112;
      }
      v76 = (_QWORD *)(v71 + 592);
      if ( *(_QWORD *)(v71 + 592) != 1LL )
      {
        goto LABEL_112;
      }
      v77 = (struct _KPRCB *)((char *)v79 + 37432);
      if ( v79 == (AutoBoost *)-37432LL )
      {
        goto LABEL_112;
      }
    }
    else
    {
      if ( !v250 )
      {
        goto LABEL_112;
      }
      v76 = (_QWORD *)(v71 + 592);
      if ( *(_QWORD *)(v71 + 592) != 1LL )
      {
        goto LABEL_112;
      }
      v77 = (struct _KPRCB *)((char *)v79 + 37432);
      if ( v79 == (AutoBoost *)-37432LL )
      {
        goto LABEL_112;
      }
    }
    *v76 = *(_QWORD *)&v77->MxCsr;
    *(_QWORD *)&v77->MxCsr = v76;
    _InterlockedIncrement16((volatile signed __int16 *)(v71 + 652));
    AutoBoost::KiAbpQueueAutoBoostDpc(v79, v77);
LABEL_112:
    v80 = v256;
    *(_BYTE *)(v78 - 21) = v45;
    v81 = KiComputeThreadQos((__int64)v80, (__int64)v77, (__int64)v76);
    v71 = v254;
    if ( v81 != *(unsigned __int8 *)(v254 + 300) )
    {
      *(_BYTE *)(v254 + 300) = v81;
    }
    if ( (*(_DWORD *)(v254 - 96) & 0x400000) != 0 )
    {
      ii = *(_QWORD *)(v254 + 752);
      v82 = *(char *)(v78 - 21);
      p_CurrentThread = (unsigned __int8)*(_DWORD *)ii;
      if ( v82 != (_DWORD)p_CurrentThread )
      {
        _InterlockedAdd((volatile signed __int32 *)ii, v82 - p_CurrentThread);
      }
    }
  }
  *(_BYTE *)(v71 + 351) = v272;
  *(_BYTE *)(v71 + 350) = 0;
  if ( (v66 & 2) == 0 )
  {
    goto LABEL_206;
  }
  StaticRescheduleContext = v4->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v84 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL;
  v85 = v41 & 1;
  v261 = (struct _KPRCB **)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL);
  LODWORD(v258) = v85;
  v270 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v41 & 1) == 0 )
  {
    v87 = 1;
    v274 = &v270;
LABEL_130:
    v97 = v274;
    v89 = 0;
    v98 = v256;
    v99 = 0LL;
    LODWORD(v260) = 0;
    v100 = 0LL;
    LODWORD(v259) = 0;
    while ( 1 )
    {
      v101 = v99;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v101].Prcb = 0LL;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v101].CompareThread = 0LL;
      *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v101].0 = 0LL;
      StaticRescheduleContext->ProcessorEntries[v101].NewThread = (_KTHREAD *)-1LL;
      StaticRescheduleContext->ProcessorEntries[v101].KickPriority = 63;
      v102 = v97[v99];
      StaticRescheduleContext->ProcessorEntries[v101].Prcb = (_KPRCB *)v102;
      StaticRescheduleContext->ProcessorEntries[v101].SharedReadyQueue = v100;
      v103 = *(_QWORD *)(v102 + 36616);
      if ( v103 )
      {
        if ( (*(_BYTE *)(v102 + 35) & 0x10) == 0
          || (KeIsForceParkingEnabled(v103, *(_QWORD *)(v102 + 192)) && (*(_BYTE *)(v102 + 35) & 0x20) != 0
            ? (v191 = ~*(_QWORD *)(v189 + 104))
            : (v191 = *(_QWORD *)(v189 + 80)),
              (*(_QWORD *)(v190 + 712) & v191) == 0) )
        {
          StaticRescheduleContext->ProcessorEntries[v101].SharedReadyQueue = *(_KSHARED_READY_QUEUE **)(v102 + 36616);
        }
      }
      v104 = *(_QWORD *)(v102 + 16);
      StaticRescheduleContext->ProcessorEntries[v101].CompareThread = (_KTHREAD *)v104;
      if ( !v104 )
      {
        v104 = *(_QWORD *)(v102 + 8);
        StaticRescheduleContext->ProcessorEntries[v101].CompareThread = (_KTHREAD *)v104;
      }
      if ( *(_QWORD *)(v102 + 16) == v104 )
      {
        StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags;
        if ( (struct _KPRCB *)v102 == KeGetCurrentPrcb() )
        {
          v106 = AllCompareThreadStateFlags | 4;
        }
        else
        {
          v106 = AllCompareThreadStateFlags & 0xFB;
        }
        StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags = v106;
      }
      if ( (*(_DWORD *)(v104 + 120) & 0x400000) == 0 )
      {
        goto LABEL_141;
      }
      v252 = 0;
      LOBYTE(v274) = 0;
      if ( (struct _KTHREAD *)v104 == v98 )
      {
        goto LABEL_502;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v104 + 64), 0LL) )
      {
        break;
      }
LABEL_141:
      v107 = !(*(_BYTE *)(v102 + 35) & 1) | StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags & 0xFE;
      StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags = v107;
      v108 = v107 ^ ((**(_BYTE **)(v102 + 56) >> 6) ^ v107) & 2;
      StaticRescheduleContext->ProcessorEntries[v101].AllCompareThreadStateFlags = v108;
      if ( ((v108 >> 1) & 1) > v89 )
      {
        v89 = (v108 >> 1) & 1;
      }
      v99 = (unsigned int)(v99 + 1);
      LODWORD(v260) = v89;
      LODWORD(v259) = v99;
      if ( (unsigned int)v99 >= v87 )
      {
        v41 = v264;
        v4 = v271;
        v72 = (unsigned int)v268;
        v85 = (int)v258;
        v84 = (unsigned __int64)v261;
        goto LABEL_122;
      }
    }
    v252 = 1;
    LOBYTE(v274) = 1;
LABEL_502:
    if ( (*(_DWORD *)(v104 + 120) & 0x400000) != 0 )
    {
      if ( KiIsThreadStateControlledByProcessor(v104, v102) )
      {
        KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v104, v102, v251, 1);
        v252 = (char)v274;
        v100 = 0LL;
        LODWORD(v99) = v259;
      }
      v89 = v260;
    }
    if ( v252 )
    {
      *(_QWORD *)(v104 + 64) = v100;
    }
    goto LABEL_141;
  }
  if ( v85 == KiIsolationWidthCore )
  {
    v86 = *(unsigned __int8 **)(v84 + 36632);
    v87 = *v86;
    v88 = (unsigned __int64 *)(v86 + 8);
  }
  else
  {
    v88 = 0LL;
    v87 = 0;
  }
  v89 = 0;
  v274 = v88;
  if ( v87 )
  {
    goto LABEL_130;
  }
LABEL_122:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v89;
  StaticRescheduleContext->IsolationWidth = v85;
  StaticRescheduleContext->ProcessorCount = v87;
  if ( v85 )
  {
    v90 = *(_BYTE *)(*(_QWORD *)(v84 + 36632) + 1LL);
  }
  else
  {
    v90 = 0;
  }
  StaticRescheduleContext->ScanStart = v90;
  v91 = 16LL;
  v92 = 32LL;
  if ( v89 )
  {
    v225 = 0LL;
    ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
    for ( j = 0LL; (unsigned int)j < v87; j = (unsigned int)(j + 1) )
    {
      ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
      if ( StaticRescheduleContext->ProcessorEntries[j].CompareThread != StaticRescheduleContext->ProcessorEntries[j].Prcb->SmtIsolationThread )
      {
        v225 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
        v228 = (__int64)&StaticRescheduleContext->ProcessorEntries[j].32;
        p_CompareThread = (__int64)&StaticRescheduleContext->ProcessorEntries[j].CompareThread;
        goto LABEL_420;
      }
    }
    p_CompareThread = 16LL;
    v228 = 32LL;
LABEL_420:
    for ( k = 0LL; (unsigned int)k < v87; k = (unsigned int)(k + 1) )
    {
      if ( &ProcessorEntries[k] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v225 )
      {
        StaticRescheduleContext->ProcessorEntries[k].CompareThread = *(_KTHREAD **)p_CompareThread;
        StaticRescheduleContext->ProcessorEntries[k].AllCompareThreadStateFlags = *(_BYTE *)v228 | 0x20;
      }
    }
  }
  v93 = StaticRescheduleContext->ProcessorCount;
  v94 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
  v95 = 0LL;
  for ( m = 0LL; ; m = (unsigned int)(m + 1) )
  {
    if ( (unsigned int)m >= v93 )
    {
      v274 = v94;
      u5 = 34LL;
      p_NewThread = 24LL;
      v111 = 33LL;
      goto LABEL_146;
    }
    v94 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
    v274 = (unsigned __int64 *)StaticRescheduleContext->ProcessorEntries;
    if ( StaticRescheduleContext->ProcessorEntries[m].Prcb == v4 )
    {
      break;
    }
  }
  v95 = (__int64)&StaticRescheduleContext->ProcessorEntries[m];
  u5 = (__int64)StaticRescheduleContext->ProcessorEntries[m].___u5;
  v92 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].32;
  v91 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].CompareThread;
  p_NewThread = (__int64)&StaticRescheduleContext->ProcessorEntries[m].NewThread;
  v111 = (__int64)&StaticRescheduleContext->ProcessorEntries[m].0 + 1;
LABEL_146:
  *(_BYTE *)u5 |= 2u;
  v112 = *(_BYTE *)v92;
  v113 = *(_QWORD *)v95;
  *(_QWORD *)v91 = *(_QWORD *)(*(_QWORD *)v95 + 24LL);
  *(_BYTE *)v92 = v112 & 0xC0 | 5;
  v114 = *(_QWORD *)(v113 + 24);
  *(_BYTE *)v111 &= ~1u;
  *(_QWORD *)p_NewThread = v114;
  if ( (v112 & 2) != 0 )
  {
    for ( n = 0LL; (unsigned int)n < StaticRescheduleContext->ProcessorCount; n = (unsigned int)(n + 1) )
    {
      if ( &v94[5 * n] != (unsigned __int64 *)v95 )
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
  v115 = 0LL;
  for ( ii = 0LL; (unsigned int)ii < (unsigned int)p_CurrentThread; ii = (unsigned int)(ii + 1) )
  {
    if ( StaticRescheduleContext->ProcessorEntries[ii].Prcb == v4 )
    {
      v115 = &v94[5 * ii];
      break;
    }
  }
  v271 = 0LL;
  if ( !KiGroupSchedulingEnabled )
  {
    v196 = *((_BYTE *)v115 + 32);
    if ( (v196 & 1) != 0 )
    {
      goto LABEL_154;
    }
    v197 = v115[2];
    ii = *(unsigned __int8 *)(v269 - 21);
    if ( (char)ii > *(char *)(v197 + 195) || (_BYTE)ii == *(_BYTE *)(v197 + 195) && (v196 & 0x18) != 0 )
    {
      goto LABEL_154;
    }
    if ( (v196 & 0x10) != 0 && (_BYTE)ii )
    {
      goto LABEL_154;
    }
    DoesThreadDominateRescheduleContextEntry = 0;
LABEL_296:
    v71 = v254;
    goto LABEL_158;
  }
  DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption(
                                               (__int64 *)v115,
                                               (__int64)v256,
                                               0,
                                               (__int64 *)&v271);
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
    goto LABEL_296;
  }
LABEL_154:
  v71 = v254;
  v117 = (*(_DWORD *)(v254 - 96) >> 1) & 1;
  if ( v117 < ((*((unsigned __int8 *)v115 + 32) >> 1) & 1u) )
  {
    v117 = (*((unsigned __int8 *)v115 + 32) >> 1) & 1;
  }
  if ( v117 == 1 )
  {
    for ( jj = 0LL; (unsigned int)jj < StaticRescheduleContext->ProcessorCount; jj = (unsigned int)(jj + 1) )
    {
      v210 = (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v94[5 * jj];
      if ( v210 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v115 )
      {
        DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(v210, v256, 0, 0LL);
        if ( !DoesThreadDominateRescheduleContextEntry )
        {
          goto LABEL_296;
        }
      }
    }
    v71 = v254;
  }
  DoesThreadDominateRescheduleContextEntry = 1;
LABEL_158:
  v66 = v72 ^ ((unsigned __int8)(2 * DoesThreadDominateRescheduleContextEntry) ^ (unsigned __int8)v72) & 2;
  if ( !DoesThreadDominateRescheduleContextEntry )
  {
    goto LABEL_206;
  }
  v118 = 0LL;
  *(_BYTE *)(v71 + 349) = 0;
  v119 = StaticRescheduleContext->ProcessorCount;
  for ( kk = 0LL; (unsigned int)kk < v119; kk = (unsigned int)(kk + 1) )
  {
    if ( StaticRescheduleContext->ProcessorEntries[kk].Prcb == v4 )
    {
      v118 = &v94[5 * kk];
      break;
    }
  }
  v121 = *(_DWORD *)(v71 - 96);
  v122 = (v121 >> 1) & 1;
  v123 = (*((unsigned __int8 *)v118 + 32) >> 1) & 1;
  LODWORD(v271) = v122;
  if ( v122 >= v123 )
  {
    if ( (v121 & 2) != 0 )
    {
      if ( (_BYTE)v119 )
      {
        v211 = 0LL;
        v212 = v256;
        v213 = (int *)(v71 - 96);
        v214 = v213;
        do
        {
          v215 = v211;
          v216 = StaticRescheduleContext->ProcessorEntries[v211].Prcb;
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v211].NewThread;
          if ( v216 == v4 )
          {
            if ( NewThread )
            {
              if ( NewThread != -1 && NewThread != -2 && !KiIsPrcbThread(NewThread) )
              {
                if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v215].0 + 1) & 1) != 0 )
                {
                  *(_DWORD *)(v237 + 116) |= 2u;
                }
                *(_BYTE *)(v237 + 565) = 1;
                KiInsertDeferredReadyList((__int64 *)&v257, v237);
              }
              v214 = v213;
            }
            v218 = StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags;
            StaticRescheduleContext->ProcessorEntries[v215].CompareThread = v212;
            StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags = v218 & 0xFE;
            v219 = *v214;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v215].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v215].NewThread = v212;
            StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags = v218 & 0xC0 | (2 * ((v219 & 2) != 0)) & 0xC3 | 4;
            if ( !KiIsPrcbThread((__int64)v212) )
            {
              *(_DWORD *)(v220 + 320) = v216->Number;
            }
            v214 = (int *)(v220 - 96);
          }
          else
          {
            SmtIsolationThread = (__int64)v216->SmtIsolationThread;
            if ( (unsigned __int64)(NewThread - 1) <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
            {
              if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v215].0 + 1) & 1) != 0 )
              {
                *(_DWORD *)(v238 + 116) |= 2u;
              }
              *(_BYTE *)(v238 + 565) = 1;
              KiInsertDeferredReadyList((__int64 *)&v257, v238);
            }
            v222 = StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags;
            StaticRescheduleContext->ProcessorEntries[v215].CompareThread = v212;
            StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags = v222 & 0xFE;
            v223 = v222 & 0xC4 | (2 * ((*v213 & 2) != 0)) & 0xC7 | 4;
            v224 = v222 & 0xE4 | (2 * ((*v213 & 2) != 0)) & 0xE7 | 0x24;
            if ( v212 == (struct _KTHREAD *)SmtIsolationThread )
            {
              v224 = v223;
            }
            StaticRescheduleContext->ProcessorEntries[v215].AllCompareThreadStateFlags = v224;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v215].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[v215].NewThread = (_KTHREAD *)SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(SmtIsolationThread + 536) = v216->Number;
            }
          }
          v211 = (unsigned int)(v211 + 1);
        }
        while ( (unsigned int)v211 < StaticRescheduleContext->ProcessorCount );
        v94 = v274;
        StaticRescheduleContext->MaximumThreadIsolationWidth = (int)v271;
        v133 = v66 & 0xFFFFFF7F;
      }
      else
      {
        StaticRescheduleContext->MaximumThreadIsolationWidth = v122;
        v133 = v66 & 0xFFFFFF7F;
      }
    }
    else
    {
      v198 = v118[3];
      v199 = *v118;
      if ( (unsigned __int64)(v198 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v198) )
      {
        if ( (*((_BYTE *)v118 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v208 + 116) |= 2u;
        }
        *(_BYTE *)(v208 + 565) = 1;
        KiInsertDeferredReadyList((__int64 *)&v257, v208);
      }
      v200 = *((_BYTE *)v118 + 32);
      v201 = v256;
      *((_BYTE *)v118 + 32) = v200 & 0xFE;
      v118[2] = (unsigned __int64)v201;
      v202 = *(_DWORD *)(v254 - 96);
      *((_BYTE *)v118 + 33) &= ~1u;
      v118[3] = (unsigned __int64)v201;
      *((_BYTE *)v118 + 32) = v200 & 0xC0 | (2 * ((v202 & 2) != 0)) & 0xC3 | 4;
      if ( *(_UNKNOWN **)(v254 + 328) != &unk_140FCAF40 )
      {
        *(_DWORD *)(v254 + 320) = *(_DWORD *)(v199 + 36);
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v122;
      v133 = v66 & 0xFFFFFF7F;
    }
  }
  else
  {
    if ( (_BYTE)v119 )
    {
      v124 = 0LL;
      v125 = v71 - 216;
      do
      {
        v126 = v124;
        v127 = (__int64)StaticRescheduleContext->ProcessorEntries[v124].NewThread;
        v128 = StaticRescheduleContext->ProcessorEntries[v124].Prcb;
        v129 = v127 - 1;
        if ( v128 == v4 )
        {
          if ( v129 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v127) )
          {
            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v126].0 + 1) & 1) != 0 )
            {
              *(_DWORD *)(v239 + 116) |= 2u;
            }
            *(_BYTE *)(v239 + 565) = 1;
            KiInsertDeferredReadyList((__int64 *)&v257, v239);
          }
          v231 = StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags;
          StaticRescheduleContext->ProcessorEntries[v126].CompareThread = (_KTHREAD *)v125;
          StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags = v231 & 0xFE;
          v232 = *(_DWORD *)(v71 - 96);
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v126].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[v126].NewThread = (_KTHREAD *)v125;
          StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags = v231 & 0xC0 | (2 * ((v232 & 2) != 0)) & 0xC3 | 4;
          if ( !KiIsPrcbThread(v125) )
          {
            *(_DWORD *)(v71 + 320) = v128->Number;
          }
        }
        else
        {
          v130 = (__int64)v128->IdleThread;
          if ( v129 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v127) )
          {
            if ( (*((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v126].0 + 1) & 1) != 0 )
            {
              *(_DWORD *)(v236 + 116) |= 2u;
            }
            *(_BYTE *)(v236 + 565) = 1;
            KiInsertDeferredReadyList((__int64 *)&v257, v236);
          }
          StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags |= 1u;
          v131 = StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags;
          StaticRescheduleContext->ProcessorEntries[v126].CompareThread = (_KTHREAD *)v130;
          StaticRescheduleContext->ProcessorEntries[v126].AllCompareThreadStateFlags = (v131 ^ ((2
                                                                                               * (*(_DWORD *)(v130 + 120) >> 1)) ^ v131) & 2) & 0xC3 | 4;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[v126].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[v126].NewThread = (_KTHREAD *)v130;
          if ( !KiIsPrcbThread(v130) )
          {
            *(_DWORD *)(v132 + 536) = v128->Number;
          }
          v71 = v254;
        }
        v124 = (unsigned int)(v124 + 1);
      }
      while ( (unsigned int)v124 < StaticRescheduleContext->ProcessorCount );
      v122 = (unsigned int)v271;
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = v122;
    v133 = v66 & 0xFFFFFF7F | 0x80;
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v257);
  }
  v203 = 0;
  v204 = 0LL;
  for ( mm = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
        (unsigned int)v204 < StaticRescheduleContext->ProcessorCount;
        v204 = (unsigned int)(v204 + 1) )
  {
    v203 |= KiCommitRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v94[5 * v204], v4, mm, &v257);
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v206 = *(_BYTE **)(*v94 + 36632);
    if ( ++v206[1] >= *v206 )
    {
      v206[1] = 0;
    }
  }
  v271 = (struct _KPRCB *)v261;
  if ( (_DWORD)v258 )
  {
    if ( (_DWORD)v258 == 1 )
    {
      v207 = v261[4579];
      ii = LOBYTE(v207->MxCsr);
      p_CurrentThread = (unsigned __int64)&v207->CurrentThread;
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
    p_CurrentThread = (unsigned __int64)&v271;
    LODWORD(ii) = 1;
  }
  do
  {
    ii = (unsigned int)(ii - 1);
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(p_CurrentThread + 8 * ii) + 48LL), 0LL);
  }
  while ( (_DWORD)ii );
LABEL_220:
  v71 = v254;
  v41 = 0LL;
  v66 = v133 ^ ((unsigned __int16)(v203 << 8) ^ (unsigned __int16)v133) & 0x100 | 0x50;
  v264 = 0LL;
  *(_QWORD *)(v254 - 152) = 0LL;
  if ( (((unsigned __int16)v133 ^ ((unsigned __int16)(v203 << 8) ^ (unsigned __int16)v133) & 0x100) & 0x100) != 0 )
  {
    WORD1(v271) = (unsigned __int8)v255;
    v262 = 0x100000004LL;
    v142 = 0LL;
    LOWORD(v271) = (2 * (v66 & 1 | (2 * ((v66 >> 2) & 1 | (2 * ((v66 >> 3) & 1)))))) | 1;
    v261 = &v271;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v148 = v256;
      while ( 1 )
      {
        v149 = StaticRescheduleContext->ProcessorEntries[v142].___u6[0];
        v150 = (__int64)StaticRescheduleContext->ProcessorEntries[v142].Prcb;
        if ( (v149 & 0x10) != 0 )
        {
          TargetType = v4->DeferredDispatchInterrupts.TargetType;
          if ( !TargetType )
          {
            goto LABEL_189;
          }
          if ( TargetType == 1 )
          {
            SingleTargetIndex = v4->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( SingleTargetIndex == *(_DWORD *)(v150 + 36) )
            {
              goto LABEL_190;
            }
            v4->DeferredDispatchInterrupts.TargetType = 2;
            v153 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
            v154 = v153 >> 6;
            if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v154 )
            {
              if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v154 )
              {
                v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v154 + 1;
                goto LABEL_231;
              }
            }
            else
            {
LABEL_231:
              v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v154] = v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v154] | (1LL << (v153 & 0x3F));
            }
          }
          v155 = *(unsigned __int8 *)(v150 + 208);
          v156 = *(_QWORD *)(v150 + 200);
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v155 )
          {
            goto LABEL_240;
          }
          goto LABEL_233;
        }
        if ( (v149 & 8) == 0 || !*(_BYTE *)(v150 + 7) )
        {
          goto LABEL_190;
        }
        v141 = v4->DeferredDispatchInterrupts.TargetType;
        if ( !v141 )
        {
LABEL_189:
          v4->DeferredDispatchInterrupts.TargetType = 1;
          v4->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v150 + 36);
          goto LABEL_190;
        }
        if ( v141 == 1 )
        {
          v157 = v4->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( v157 == *(_DWORD *)(v150 + 36) )
          {
            goto LABEL_190;
          }
          v4->DeferredDispatchInterrupts.TargetType = 2;
          v158 = *((_DWORD *)KiGlobalState + v157);
          v159 = v158 >> 6;
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v159 )
          {
            goto LABEL_238;
          }
          if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v159 )
          {
            break;
          }
        }
LABEL_239:
        v155 = *(unsigned __int8 *)(v150 + 208);
        v156 = *(_QWORD *)(v150 + 200);
        if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v155 )
        {
          goto LABEL_240;
        }
LABEL_233:
        if ( v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v155 )
        {
          v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v155 + 1;
LABEL_240:
          v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v155] |= v156;
        }
LABEL_190:
        if ( (StaticRescheduleContext->ProcessorEntries[v142].___u6[0] & 2) != 0 )
        {
          v163 = (__int64)StaticRescheduleContext->ProcessorEntries[v142].NewThread;
          if ( (struct _KTHREAD *)v163 == v148 )
          {
            v164 = (__int64 *)&v261;
          }
          else
          {
            v164 = 0LL;
          }
          EtwTraceScheduleThread(v163, v150, v164);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v142].___u6[0] & 4) != 0 )
        {
          if ( *(_QWORD *)(v150 + 36728) )
          {
            if ( v4->SchedulerAssist )
            {
              if ( v4 != (struct _KPRCB *)v150 )
              {
                v160 = **(_DWORD **)(v150 + 36728);
                if ( (v160 & 0x100000) != 0
                  || (v160 & 0x40000) != 0
                  && (unsigned __int8)v160 < StaticRescheduleContext->ProcessorEntries[v142].KickPriority )
                {
                  v13 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v161 = v4->SchedulerAssist;
                  v161[3] = 2;
                  v162 = *(unsigned int *)(v150 + 36);
                  LODWORD(v274) = *(_DWORD *)(v150 + 36);
                  if ( v13 )
                  {
                    v148 = v256;
                    LODWORD(v162) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v162] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v162] << 6);
                    LODWORD(v274) = v162;
                  }
                  v161[2] = v162;
                  if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v150 + 36), 2);
                    LODWORD(v162) = (_DWORD)v274;
                  }
                  __writemsr(0x400000C2u, (unsigned int)v162);
                }
              }
            }
          }
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v142].___u6[0] & 1) != 0 )
        {
          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v142].NewThread->KeReferenceCount);
        }
        v142 = (unsigned int)(v142 + 1);
        if ( (unsigned int)v142 >= StaticRescheduleContext->ProcessorCount )
        {
          v41 = v264;
          goto LABEL_197;
        }
      }
      v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v159 + 1;
LABEL_238:
      v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v159] = v4->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v159] | (1LL << (v158 & 0x3F));
      goto LABEL_239;
    }
LABEL_197:
    KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
    v71 = v254;
  }
  v143 = v257.Next;
  if ( v257.Next )
  {
    v144 = 0;
    v257.Next = v257.Next->Next;
    do
    {
      KiDeferredReadySingleThread(v4, (__int64)&v143[-27], &v257, 0LL);
      v143 = v257.Next;
      ++v144;
      if ( v257.Next )
      {
        v257.Next = v257.Next->Next;
      }
      if ( (v144 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
      }
    }
    while ( v143 );
    KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
    v71 = v254;
  }
LABEL_206:
  if ( (v66 & 0x40) != 0 )
  {
    goto LABEL_211;
  }
  v271 = (struct _KPRCB *)(v41 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v41 & 1) == 0 )
  {
    p_CurrentThread = (unsigned __int64)&v271;
    v146 = 1;
    do
    {
LABEL_209:
      ii = (unsigned int)(v146 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(p_CurrentThread + 8 * ii) + 48LL), 0LL);
      --v146;
    }
    while ( (_DWORD)ii );
    goto LABEL_210;
  }
  v145 = *(unsigned __int8 **)((v41 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
  p_CurrentThread = (unsigned __int64)(v145 + 8);
  v146 = *v145;
  if ( v146 )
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
      v147 = (struct _KTHREAD *)(v71 - 216);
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
      v147 = v256;
    }
    if ( (v66 & 0x400) != 0 && (xmmword_140FC1C10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor((__int64)v147, 0x546u, v266, v265);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v254 + 652));
  }
  if ( (v66 & 0x10) == 0 )
  {
    WORD1(v271) = (unsigned __int8)v255;
    LOWORD(v271) = 2 * (v66 & 1 | (2 * ((v66 >> 2) & 1 | (2 * ((v66 >> 3) & 1)))));
    v261 = &v271;
    v262 = 0x100000004LL;
    if ( KiCanThreadBeReadiedImmediately((__int64)v256) )
    {
      KiDeferredReadyThread(v4, v176, (__int64)&v261);
    }
    else
    {
      KiInswapAndReadyThread(v4, v176, (__int64)&v261);
    }
  }
  KiAbProcessPostContextSwitch(
    (__int64)v263,
    (struct _KTHREAD *)ii,
    (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)p_CurrentThread);
  return v4->DeferredReadyListHead.Next == 0LL;
}
