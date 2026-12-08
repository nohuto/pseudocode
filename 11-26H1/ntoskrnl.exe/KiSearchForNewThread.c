/*
 * XREFs of KiSearchForNewThread
 * Callers:
 *     KiIdleSchedule
 *     KiSwapThread
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDowngradeIsolationUnitLockHandle
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertQueueDpc
 *     KiIsThreadStateControlledByProcessor
 *     KiParkCurrentProcessor
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinL1SearchContext
 *     KiShouldSearchSharedReadyQueue
 *     KiStartThreadCycleAccumulation
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

_KTHREAD *__fastcall KiSearchForNewThread(struct _KPRCB *a1, char a2, __int64 *a3)
{
  _KTHREAD *NextThread; // rdi
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // r13
  _KISOLATION_WIDTH v9; // esi
  unsigned __int8 *v10; // rax
  unsigned int v11; // r9d
  int v12; // r15d
  unsigned __int8 v13; // al
  __int64 v14; // r8
  __int64 k; // rdx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v16; // r11
  char v17; // dl
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // r15
  char v21; // di
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r12
  _BYTE *v26; // rcx
  __int64 *v27; // r13
  __int64 v28; // rcx
  unsigned __int64 v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // r9d
  _BYTE *v32; // r10
  _KTHREAD **v33; // r12
  unsigned __int8 IdleState; // al
  unsigned __int64 *v35; // rdi
  __int64 v36; // r8
  __int64 v37; // r12
  struct _KPRCB *v38; // r11
  __int64 CurrentThread; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v41; // cl
  unsigned __int8 v42; // dl
  unsigned __int8 v43; // al
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  _BYTE *v47; // rax
  unsigned int v48; // r11d
  _BYTE *v49; // r10
  __int64 v50; // r11
  __int64 v51; // rcx
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  _BYTE *v60; // rax
  void **v61; // r8
  __int64 v62; // r15
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r13
  char v64; // al
  __int64 v65; // rsi
  unsigned __int8 v66; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v69; // r8d
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  unsigned int v73; // eax
  unsigned int v74; // r8d
  __int64 v75; // rcx
  int v76; // edx
  bool v77; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v79; // r13
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rsi
  __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  void **v86; // r8
  unsigned __int64 v87; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  unsigned __int64 GroupSetMember; // rcx
  char v90; // r14
  __int64 v91; // r8
  _KTHREAD *v92; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v94; // r8
  unsigned int v95; // edi
  __int64 n; // rcx
  __int64 v97; // rdx
  __int64 v98; // rdx
  signed __int32 v99; // eax
  signed __int32 v100; // ett
  __int64 v101; // r11
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r8
  __int64 i; // r10
  __int64 j; // rdx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v105; // r10
  __int64 m; // r10
  _KI_RESCHEDULE_CONTEXT_ENTRY *v107; // rdx
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 v110; // r8
  _QWORD *v111; // rdx
  __int64 v112; // rcx
  volatile __int64 *v113; // rcx
  unsigned __int8 v114; // al
  _KSHARED_READY_QUEUE *SharedReadyQueue; // r14
  __int128 v116; // [rsp+30h] [rbp-39h] BYREF
  struct _SINGLE_LIST_ENTRY v117; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v118; // [rsp+48h] [rbp-21h]
  __int64 v119; // [rsp+50h] [rbp-19h]
  unsigned __int64 v120; // [rsp+58h] [rbp-11h]
  unsigned __int64 v121; // [rsp+60h] [rbp-9h] BYREF
  struct _KPRCB *v122; // [rsp+68h] [rbp-1h]
  _KTHREAD *v123; // [rsp+70h] [rbp+7h]
  _KTHREAD **p_NextThread; // [rsp+78h] [rbp+Fh]
  _DWORD *v125; // [rsp+D0h] [rbp+67h] BYREF
  char v126; // [rsp+D8h] [rbp+6Fh]
  __int64 *v127; // [rsp+E0h] [rbp+77h]
  unsigned __int64 *v128; // [rsp+E8h] [rbp+7Fh]

  v127 = a3;
  v126 = a2;
  v117.Next = 0LL;
  p_NextThread = &a1->NextThread;
  NextThread = a1->NextThread;
  v123 = NextThread;
  if ( NextThread && NextThread != a1->IdleThread )
  {
    v45 = *a3;
    v46 = *a3 & 0xFFFFFFFFFFFFFFFEuLL;
    v118 = v46;
    if ( (v45 & 1) != 0 )
    {
      v47 = *(_BYTE **)(v46 + 36632);
      v48 = (unsigned __int8)*v47;
      v49 = v47 + 8;
      if ( *v47 )
      {
        LODWORD(v54) = 0;
        v55 = 0LL;
        do
        {
          v56 = *(_QWORD *)&v49[8 * v55];
          if ( v46 == v56 )
          {
            v57 = v54;
            v54 = (unsigned int)(v54 + 1);
            if ( v57 )
            {
              v46 = *(&v118 + v54);
            }
            else
            {
              v46 = -1LL;
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v56 + 48), 0LL);
          }
          v55 = (unsigned int)(v55 + 1);
        }
        while ( (unsigned int)v55 < v48 );
      }
      *a3 &= ~1uLL;
    }
    return NextThread;
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v7 = *a3;
  v8 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v121 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v9 = v7 & 1;
  if ( v9 )
  {
    v10 = *(unsigned __int8 **)(v8 + 36632);
    v11 = *v10;
    v12 = 0;
    v128 = (unsigned __int64 *)(v10 + 8);
    if ( !v11 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v11 = 1;
    v128 = &v121;
  }
  v35 = v128;
  v12 = 0;
  v36 = 0LL;
  LODWORD(v125) = 0;
  do
  {
    v37 = v36;
    *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v37].Prcb = 0LL;
    *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v37].CompareThread = 0LL;
    *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v37].0 = 0LL;
    StaticRescheduleContext->ProcessorEntries[v37].NewThread = (_KTHREAD *)-1LL;
    StaticRescheduleContext->ProcessorEntries[v37].KickPriority = 63;
    v38 = (struct _KPRCB *)v35[v36];
    StaticRescheduleContext->ProcessorEntries[v37].Prcb = v38;
    StaticRescheduleContext->ProcessorEntries[v37].SharedReadyQueue = 0LL;
    v122 = v38;
    if ( v38->SharedReadyQueue )
    {
      if ( (v38->IdleState & 0x10) == 0
        || (KeIsForceParkingEnabled() && (v38->IdleState & 0x20) != 0
          ? (v82 = ~*(_QWORD *)(v80 + 104))
          : (v82 = *(_QWORD *)(v80 + 80)),
            (*(_QWORD *)(v81 + 712) & v82) == 0) )
      {
        StaticRescheduleContext->ProcessorEntries[v37].SharedReadyQueue = v38->SharedReadyQueue;
      }
    }
    CurrentThread = (__int64)v38->NextThread;
    v119 = CurrentThread;
    StaticRescheduleContext->ProcessorEntries[v37].CompareThread = (_KTHREAD *)CurrentThread;
    if ( !CurrentThread )
    {
      CurrentThread = (__int64)v38->CurrentThread;
      v119 = CurrentThread;
      StaticRescheduleContext->ProcessorEntries[v37].CompareThread = (_KTHREAD *)CurrentThread;
    }
    if ( v38->NextThread == (_KTHREAD *)CurrentThread )
    {
      StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags;
      if ( v38 == KeGetCurrentPrcb() )
      {
        v41 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v41 = AllCompareThreadStateFlags & 0xFB;
      }
      StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v41;
    }
    if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0
      && !_interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
    {
      v77 = (*(_DWORD *)(CurrentThread + 120) & 0x400000) == 0;
      LODWORD(v128) = v11;
      if ( !v77 )
      {
        if ( KiIsThreadStateControlledByProcessor(CurrentThread, (__int64)v38) )
        {
          KiUpdateVPBackingThreadPriority((struct _KTHREAD *)CurrentThread, (__int64)v38, v110, 1);
          CurrentThread = v119;
          v11 = (unsigned int)v128;
          v38 = v122;
        }
        LODWORD(v36) = (_DWORD)v125;
      }
      *(_QWORD *)(CurrentThread + 64) = 0LL;
    }
    v42 = !(v38->IdleState & 1) | StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags & 0xFE;
    StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v42;
    v43 = v42 ^ ((v38->PriorityState->AllFields >> 6) ^ v42) & 2;
    StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v43;
    if ( ((v43 >> 1) & 1) > v12 )
    {
      v12 = (v43 >> 1) & 1;
    }
    v36 = (unsigned int)(v36 + 1);
    LODWORD(v125) = v36;
  }
  while ( (unsigned int)v36 < v11 );
  NextThread = v123;
LABEL_4:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v12;
  StaticRescheduleContext->IsolationWidth = v9;
  StaticRescheduleContext->ProcessorCount = v11;
  if ( v9 )
  {
    v13 = *(_BYTE *)(*(_QWORD *)(v8 + 36632) + 1LL);
  }
  else
  {
    v13 = 0;
  }
  StaticRescheduleContext->ScanStart = v13;
  if ( v12 )
  {
    v101 = 0LL;
    ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
      if ( StaticRescheduleContext->ProcessorEntries[i].CompareThread != StaticRescheduleContext->ProcessorEntries[i].Prcb->SmtIsolationThread )
      {
        v101 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
        break;
      }
    }
    for ( j = 0LL; (unsigned int)j < v11; ProcessorEntries = StaticRescheduleContext->ProcessorEntries )
    {
      v105 = &ProcessorEntries[j];
      if ( v105 != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v101 )
      {
        v105->CompareThread = *(_KTHREAD **)(v101 + 16);
        v105->AllCompareThreadStateFlags = *(_BYTE *)(v101 + 32) | 0x20;
      }
      j = (unsigned int)(j + 1);
    }
  }
  if ( !v126 && !NextThread )
  {
    v14 = 0LL;
    for ( k = 0LL; ; k = (unsigned int)(k + 1) )
    {
      v16 = StaticRescheduleContext->ProcessorEntries;
      if ( (unsigned int)k >= StaticRescheduleContext->ProcessorCount )
      {
        break;
      }
      if ( StaticRescheduleContext->ProcessorEntries[k].Prcb == a1 )
      {
        v14 = (__int64)&StaticRescheduleContext->ProcessorEntries[k];
        break;
      }
    }
    *(_BYTE *)(v14 + 34) |= 2u;
    v17 = *(_BYTE *)(v14 + 32);
    v18 = *(_QWORD *)v14;
    *(_QWORD *)(v14 + 16) = *(_QWORD *)(*(_QWORD *)v14 + 24LL);
    *(_BYTE *)(v14 + 32) = v17 & 0xC0 | 5;
    v19 = *(_QWORD *)(v18 + 24);
    *(_BYTE *)(v14 + 33) &= ~1u;
    *(_QWORD *)(v14 + 24) = v19;
    if ( (v17 & 2) != 0 )
    {
      for ( m = 0LL;
            (unsigned int)m < StaticRescheduleContext->ProcessorCount;
            v16 = StaticRescheduleContext->ProcessorEntries )
      {
        v107 = &v16[m];
        if ( v107 != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v14 )
        {
          v107->___u5[0] |= 2u;
          Prcb = v107->Prcb;
          v107->CompareThread = v107->Prcb->IdleThread;
          v107->AllCompareThreadStateFlags = v107->AllCompareThreadStateFlags & 0xC0 | 5;
          IdleThread = Prcb->IdleThread;
          *((_BYTE *)&v107->0 + 1) &= ~1u;
          v107->NewThread = IdleThread;
        }
        m = (unsigned int)(m + 1);
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v117);
  v20 = 0;
  v21 = 3;
  if ( (WORD2(xmmword_140FC1C10) & 0x400) == 0 )
  {
    v21 = 1;
  }
  v22 = 0LL;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    do
    {
      v20 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * v22
                                                     + 8 * (unsigned int)v22),
               a1,
               v21,
               &v117);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < StaticRescheduleContext->ProcessorCount );
    v23 = 16LL;
    v24 = (__int64)StaticRescheduleContext;
  }
  else
  {
    v23 = (__int64)StaticRescheduleContext;
    v24 = 16LL;
  }
  v25 = v23 + v24;
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v26 = *(_BYTE **)(*(_QWORD *)v25 + 36632LL);
    if ( ++v26[1] >= *v26 )
    {
      v26[1] = 0;
    }
  }
  if ( !v117.Next && !v20 )
  {
    v27 = v127;
    v28 = *v127;
    v29 = *v127 & 0xFFFFFFFFFFFFFFFEuLL;
    v120 = v29;
    if ( (v28 & 1) != 0 )
    {
      v30 = *(_BYTE **)(v29 + 36632);
      v31 = (unsigned __int8)*v30;
      v32 = v30 + 8;
      if ( *v30 )
      {
        LODWORD(v50) = 0;
        v51 = 0LL;
        do
        {
          v52 = *(_QWORD *)&v32[8 * v51];
          if ( v29 == v52 )
          {
            v53 = v50;
            v50 = (unsigned int)(v50 + 1);
            if ( v53 )
            {
              v29 = *(&v120 + v50);
            }
            else
            {
              v29 = -1LL;
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v52 + 48), 0LL);
          }
          v51 = (unsigned int)(v51 + 1);
        }
        while ( (unsigned int)v51 < v31 );
      }
      *v27 &= ~1uLL;
    }
    goto LABEL_27;
  }
  v27 = v127;
  v58 = *v127;
  v59 = *v127 & 0xFFFFFFFFFFFFFFFEuLL;
  v125 = (_DWORD *)v59;
  if ( (v58 & 1) == 0 )
  {
    v61 = (void **)&v125;
    LODWORD(v59) = 1;
    do
    {
LABEL_74:
      v59 = (unsigned int)(v59 - 1);
      _InterlockedAnd64((volatile signed __int64 *)v61[v59] + 6, 0LL);
    }
    while ( (_DWORD)v59 );
    goto LABEL_75;
  }
  v60 = *(_BYTE **)(v59 + 36632);
  LODWORD(v59) = (unsigned __int8)*v60;
  v61 = (void **)(v60 + 8);
  if ( *v60 )
  {
    goto LABEL_74;
  }
LABEL_75:
  *v27 = 0LL;
  if ( !v20 )
  {
    goto LABEL_91;
  }
  v62 = 0LL;
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_90;
  }
  do
  {
    v64 = StaticRescheduleContext->ProcessorEntries[v62].___u6[0];
    v65 = (__int64)StaticRescheduleContext->ProcessorEntries[v62].Prcb;
    if ( (v64 & 0x10) != 0 )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_81:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v65 + 36);
        goto LABEL_82;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v65 + 36) )
        {
          goto LABEL_82;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        v69 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v70 = v69 >> 6;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v70 )
        {
          goto LABEL_98;
        }
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v70 )
        {
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v70 + 1;
LABEL_98:
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v70] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v70] | (1LL << (v69 & 0x3F));
        }
      }
      v71 = *(unsigned __int8 *)(v65 + 208);
      v72 = *(_QWORD *)(v65 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v71 )
      {
LABEL_107:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v71] |= v72;
        goto LABEL_82;
      }
LABEL_100:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v71 )
      {
        goto LABEL_82;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v71 + 1;
      goto LABEL_107;
    }
    if ( (v64 & 8) != 0 && *(_BYTE *)(v65 + 7) )
    {
      v66 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v66 )
      {
        goto LABEL_81;
      }
      if ( v66 == 1 )
      {
        v73 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v73 == *(_DWORD *)(v65 + 36) )
        {
          goto LABEL_82;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        v74 = *((_DWORD *)KiGlobalState + v73);
        v75 = v74 >> 6;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v75 )
        {
          goto LABEL_105;
        }
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v75 )
        {
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v75 + 1;
LABEL_105:
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v75] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v75] | (1LL << (v74 & 0x3F));
        }
      }
      v71 = *(unsigned __int8 *)(v65 + 208);
      v72 = *(_QWORD *)(v65 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v71 )
      {
        goto LABEL_107;
      }
      goto LABEL_100;
    }
LABEL_82:
    if ( (*(_BYTE *)(v25 + 40 * v62 + 35) & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v62].NewThread, v65, 0LL);
    }
    if ( (*(_BYTE *)(v25 + 40 * v62 + 35) & 4) != 0 )
    {
      if ( *(_QWORD *)(v65 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v65 )
          {
            v76 = **(_DWORD **)(v65 + 36728);
            if ( (v76 & 0x100000) != 0
              || (v76 & 0x40000) != 0
              && (unsigned __int8)v76 < StaticRescheduleContext->ProcessorEntries[v62].KickPriority )
            {
              v77 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              v125 = SchedulerAssist;
              SchedulerAssist[3] = 2;
              v79 = *(unsigned int *)(v65 + 36);
              if ( v77 )
              {
                SchedulerAssist = v125;
                LODWORD(v79) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v79] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v79] << 6);
              }
              SchedulerAssist[2] = v79;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v65 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v79);
            }
          }
        }
      }
    }
    if ( (*(_BYTE *)(v25 + 40 * v62 + 35) & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v62].NewThread->KeReferenceCount);
    }
    v62 = (unsigned int)(v62 + 1);
  }
  while ( (unsigned int)v62 < StaticRescheduleContext->ProcessorCount );
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_90:
  KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
  v27 = v127;
LABEL_91:
  if ( v117.Next )
  {
    KiReadyDeferredReadyList(a1, &v117);
  }
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, v27);
LABEL_27:
  v33 = p_NextThread;
  NextThread = *p_NextThread;
  if ( !*p_NextThread || NextThread == a1->IdleThread )
  {
    IdleState = a1->IdleState;
    if ( (IdleState & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    if ( KiForceParkingConfiguration )
    {
      if ( (IdleState & 8) != 0 )
      {
        ForceParkDutyCycleData = a1->ForceParkDutyCycleData;
        if ( ForceParkDutyCycleData->CurrentState )
        {
          SharedReadyQueue = a1->SharedReadyQueue;
          if ( !a1->ReadySummary
            && (!SharedReadyQueue
             || !KiShouldSearchSharedReadyQueue((__int64)a1, (__int64)a1->SharedReadyQueue)
             || !SharedReadyQueue->ReadySummary) )
          {
            a1->IdleState |= 0x20u;
            if ( SharedReadyQueue )
            {
              v116 = 0LL;
              if ( (KiVelocityFlags & 0x200000) != 0 )
              {
                *((_QWORD *)&v116 + 1) = SharedReadyQueue;
                *(_QWORD *)&v116 = 0LL;
                v111 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v116);
                if ( v111 )
                {
                  KxWaitForLockOwnerShip((__int64)&v116, v111);
                }
              }
              else
              {
                LODWORD(v125) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx((unsigned int *)&v125);
                  }
                  while ( SharedReadyQueue->Lock );
                }
              }
              v77 = (KiVelocityFlags & 0x200000) == 0;
              SharedReadyQueue->ForceParkDutyCyclingArmedMask &= ~a1->GroupSetMember;
              if ( v77 )
              {
                _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
              }
              else
              {
                _m_prefetchw(&v116);
                v112 = v116;
                if ( (_QWORD)v116 )
                {
LABEL_211:
                  *(_QWORD *)&v116 = 0LL;
                  v113 = (volatile __int64 *)(v112 + 8);
                  v114 = BYTE8(v116);
                  if ( ((v114 ^ (unsigned __int8)_InterlockedExchange64(v113, *((__int64 *)&v116 + 1))) & 4) != 0 )
                  {
                    KeWakeAddressAll((unsigned __int64)v113);
                  }
                }
                else if ( (__int128 *)_InterlockedCompareExchange64(
                                        *((volatile signed __int64 **)&v116 + 1),
                                        0LL,
                                        (signed __int64)&v116) != &v116 )
                {
                  v112 = KxWaitForLockChainValid((__int64 *)&v116);
                  goto LABEL_211;
                }
              }
            }
            ForceParkDutyCycleData->CurrentState = KiForceParkDutyCycleUnarmed;
            ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionDisarm;
            KiInsertQueueDpc((ULONG_PTR)ForceParkDutyCycleData, 0LL, 0LL, 0LL, 0);
          }
        }
      }
    }
    if ( (a1->IdleState & 0x10) != 0 )
    {
      if ( !NextThread )
      {
        KiReleasePrcbLocksForIsolationUnit(v27);
      }
    }
    else
    {
      v84 = *v27;
      v85 = *v27 & 0xFFFFFFFFFFFFFFFEuLL;
      v125 = (_DWORD *)v85;
      if ( (v84 & 1) == 0 )
      {
        v86 = (void **)&v125;
        LODWORD(v87) = 1;
        goto LABEL_128;
      }
      v87 = *(_QWORD *)(v85 + 36632);
      v86 = (void **)(v87 + 8);
      LODWORD(v87) = *(unsigned __int8 *)v87;
      while ( (_DWORD)v87 )
      {
LABEL_128:
        v87 = (unsigned int)(v87 - 1);
        _InterlockedAnd64((volatile signed __int64 *)v86[v87] + 6, 0LL);
      }
      NextThread = 0LL;
      *v27 = 0LL;
      if ( !a1->SearchContexts[0]
        || (NextThread = (_KTHREAD *)KiSearchForNewThreadsWithinL0SearchContext((__int64)a1, (unsigned __int64 *)v27)) == 0LL )
      {
        if ( a1->SearchContexts[1] )
        {
          NextThread = (_KTHREAD *)KiSearchForNewThreadsWithinL1SearchContext((__int64)a1, (unsigned __int64 *)v27);
        }
      }
      if ( !NextThread )
      {
        SchedulerSubNode = a1->SchedulerSubNode;
        GroupSetMember = a1->GroupSetMember;
        if ( (GroupSetMember & SchedulerSubNode->NonParkedSet) == 0 )
        {
          NextThread = 0LL;
          goto LABEL_145;
        }
        if ( (GroupSetMember & SchedulerSubNode->SoftParkRequestSet) == 0 )
        {
          NextThread = 0LL;
          goto LABEL_145;
        }
        v90 = 0;
        if ( v126 )
        {
          KiCaptureTotalCyclesCurrentThread((__int64)a1, (__int64)a1->IdleThread);
          v90 = 1;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&SchedulerSubNode->ParkLock);
        KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, v27);
        NextThread = *v33;
        if ( *v33 && NextThread != a1->IdleThread )
        {
          KiDowngradeIsolationUnitLockHandle((unsigned __int64 *)v27, 0);
          ExReleaseSpinLockExclusiveFromDpcLevel(&SchedulerSubNode->ParkLock);
        }
        else
        {
          KiParkCurrentProcessor(a1, (__int64)SchedulerSubNode, (int *)v27, 0, 2, 1);
          NextThread = 0LL;
        }
        if ( v90 )
        {
          v92 = a1->IdleThread;
          _disable();
          LOBYTE(v91) = 1;
          KiStartThreadCycleAccumulation((__int64)a1, (__int64)v92, v91);
          CurrentPrcb = KeGetCurrentPrcb();
          v94 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( v94 )
          {
            _m_prefetchw(v94);
            v99 = *v94;
            do
            {
              v100 = v99;
              v99 = _InterlockedCompareExchange(v94, v99 & 0xFFDFFFFF, v99);
            }
            while ( v100 != v99 );
            if ( (v99 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
        }
        if ( !NextThread )
        {
LABEL_145:
          if ( !v126 )
          {
            *v27 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
            v95 = 0;
            while ( 2 )
            {
              if ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
              {
LABEL_148:
                if ( (++v95 & HvlLongSpinCountMask) != 0 || (HvlEnlightenments & 0x40) == 0 )
                {
                  goto LABEL_149;
                }
                if ( KeGetCurrentIrql() >= 2u && KeGetCurrentPrcb()->SchedulerAssist )
                {
                  for ( n = 0LL; (unsigned int)n < (unsigned int)KeNumberProcessors_0; n = (unsigned int)(n + 1) )
                  {
                    v97 = KiProcessorBlock[n];
                    if ( (*(_BYTE *)(v97 + 35) & 1) != 0 )
                    {
                      v98 = *(_QWORD *)(v97 + 36728);
                      if ( !v98 || !*(_BYTE *)(v98 + 65) || !*(_BYTE *)(v98 + 64) )
                      {
                        goto LABEL_161;
                      }
                    }
                  }
LABEL_149:
                  _mm_pause();
                }
                else
                {
LABEL_161:
                  HvlNotifyLongSpinWait(v95);
                }
                if ( !a1->PrcbLock )
                {
                  continue;
                }
                goto LABEL_148;
              }
              return *v33;
            }
          }
        }
      }
    }
  }
  return NextThread;
}
