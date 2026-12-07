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
  __int64 v38; // r11
  __int64 v39; // rcx
  __int64 v40; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v42; // cl
  unsigned __int8 v43; // dl
  unsigned __int8 v44; // al
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  _BYTE *v48; // rax
  unsigned int v49; // r11d
  _BYTE *v50; // r10
  __int64 v51; // r11
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // r8
  int v58; // eax
  __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  _BYTE *v61; // rax
  void **v62; // r8
  __int64 v63; // r15
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r13
  char v65; // al
  __int64 v66; // rsi
  unsigned __int8 v67; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v70; // r8d
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rdx
  unsigned int v74; // eax
  unsigned int v75; // r8d
  __int64 v76; // rcx
  int v77; // edx
  bool v78; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v80; // r13
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rsi
  __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  void **v87; // r8
  unsigned __int64 v88; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  unsigned __int64 GroupSetMember; // rcx
  char v91; // r14
  __int64 v92; // r8
  _KTHREAD *v93; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v95; // r8
  unsigned int v96; // edi
  __int64 n; // rcx
  __int64 v98; // rdx
  __int64 v99; // rdx
  signed __int32 v100; // eax
  signed __int32 v101; // ett
  __int64 v102; // r11
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // r8
  __int64 i; // r10
  __int64 j; // rdx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v106; // r10
  __int64 m; // r10
  _KI_RESCHEDULE_CONTEXT_ENTRY *v108; // rdx
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 v111; // r8
  _QWORD *v112; // rdx
  __int64 v113; // rcx
  volatile __int64 *v114; // rcx
  unsigned __int8 v115; // al
  _KSHARED_READY_QUEUE *SharedReadyQueue; // r14
  __int128 v117; // [rsp+30h] [rbp-39h] BYREF
  struct _SINGLE_LIST_ENTRY v118; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v119; // [rsp+48h] [rbp-21h]
  __int64 v120; // [rsp+50h] [rbp-19h]
  unsigned __int64 v121; // [rsp+58h] [rbp-11h]
  unsigned __int64 v122; // [rsp+60h] [rbp-9h] BYREF
  __int64 v123; // [rsp+68h] [rbp-1h]
  _KTHREAD *v124; // [rsp+70h] [rbp+7h]
  _KTHREAD **p_NextThread; // [rsp+78h] [rbp+Fh]
  _DWORD *v126; // [rsp+D0h] [rbp+67h] BYREF
  char v127; // [rsp+D8h] [rbp+6Fh]
  __int64 *v128; // [rsp+E0h] [rbp+77h]
  unsigned __int64 *v129; // [rsp+E8h] [rbp+7Fh]

  v128 = a3;
  v127 = a2;
  v118.Next = 0LL;
  p_NextThread = &a1->NextThread;
  NextThread = a1->NextThread;
  v124 = NextThread;
  if ( NextThread && NextThread != a1->IdleThread )
  {
    v46 = *a3;
    v47 = *a3 & 0xFFFFFFFFFFFFFFFEuLL;
    v119 = v47;
    if ( (v46 & 1) != 0 )
    {
      v48 = *(_BYTE **)(v47 + 36632);
      v49 = (unsigned __int8)*v48;
      v50 = v48 + 8;
      if ( *v48 )
      {
        LODWORD(v55) = 0;
        v56 = 0LL;
        do
        {
          v57 = *(_QWORD *)&v50[8 * v56];
          if ( v47 == v57 )
          {
            v58 = v55;
            v55 = (unsigned int)(v55 + 1);
            if ( v58 )
            {
              v47 = *(&v119 + v55);
            }
            else
            {
              v47 = -1LL;
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v57 + 48), 0LL);
          }
          v56 = (unsigned int)(v56 + 1);
        }
        while ( (unsigned int)v56 < v49 );
      }
      *a3 &= ~1uLL;
    }
    return NextThread;
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v7 = *a3;
  v8 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v122 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v9 = v7 & 1;
  if ( v9 )
  {
    v10 = *(unsigned __int8 **)(v8 + 36632);
    v11 = *v10;
    v12 = 0;
    v129 = (unsigned __int64 *)(v10 + 8);
    if ( !v11 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v11 = 1;
    v129 = &v122;
  }
  v35 = v129;
  v12 = 0;
  v36 = 0LL;
  LODWORD(v126) = 0;
  do
  {
    v37 = v36;
    *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v37].Prcb = 0LL;
    *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v37].CompareThread = 0LL;
    *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v37].0 = 0LL;
    StaticRescheduleContext->ProcessorEntries[v37].NewThread = (_KTHREAD *)-1LL;
    StaticRescheduleContext->ProcessorEntries[v37].KickPriority = 63;
    v38 = v35[v36];
    StaticRescheduleContext->ProcessorEntries[v37].Prcb = (_KPRCB *)v38;
    StaticRescheduleContext->ProcessorEntries[v37].SharedReadyQueue = 0LL;
    v123 = v38;
    v39 = *(_QWORD *)(v38 + 36616);
    if ( v39 )
    {
      if ( (*(_BYTE *)(v38 + 35) & 0x10) == 0
        || (KeIsForceParkingEnabled(v39, *(_QWORD *)(v38 + 192)) && (*(_BYTE *)(v38 + 35) & 0x20) != 0
          ? (v83 = ~*(_QWORD *)(v81 + 104))
          : (v83 = *(_QWORD *)(v81 + 80)),
            (*(_QWORD *)(v82 + 712) & v83) == 0) )
      {
        StaticRescheduleContext->ProcessorEntries[v37].SharedReadyQueue = *(_KSHARED_READY_QUEUE **)(v38 + 36616);
      }
    }
    v40 = *(_QWORD *)(v38 + 16);
    v120 = v40;
    StaticRescheduleContext->ProcessorEntries[v37].CompareThread = (_KTHREAD *)v40;
    if ( !v40 )
    {
      v40 = *(_QWORD *)(v38 + 8);
      v120 = v40;
      StaticRescheduleContext->ProcessorEntries[v37].CompareThread = (_KTHREAD *)v40;
    }
    if ( *(_QWORD *)(v38 + 16) == v40 )
    {
      StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags;
      if ( (struct _KPRCB *)v38 == KeGetCurrentPrcb() )
      {
        v42 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v42 = AllCompareThreadStateFlags & 0xFB;
      }
      StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v42;
    }
    if ( (*(_DWORD *)(v40 + 120) & 0x400000) != 0
      && !_interlockedbittestandset64((volatile signed __int32 *)(v40 + 64), 0LL) )
    {
      v78 = (*(_DWORD *)(v40 + 120) & 0x400000) == 0;
      LODWORD(v129) = v11;
      if ( !v78 )
      {
        if ( KiIsThreadStateControlledByProcessor(v40, v38) )
        {
          KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v40, v38, v111, 1);
          v40 = v120;
          v11 = (unsigned int)v129;
          v38 = v123;
        }
        LODWORD(v36) = (_DWORD)v126;
      }
      *(_QWORD *)(v40 + 64) = 0LL;
    }
    v43 = !(*(_BYTE *)(v38 + 35) & 1) | StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags & 0xFE;
    StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v43;
    v44 = v43 ^ ((**(_BYTE **)(v38 + 56) >> 6) ^ v43) & 2;
    StaticRescheduleContext->ProcessorEntries[v37].AllCompareThreadStateFlags = v44;
    if ( ((v44 >> 1) & 1) > v12 )
    {
      v12 = (v44 >> 1) & 1;
    }
    v36 = (unsigned int)(v36 + 1);
    LODWORD(v126) = v36;
  }
  while ( (unsigned int)v36 < v11 );
  NextThread = v124;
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
    v102 = 0LL;
    ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      ProcessorEntries = StaticRescheduleContext->ProcessorEntries;
      if ( StaticRescheduleContext->ProcessorEntries[i].CompareThread != StaticRescheduleContext->ProcessorEntries[i].Prcb->SmtIsolationThread )
      {
        v102 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
        break;
      }
    }
    for ( j = 0LL; (unsigned int)j < v11; ProcessorEntries = StaticRescheduleContext->ProcessorEntries )
    {
      v106 = &ProcessorEntries[j];
      if ( v106 != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v102 )
      {
        v106->CompareThread = *(_KTHREAD **)(v102 + 16);
        v106->AllCompareThreadStateFlags = *(_BYTE *)(v102 + 32) | 0x20;
      }
      j = (unsigned int)(j + 1);
    }
  }
  if ( !v127 && !NextThread )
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
        v108 = &v16[m];
        if ( v108 != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v14 )
        {
          v108->___u5[0] |= 2u;
          Prcb = v108->Prcb;
          v108->CompareThread = v108->Prcb->IdleThread;
          v108->AllCompareThreadStateFlags = v108->AllCompareThreadStateFlags & 0xC0 | 5;
          IdleThread = Prcb->IdleThread;
          *((_BYTE *)&v108->0 + 1) &= ~1u;
          v108->NewThread = IdleThread;
        }
        m = (unsigned int)(m + 1);
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
  }
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v118);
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
               &v118);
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
  if ( !v118.Next && !v20 )
  {
    v27 = v128;
    v28 = *v128;
    v29 = *v128 & 0xFFFFFFFFFFFFFFFEuLL;
    v121 = v29;
    if ( (v28 & 1) != 0 )
    {
      v30 = *(_BYTE **)(v29 + 36632);
      v31 = (unsigned __int8)*v30;
      v32 = v30 + 8;
      if ( *v30 )
      {
        LODWORD(v51) = 0;
        v52 = 0LL;
        do
        {
          v53 = *(_QWORD *)&v32[8 * v52];
          if ( v29 == v53 )
          {
            v54 = v51;
            v51 = (unsigned int)(v51 + 1);
            if ( v54 )
            {
              v29 = *(&v121 + v51);
            }
            else
            {
              v29 = -1LL;
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v53 + 48), 0LL);
          }
          v52 = (unsigned int)(v52 + 1);
        }
        while ( (unsigned int)v52 < v31 );
      }
      *v27 &= ~1uLL;
    }
    goto LABEL_27;
  }
  v27 = v128;
  v59 = *v128;
  v60 = *v128 & 0xFFFFFFFFFFFFFFFEuLL;
  v126 = (_DWORD *)v60;
  if ( (v59 & 1) == 0 )
  {
    v62 = (void **)&v126;
    LODWORD(v60) = 1;
    do
    {
LABEL_74:
      v60 = (unsigned int)(v60 - 1);
      _InterlockedAnd64((volatile signed __int64 *)v62[v60] + 6, 0LL);
    }
    while ( (_DWORD)v60 );
    goto LABEL_75;
  }
  v61 = *(_BYTE **)(v60 + 36632);
  LODWORD(v60) = (unsigned __int8)*v61;
  v62 = (void **)(v61 + 8);
  if ( *v61 )
  {
    goto LABEL_74;
  }
LABEL_75:
  *v27 = 0LL;
  if ( !v20 )
  {
    goto LABEL_91;
  }
  v63 = 0LL;
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_90;
  }
  do
  {
    v65 = StaticRescheduleContext->ProcessorEntries[v63].___u6[0];
    v66 = (__int64)StaticRescheduleContext->ProcessorEntries[v63].Prcb;
    if ( (v65 & 0x10) != 0 )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_81:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v66 + 36);
        goto LABEL_82;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v66 + 36) )
        {
          goto LABEL_82;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        v70 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v71 = v70 >> 6;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v71 )
        {
          goto LABEL_98;
        }
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v71 )
        {
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v71 + 1;
LABEL_98:
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v71] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v71] | (1LL << (v70 & 0x3F));
        }
      }
      v72 = *(unsigned __int8 *)(v66 + 208);
      v73 = *(_QWORD *)(v66 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v72 )
      {
LABEL_107:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v72] |= v73;
        goto LABEL_82;
      }
LABEL_100:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v72 )
      {
        goto LABEL_82;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v72 + 1;
      goto LABEL_107;
    }
    if ( (v65 & 8) != 0 && *(_BYTE *)(v66 + 7) )
    {
      v67 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v67 )
      {
        goto LABEL_81;
      }
      if ( v67 == 1 )
      {
        v74 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v74 == *(_DWORD *)(v66 + 36) )
        {
          goto LABEL_82;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        v75 = *((_DWORD *)KiGlobalState + v74);
        v76 = v75 >> 6;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v76 )
        {
          goto LABEL_105;
        }
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v76 )
        {
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v76 + 1;
LABEL_105:
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v76] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v76] | (1LL << (v75 & 0x3F));
        }
      }
      v72 = *(unsigned __int8 *)(v66 + 208);
      v73 = *(_QWORD *)(v66 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v72 )
      {
        goto LABEL_107;
      }
      goto LABEL_100;
    }
LABEL_82:
    if ( (*(_BYTE *)(v25 + 40 * v63 + 35) & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v63].NewThread, v66, 0LL);
    }
    if ( (*(_BYTE *)(v25 + 40 * v63 + 35) & 4) != 0 )
    {
      if ( *(_QWORD *)(v66 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v66 )
          {
            v77 = **(_DWORD **)(v66 + 36728);
            if ( (v77 & 0x100000) != 0
              || (v77 & 0x40000) != 0
              && (unsigned __int8)v77 < StaticRescheduleContext->ProcessorEntries[v63].KickPriority )
            {
              v78 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              v126 = SchedulerAssist;
              SchedulerAssist[3] = 2;
              v80 = *(unsigned int *)(v66 + 36);
              if ( v78 )
              {
                SchedulerAssist = v126;
                LODWORD(v80) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v80] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v80] << 6);
              }
              SchedulerAssist[2] = v80;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v66 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v80);
            }
          }
        }
      }
    }
    if ( (*(_BYTE *)(v25 + 40 * v63 + 35) & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v63].NewThread->KeReferenceCount);
    }
    v63 = (unsigned int)(v63 + 1);
  }
  while ( (unsigned int)v63 < StaticRescheduleContext->ProcessorCount );
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_90:
  KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
  v27 = v128;
LABEL_91:
  if ( v118.Next )
  {
    KiReadyDeferredReadyList(a1, &v118);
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
              v117 = 0LL;
              if ( (KiVelocityFlags & 0x200000) != 0 )
              {
                *((_QWORD *)&v117 + 1) = SharedReadyQueue;
                *(_QWORD *)&v117 = 0LL;
                v112 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v117);
                if ( v112 )
                {
                  KxWaitForLockOwnerShip((__int64)&v117, v112);
                }
              }
              else
              {
                LODWORD(v126) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx((unsigned int *)&v126);
                  }
                  while ( SharedReadyQueue->Lock );
                }
              }
              v78 = (KiVelocityFlags & 0x200000) == 0;
              SharedReadyQueue->ForceParkDutyCyclingArmedMask &= ~a1->GroupSetMember;
              if ( v78 )
              {
                _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
              }
              else
              {
                _m_prefetchw(&v117);
                v113 = v117;
                if ( (_QWORD)v117 )
                {
LABEL_211:
                  *(_QWORD *)&v117 = 0LL;
                  v114 = (volatile __int64 *)(v113 + 8);
                  v115 = BYTE8(v117);
                  if ( ((v115 ^ (unsigned __int8)_InterlockedExchange64(v114, *((__int64 *)&v117 + 1))) & 4) != 0 )
                  {
                    KeWakeAddressAll((unsigned __int64)v114);
                  }
                }
                else if ( (__int128 *)_InterlockedCompareExchange64(
                                        *((volatile signed __int64 **)&v117 + 1),
                                        0LL,
                                        (signed __int64)&v117) != &v117 )
                {
                  v113 = KxWaitForLockChainValid((__int64 *)&v117);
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
      v85 = *v27;
      v86 = *v27 & 0xFFFFFFFFFFFFFFFEuLL;
      v126 = (_DWORD *)v86;
      if ( (v85 & 1) == 0 )
      {
        v87 = (void **)&v126;
        LODWORD(v88) = 1;
        goto LABEL_128;
      }
      v88 = *(_QWORD *)(v86 + 36632);
      v87 = (void **)(v88 + 8);
      LODWORD(v88) = *(unsigned __int8 *)v88;
      while ( (_DWORD)v88 )
      {
LABEL_128:
        v88 = (unsigned int)(v88 - 1);
        _InterlockedAnd64((volatile signed __int64 *)v87[v88] + 6, 0LL);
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
        v91 = 0;
        if ( v127 )
        {
          KiCaptureTotalCyclesCurrentThread((__int64)a1, (__int64)a1->IdleThread);
          v91 = 1;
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
        if ( v91 )
        {
          v93 = a1->IdleThread;
          _disable();
          LOBYTE(v92) = 1;
          KiStartThreadCycleAccumulation((__int64)a1, (__int64)v93, v92);
          CurrentPrcb = KeGetCurrentPrcb();
          v95 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( v95 )
          {
            _m_prefetchw(v95);
            v100 = *v95;
            do
            {
              v101 = v100;
              v100 = _InterlockedCompareExchange(v95, v100 & 0xFFDFFFFF, v100);
            }
            while ( v101 != v100 );
            if ( (v100 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
        }
        if ( !NextThread )
        {
LABEL_145:
          if ( !v127 )
          {
            *v27 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
            v96 = 0;
            while ( 2 )
            {
              if ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
              {
LABEL_148:
                if ( (++v96 & HvlLongSpinCountMask) != 0 || (HvlEnlightenments & 0x40) == 0 )
                {
                  goto LABEL_149;
                }
                if ( KeGetCurrentIrql() >= 2u && KeGetCurrentPrcb()->SchedulerAssist )
                {
                  for ( n = 0LL; (unsigned int)n < (unsigned int)KeNumberProcessors_0; n = (unsigned int)(n + 1) )
                  {
                    v98 = KiProcessorBlock[n];
                    if ( (*(_BYTE *)(v98 + 35) & 1) != 0 )
                    {
                      v99 = *(_QWORD *)(v98 + 36728);
                      if ( !v99 || !*(_BYTE *)(v99 + 65) || !*(_BYTE *)(v99 + 64) )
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
                  HvlNotifyLongSpinWait(v96);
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
