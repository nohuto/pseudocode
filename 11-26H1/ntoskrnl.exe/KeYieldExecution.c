/*
 * XREFs of KeYieldExecution
 * Callers:
 *     KeDelayExecutionThread
 *     NtYieldExecution
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiActivateScb
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     KiUpdateTotalCyclesCurrentThread
 *     KiVpBackingThreadYieldExecution
 *     memset_0
 */

__int64 __fastcall KeYieldExecution(int a1)
{
  struct _KTHREAD *v1; // rdx
  char v2; // r15
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *CurrentThread; // r14
  __int64 CurrentIrql; // r12
  struct _KPRCB *v6; // rdi
  unsigned __int64 v7; // r8
  unsigned int v8; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned int ProcessorCount; // r13d
  _KPRCB *v13; // rdi
  unsigned int v14; // r14d
  struct _KPRCB *v15; // rsi
  int v16; // edi
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  char v18; // r8
  char v19; // r14
  __int64 v20; // r11
  __int64 i; // rcx
  __int64 k; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 u5; // r10
  char v27; // cl
  char v28; // r15
  __int64 v29; // r13
  int v30; // r14d
  _KCORE_CONTROL_BLOCK *v31; // rcx
  ULONG_PTR v32; // r13
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 *v35; // r11
  unsigned int v36; // r9d
  unsigned __int8 *v37; // rax
  _KTHREAD *NextThread; // rsi
  unsigned __int64 updated; // rax
  struct _KPRCB *v40; // rcx
  unsigned __int64 v41; // rbx
  signed __int32 *v42; // r8
  unsigned __int64 v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  char v46; // r14
  bool v47; // zf
  AutoBoost *v48; // rcx
  int v49; // eax
  volatile signed __int32 *v50; // rdx
  int v51; // ecx
  int v52; // r8d
  struct _KPRCB *v53; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 v55; // rcx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  struct _KSCB *v57; // rdx
  __int64 v58; // r8
  struct _KTHREAD *v59; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v60; // r8
  unsigned int v61; // ebx
  struct _KPRCB *v63; // r12
  __int64 v64; // r10
  int v65; // eax
  char v66; // dl
  char v67; // al
  char v68; // al
  _BYTE *v69; // rax
  struct _KPRCB **v70; // rcx
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  struct _KPRCB *v73; // r9
  _BYTE *v74; // rax
  __int64 v75; // rdx
  unsigned __int64 *v76; // r8
  __int64 v77; // r14
  unsigned __int16 *p_Count; // r12
  struct _KPRCB *v79; // rdi
  char v80; // al
  _KPRCB *Prcb; // r15
  unsigned __int8 v82; // al
  struct _KPRCB *v83; // rcx
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v88; // eax
  unsigned int v89; // r8d
  __int64 v90; // rcx
  int v91; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r13
  int v94; // eax
  int v95; // edx
  int v96; // r14d
  char v97; // cl
  __int64 j; // rdx
  char v99; // al
  int v100; // r15d
  int v101; // eax
  __int64 v102; // rdx
  int v103; // ebx
  int v104; // ecx
  _DWORD *v105; // rdx
  char v106; // dl
  char v107; // al
  char v108; // al
  _QWORD *v109; // r8
  struct _KPRCB *v110; // rdx
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-28h]
  __int64 v112; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v113; // [rsp+40h] [rbp-18h] BYREF
  _KCORE_CONTROL_BLOCK *v114; // [rsp+48h] [rbp-10h]
  _KSCHEDULING_GROUP_POLICY v115; // [rsp+A0h] [rbp+48h] BYREF
  struct _KPRCB *v116; // [rsp+A8h] [rbp+50h] BYREF
  struct _SINGLE_LIST_ENTRY v117; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v118; // [rsp+B8h] [rbp+60h] BYREF

  v117.Next = 0LL;
  v2 = a1;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->ReadySummary && !CurrentPrcb->SharedReadyQueue->ReadySummary )
  {
    return 1073741860;
  }
  CurrentThread = KeGetCurrentThread();
  BugCheckParameter1 = (ULONG_PTR)CurrentThread;
  CurrentIrql = KeGetCurrentIrql();
  v112 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = KeGetCurrentPrcb();
  v116 = v6;
  if ( v6->ReadySummary || v6->SharedReadyQueue->ReadySummary )
  {
    if ( (v2 & 2) != 0
      && (((*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0) & _bittest(&KiVelocityFlags, 0x14u)) != 0
      && !KiVpBackingThreadYieldExecution(CurrentThread) )
    {
      v61 = 1073741860;
      goto LABEL_82;
    }
    KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)CurrentThread, v1);
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    CoreControlBlock = v6->CoreControlBlock;
    v114 = CoreControlBlock;
    v10 = 0LL;
    v11 = (unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFEuLL | 1;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    v118 = v11;
    if ( !(_BYTE)ProcessorCount )
    {
LABEL_21:
      v15 = v116;
      v16 = 1;
      if ( v116->NextThread )
      {
LABEL_52:
        v32 = BugCheckParameter1;
        goto LABEL_53;
      }
      v117.Next = 0LL;
      StaticRescheduleContext = v116->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(StaticRescheduleContext, &v118, (__int64)CurrentThread);
      if ( (v2 & 1) != 0 && CurrentThread->Priority < 16 )
      {
        v18 = 0;
        v19 = 0;
      }
      else
      {
        v18 = 8;
        v19 = 8;
      }
      v20 = 0LL;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= StaticRescheduleContext->ProcessorCount )
        {
          v25 = 32LL;
          u5 = 34LL;
          goto LABEL_44;
        }
        if ( StaticRescheduleContext->ProcessorEntries[i].Prcb == v116 )
        {
          break;
        }
      }
      v20 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
      v25 = (__int64)&StaticRescheduleContext->ProcessorEntries[i].32;
      u5 = (__int64)StaticRescheduleContext->ProcessorEntries[i].___u5;
LABEL_44:
      v27 = *(_BYTE *)v25;
      *(_BYTE *)v25 |= v18 + 8;
      *(_BYTE *)u5 |= 2u;
      if ( (v27 & 2) != 0 )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          if ( &StaticRescheduleContext->ProcessorEntries[j] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)v20 )
          {
            StaticRescheduleContext->ProcessorEntries[j].AllCompareThreadStateFlags |= v19 + 8;
            StaticRescheduleContext->ProcessorEntries[j].___u5[0] |= 2u;
          }
        }
      }
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v117);
      v28 = 0;
      v29 = 0LL;
      v30 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v63 = v116;
        do
        {
          v28 |= KiCommitRescheduleContextEntry(
                   (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                         + 32 * v29
                                                         + 8 * (unsigned int)v29),
                   v63,
                   v30,
                   &v117);
          v29 = (unsigned int)(v29 + 1);
        }
        while ( (unsigned int)v29 < StaticRescheduleContext->ProcessorCount );
      }
      LOBYTE(CurrentIrql) = v112;
      if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
      {
        v31 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
        if ( ++v31->ScanStartIndex >= v31->ProcessorCount )
        {
          v31->ScanStartIndex = 0;
        }
      }
      if ( !v28 && !v117.Next )
      {
        v15 = v116;
        goto LABEL_52;
      }
      v73 = v116;
      v118 = (unsigned __int64)v116 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v11 & 1) != 0 )
      {
        v74 = *(_BYTE **)(((unsigned __int64)v116 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v75) = (unsigned __int8)*v74;
        v76 = (unsigned __int64 *)(v74 + 8);
        if ( !*v74 )
        {
          goto LABEL_128;
        }
      }
      else
      {
        v76 = &v118;
        LODWORD(v75) = 1;
      }
      do
      {
        v75 = (unsigned int)(v75 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v76[v75] + 48), 0LL);
      }
      while ( (_DWORD)v75 );
LABEL_128:
      v32 = BugCheckParameter1;
      v118 = 0LL;
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      if ( v28 )
      {
        if ( StaticRescheduleContext->ProcessorCount )
        {
          v77 = 0LL;
          p_Count = &v73->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          v79 = v73;
          while ( 1 )
          {
            v80 = StaticRescheduleContext->ProcessorEntries[v77].___u6[0];
            Prcb = StaticRescheduleContext->ProcessorEntries[v77].Prcb;
            if ( (v80 & 0x10) == 0 )
            {
              break;
            }
            TargetType = v79->DeferredDispatchInterrupts.TargetType;
            if ( !TargetType )
            {
              goto LABEL_135;
            }
            if ( TargetType == 1 )
            {
              SingleTargetIndex = v79->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == Prcb->Number )
              {
                goto LABEL_136;
              }
              v79->DeferredDispatchInterrupts.TargetType = 2;
              KeAddProcessorAffinityEx(p_Count, SingleTargetIndex);
            }
            Group = Prcb->Group;
            GroupSetMember = Prcb->GroupSetMember;
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
            {
              goto LABEL_162;
            }
LABEL_155:
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)Group )
            {
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
LABEL_162:
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
            }
LABEL_136:
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 2) != 0 )
            {
              EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v77].NewThread, Prcb, 0LL);
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 4) != 0 )
            {
              if ( Prcb->SchedulerAssist )
              {
                if ( v79->SchedulerAssist )
                {
                  if ( v79 != Prcb )
                  {
                    v91 = *(_DWORD *)Prcb->SchedulerAssist;
                    if ( (v91 & 0x100000) != 0
                      || (v91 & 0x40000) != 0
                      && (unsigned __int8)v91 < StaticRescheduleContext->ProcessorEntries[v77].KickPriority )
                    {
                      v47 = HvlpVirtualProcessorsIdentityMapped == 0;
                      SchedulerAssist = v79->SchedulerAssist;
                      SchedulerAssist[3] = 2;
                      Number = Prcb->Number;
                      if ( v47 )
                      {
                        p_Count = &v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
                        LODWORD(Number) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                      }
                      SchedulerAssist[2] = Number;
                      if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                      {
                        EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                      }
                      __writemsr(0x400000C2u, (unsigned int)Number);
                    }
                  }
                }
              }
            }
            if ( (StaticRescheduleContext->ProcessorEntries[v77].___u6[0] & 1) != 0 )
            {
              _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v77].NewThread->KeReferenceCount);
            }
            v77 = (unsigned int)(v77 + 1);
            if ( (unsigned int)v77 >= StaticRescheduleContext->ProcessorCount )
            {
              LOBYTE(CurrentIrql) = v112;
              v83 = v79;
              v32 = BugCheckParameter1;
              v16 = 1;
              goto LABEL_144;
            }
          }
          if ( (v80 & 8) == 0 || !Prcb->IdleHalt )
          {
            goto LABEL_136;
          }
          v82 = v79->DeferredDispatchInterrupts.TargetType;
          if ( !v82 )
          {
LABEL_135:
            v79->DeferredDispatchInterrupts.TargetType = 1;
            v79->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
            goto LABEL_136;
          }
          if ( v82 == 1 )
          {
            v88 = v79->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v88 == Prcb->Number )
            {
              goto LABEL_136;
            }
            v79->DeferredDispatchInterrupts.TargetType = 2;
            v89 = *((_DWORD *)KiGlobalState + v88);
            v90 = v89 >> 6;
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v90 )
            {
              goto LABEL_160;
            }
            if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v90 )
            {
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v90 + 1;
LABEL_160:
              v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v90] = v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v90] | (1LL << (v89 & 0x3F));
            }
          }
          Group = Prcb->Group;
          GroupSetMember = Prcb->GroupSetMember;
          if ( v79->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
          {
            goto LABEL_162;
          }
          goto LABEL_155;
        }
        v83 = v73;
LABEL_144:
        KiFlushSoftwareInterruptBatch(&v83->DeferredDispatchInterrupts);
      }
      v15 = v116;
      if ( v117.Next )
      {
        KiReadyDeferredReadyList(v116, &v117);
      }
      v115.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v115);
        }
        while ( *(_QWORD *)(v32 + 64) );
      }
      KiAcquirePrcbLocksForIsolationUnit(v15, 0, &v118);
      v11 = v118;
LABEL_53:
      v33 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      v113 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      v34 = v11 & 1;
      if ( (v11 & 1) == 0 )
      {
        goto LABEL_59;
      }
      v35 = 0LL;
      v36 = 0;
      v11 &= ~1uLL;
      if ( (_DWORD)v34 )
      {
        if ( (_DWORD)v34 == 1 )
        {
          v37 = *(unsigned __int8 **)(v33 + 36632);
          v36 = *v37;
          v35 = (unsigned __int64 *)(v37 + 8);
        }
        if ( !v36 )
        {
          goto LABEL_58;
        }
      }
      else
      {
        v35 = &v113;
        v36 = 1;
      }
      LODWORD(v64) = 0;
      v34 = 0LL;
      do
      {
        v7 = v35[v34];
        if ( v33 == v7 )
        {
          v65 = v64;
          v64 = (unsigned int)(v64 + 1);
          if ( v65 )
          {
            v33 = *(&v113 + v64);
          }
          else
          {
            v33 = -1LL;
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 48), 0LL);
        }
        v34 = (unsigned int)(v34 + 1);
      }
      while ( (unsigned int)v34 < v36 );
LABEL_58:
      v118 = v11;
LABEL_59:
      NextThread = v15->NextThread;
      if ( NextThread )
      {
        if ( v116->NestingLevel )
        {
          v41 = *(_QWORD *)(v32 + 72);
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread(v116, v32, 0LL);
          v40 = KeGetCurrentPrcb();
          v41 = updated;
          v42 = (signed __int32 *)v40->SchedulerAssist;
          if ( v42 )
          {
            _m_prefetchw(v42);
            v71 = *v42;
            do
            {
              v72 = v71;
              v71 = _InterlockedCompareExchange(v42, v71 & 0xFFDFFFFF, v71);
            }
            while ( v72 != v71 );
            if ( (v71 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v40);
            }
          }
          _enable();
        }
        v43 = v41 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(v32);
        if ( (*(_DWORD *)(v32 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v32 + 120), 5u);
        }
        *(_QWORD *)(v32 + 32) = v43;
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v45 = *(_BYTE *)(v32 + 195);
          if ( v45 < 16 || (*(_DWORD *)(v32 + 120) & 0x400000) != 0 )
          {
            v66 = 2;
            if ( KiSchedulerForegroundBoostDecayPolicy )
            {
              KiClearForegroundBoost(v32);
            }
            v67 = KiComputeThreadPriority((struct _KTHREAD *)v32, v66, 1);
            *(_WORD *)(v32 + 518) &= 0xF00Fu;
            v46 = v67;
            v68 = *(_BYTE *)(v32 + 870);
            if ( v68 >= 1 )
            {
              *(_BYTE *)(v32 + 870) = v68 - 1;
            }
            else
            {
              *(_BYTE *)(v32 + 870) = 0;
            }
LABEL_68:
            v47 = (*(_DWORD *)(v32 + 120) & 0x400000) == 0;
            v112 = 0LL;
            if ( !v47 )
            {
              _InterlockedOr(*(volatile signed __int32 **)(v32 + 968), 0x100000u);
              v94 = KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)v32, &v112);
              v95 = *(_DWORD *)(v32 + 1024);
              v96 = v94;
              if ( v94 != v95 )
              {
                v97 = *(_BYTE *)((char)v94 + v32 + 824);
                if ( v97 == -1 )
                {
                  KeBugCheckEx(0x157u, v32, (char)v94, 1uLL, 0LL);
                }
                *(_BYTE *)((char)v94 + v32 + 824) = v97 + 1;
                *(_DWORD *)(v32 + 856) |= 1 << v94;
                if ( v95 != 32 )
                {
                  v107 = *(_BYTE *)((char)v95 + v32 + 824);
                  if ( !v107 )
                  {
                    KeBugCheckEx(0x157u, v32, (char)v95, 2uLL, 0LL);
                  }
                  v99 = v107 - 1;
                  *(_BYTE *)((char)v95 + v32 + 824) = v99;
                  if ( !v99 )
                  {
                    *(_DWORD *)(v32 + 856) ^= 1 << v95;
                  }
                }
                *(_DWORD *)(v32 + 1024) = v96;
              }
              v100 = *(char *)(v32 + 195);
              *(_WORD *)(v32 + 518) &= 0xF00Fu;
              *(_BYTE *)(v32 + 870) = 0;
              v101 = KiComputeThreadPriority((struct _KTHREAD *)v32, 0, 0);
              v103 = v101;
              if ( v101 != v100 )
              {
                KiUpdateThreadPriority(0LL, v102, v32, v101, 0);
              }
              v104 = *(unsigned __int8 *)(v32 + 1122);
              if ( (_BYTE)v104
                && (v105 = *(_DWORD **)(v32 + 968)) != 0LL
                && (v105[7] || v105[8] || (v105[5] & 0x4000) != 0 || (*v105 & 0x200000) != 0) )
              {
                v104 = 0;
                v106 = 0;
              }
              else
              {
                v106 = *(_BYTE *)(v32 + 1122);
              }
              if ( v104 != *(unsigned __int8 *)(v32 + 516) )
              {
                *(_BYTE *)(v32 + 516) = v106;
              }
              if ( (*(_DWORD *)(v32 + 120) & 0x400000) != 0 )
              {
                _InterlockedAnd(*(volatile signed __int32 **)(v32 + 968), 0xFFEFFFFF);
              }
              if ( v100 != v103 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityUpdate(v32, v100, v96, v103, (char *)&v112);
              }
              goto LABEL_75;
            }
            v48 = (AutoBoost *)KeGetCurrentPrcb();
            if ( v46 > *(char *)(v32 + 195) )
            {
              v108 = *(_BYTE *)(v32 + 792);
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                if ( !v108 )
                {
                  goto LABEL_70;
                }
                v109 = (_QWORD *)(v32 + 808);
                if ( *(_QWORD *)(v32 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v110 = (struct _KPRCB *)((char *)v48 + 37432);
                if ( v48 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              else
              {
                if ( !v108 )
                {
                  goto LABEL_70;
                }
                v109 = (_QWORD *)(v32 + 808);
                if ( *(_QWORD *)(v32 + 808) != 1LL )
                {
                  goto LABEL_70;
                }
                v110 = (struct _KPRCB *)((char *)v48 + 37432);
                if ( v48 == (AutoBoost *)-37432LL )
                {
                  goto LABEL_70;
                }
              }
              *v109 = *(_QWORD *)&v110->MxCsr;
              *(_QWORD *)&v110->MxCsr = v109;
              _InterlockedIncrement16((volatile signed __int16 *)(v32 + 868));
              AutoBoost::KiAbpQueueAutoBoostDpc(v48, v110);
            }
LABEL_70:
            *(_BYTE *)(v32 + 195) = v46;
            v49 = KiComputeThreadQos(v32);
            if ( v49 != *(unsigned __int8 *)(v32 + 516) )
            {
              *(_BYTE *)(v32 + 516) = v49;
            }
            if ( (*(_DWORD *)(v32 + 120) & 0x400000) != 0 )
            {
              v50 = *(volatile signed __int32 **)(v32 + 968);
              v51 = *(char *)(v32 + 195);
              v52 = (unsigned __int8)*v50;
              if ( v51 != v52 )
              {
                _InterlockedAdd(v50, v51 - v52);
              }
            }
LABEL_75:
            v53 = v116;
            *(_QWORD *)(v32 + 64) = 0LL;
            v53->NextThread = 0LL;
            KiCaptureTotalCyclesCurrentThread(v53, v32);
            v53->CurrentThread = NextThread;
            if ( NextThread->WaitBlockFill6[68] == 1 )
            {
              NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
            }
            NextThread->WaitBlockFill6[68] = 2;
            SchedulerSubNode = v53->SchedulerSubNode;
            v55 = v53->GroupSetMember;
            if ( (v55 & SchedulerSubNode->StealableStandbyThreads) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~v55);
            }
            SchedulingGroup = NextThread->SchedulingGroup;
            if ( SchedulingGroup )
            {
              v57 = (struct _KSCB *)((char *)SchedulingGroup + v53->ScbOffset);
              if ( v57 )
              {
                if ( (v57->PrcbLockFlags & 0x200) == 0 )
                {
                  KiActivateScb(v53, v57);
                }
              }
            }
            *(_BYTE *)(v32 + 643) = 33;
            *(_BYTE *)(v32 + 390) = CurrentIrql;
            KiQueueReadyThread(v53, (__int64 *)&v118, (__int64 *)v32, 1);
            LOBYTE(v58) = 1;
            ((void (__fastcall *)(ULONG_PTR, _KTHREAD *, __int64))KiSwapContext)(v32, NextThread, v58);
            KiAbProcessPostContextSwitch(v32, v59, v60);
            v61 = 0;
            goto LABEL_82;
          }
        }
        else
        {
          v45 = KiComputeNewPriorityNonStacking((struct _KTHREAD *)v32, v44, 1);
        }
        v46 = v45;
        goto LABEL_68;
      }
      v116 = (struct _KPRCB *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v11 & 1) != 0 )
      {
        v69 = *(_BYTE **)((v11 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        v16 = (unsigned __int8)*v69;
        v70 = (struct _KPRCB **)(v69 + 8);
        if ( !*v69 )
        {
LABEL_109:
          *(_QWORD *)(v32 + 64) = 0LL;
          KiAbProcessPostContextSwitch(
            v32,
            (struct _KTHREAD *)v34,
            (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)v7);
          v61 = 1073741860;
          goto LABEL_82;
        }
      }
      else
      {
        v70 = &v116;
      }
      do
      {
        v7 = (unsigned int)(v16 - 1);
        v34 = (unsigned __int64)v70[v7];
        _InterlockedAnd64((volatile signed __int64 *)(v34 + 48), 0LL);
        --v16;
      }
      while ( (_DWORD)v7 );
      goto LABEL_109;
    }
    while ( 1 )
    {
      v13 = CoreControlBlock->Prcbs[v10];
      v14 = 0;
LABEL_18:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v13->PrcbLock, 0LL) )
      {
        break;
      }
      CoreControlBlock = v114;
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= ProcessorCount )
      {
        CurrentThread = (struct _KTHREAD *)BugCheckParameter1;
        goto LABEL_21;
      }
    }
    while ( 1 )
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_41:
          HvlNotifyLongSpinWait(v14);
          goto LABEL_30;
        }
        v7 = (unsigned int)KeNumberProcessors_0;
        for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
        {
          v23 = KiProcessorBlock[k];
          if ( (*(_BYTE *)(v23 + 35) & 1) != 0 )
          {
            v24 = *(_QWORD *)(v23 + 36728);
            if ( !v24 || !*(_BYTE *)(v24 + 65) || !*(_BYTE *)(v24 + 64) )
            {
              goto LABEL_41;
            }
          }
        }
      }
      _mm_pause();
LABEL_30:
      if ( !v13->PrcbLock )
      {
        goto LABEL_18;
      }
    }
  }
  v61 = 1073741860;
LABEL_82:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return v61;
}
