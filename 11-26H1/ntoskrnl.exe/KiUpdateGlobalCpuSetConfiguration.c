/*
 * XREFs of KiUpdateGlobalCpuSetConfiguration
 * Callers:
 *     KeCpuSetReportParkedProcessors
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     Feature_Servicing_IdealProcessorEventOutsideLocks__private_ReportDeviceUsage
 *     KeCheckProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckThreadAffinity
 *     KiCommitRescheduleContext
 *     KiComputeThreadAffinity
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadStateControlledByProcessor
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

__int64 __fastcall KiUpdateGlobalCpuSetConfiguration(__int64 *a1)
{
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v2; // r12
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  struct _KPRCB *v4; // rsi
  __int64 CurrentThread; // rbx
  unsigned int Value; // r13d
  char v7; // r14
  __int64 v8; // rcx
  char v9; // r9
  bool v10; // r14
  char v11; // al
  unsigned __int64 v12; // rdx
  unsigned __int8 *v13; // rax
  int v14; // edx
  __int64 *v15; // r8
  __int64 v17; // rcx
  char v18; // al
  int v19; // eax
  __int64 v20; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v21; // r9
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  __int64 i; // r8
  _KPRCB *v26; // rcx
  _KTHREAD *v27; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KTHREAD *v29; // rdx
  struct _KTHREAD *v30; // rdx
  unsigned __int8 v31; // r8
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v32; // r11
  char v33; // r10
  __int64 v34; // r10
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v35; // rcx
  __int64 j; // rsi
  _KTHREAD *NextThread; // rax
  char v39; // [rsp+88h] [rbp+50h]
  _KSCHEDULING_GROUP_POLICY v40; // [rsp+90h] [rbp+58h] BYREF
  __int64 v41; // [rsp+98h] [rbp+60h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v41 = 0LL;
  v39 = 0;
  Feature_Servicing_IdealProcessorEventOutsideLocks__private_ReportDeviceUsage();
  v2 = 0LL;
  StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
  while ( (unsigned int)v2 < (unsigned int)KeNumberProcessors_0 )
  {
    v4 = (struct _KPRCB *)KiProcessorBlock[v2];
    memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
    v4->IdleThread->AffinityVersion = KiCpuSetSequence;
    while ( 1 )
    {
      KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v41);
      CurrentThread = (__int64)v4->CurrentThread;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
      {
        break;
      }
      _InterlockedAdd16((volatile signed __int16 *)(CurrentThread + 868), 1u);
      KiReleasePrcbLocksForIsolationUnit(&v41);
      v40.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v40);
        }
        while ( *(_QWORD *)(CurrentThread + 64) );
      }
      KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v41);
      _InterlockedDecrement16((volatile signed __int16 *)(CurrentThread + 868));
      if ( (_KTHREAD *)CurrentThread == v4->CurrentThread )
      {
        break;
      }
      KiReleasePrcbLocksForIsolationUnit(&v41);
      *(_QWORD *)(CurrentThread + 64) = 0LL;
    }
    KiStartRescheduleContext(StaticRescheduleContext, &v41, CurrentThread);
    v40.Value = *(_DWORD *)(CurrentThread + 588);
    Value = v40.Value;
    v7 = 0;
    if ( !KiIsThreadStateControlledByProcessor(CurrentThread, v4) )
    {
      goto LABEL_9;
    }
    if ( KiCheckThreadAffinity(CurrentThread) )
    {
      goto LABEL_9;
    }
    v18 = KiComputeThreadAffinity(v17);
    Value = *(_DWORD *)(CurrentThread + 588);
    v39 = v18 & ((WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0);
    if ( (unsigned int)KeCheckProcessorAffinityEx(*(unsigned __int16 **)(CurrentThread + 576), v4->Number) )
    {
      goto LABEL_9;
    }
    v19 = *(unsigned __int8 *)(CurrentThread + 388);
    if ( (_BYTE)v19 == 2 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
    }
    else if ( (_BYTE)v19 != 3 )
    {
      if ( (_BYTE)v19 == 5 )
      {
        *(_BYTE *)(CurrentThread + 112) |= 8u;
      }
      goto LABEL_9;
    }
    NextThread = v4->NextThread;
    if ( !NextThread || NextThread == (_KTHREAD *)CurrentThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v4);
      v7 = 1;
      KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v29, 0, 1);
      if ( (v33 & 2) != 0 )
      {
        v34 = 0LL;
        if ( StaticRescheduleContext->ProcessorCount > v31 )
        {
          do
          {
            v35 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                 + 32 * v34
                                                 + 8 * (unsigned int)v34);
            if ( v35 != v32 )
            {
              KiAdjustRescheduleContextEntryForThreadRemoval(v35, v30, 0, 1);
            }
            v34 = (unsigned int)(v34 + 1);
          }
          while ( (unsigned int)v34 < StaticRescheduleContext->ProcessorCount );
        }
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
LABEL_9:
    *(_QWORD *)(CurrentThread + 64) = 0LL;
    v8 = (__int64)v4->NextThread;
    if ( v8 && !KiCheckThreadAffinity(v8) )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v20 + 120), 0xCu);
      v21 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v4);
      AllCompareThreadStateFlags = v21->AllCompareThreadStateFlags;
      v21->___u5[0] |= 2u;
      Prcb = v21->Prcb;
      v21->CompareThread = v21->Prcb->IdleThread;
      v21->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
      IdleThread = Prcb->IdleThread;
      *((_BYTE *)&v21->0 + 1) &= ~1u;
      v21->NewThread = IdleThread;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          if ( &StaticRescheduleContext->ProcessorEntries[i] != v21 )
          {
            StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 2u;
            v26 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
            StaticRescheduleContext->ProcessorEntries[i].CompareThread = v26->IdleThread;
            StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
            v27 = v26->IdleThread;
            *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
            StaticRescheduleContext->ProcessorEntries[i].NewThread = v27;
          }
        }
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
LABEL_36:
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1);
      v9 = KiCommitRescheduleContext(
             &StaticRescheduleContext->ProcessorCount,
             CurrentPrcb,
             0,
             (struct _SINGLE_LIST_ENTRY *)a1);
      goto LABEL_12;
    }
    if ( v7 )
    {
      goto LABEL_36;
    }
    v9 = 0;
LABEL_12:
    v10 = (xmmword_140FC1C10 & 0x8000000) != 0 && v40.Value != Value;
    if ( v39 || v10 )
    {
      _InterlockedAdd16((volatile signed __int16 *)(CurrentThread + 868), 1u);
    }
    v11 = v41;
    v12 = v41 & 0xFFFFFFFFFFFFFFFEuLL;
    v41 &= ~1uLL;
    if ( (v11 & 1) != 0 )
    {
      v13 = *(unsigned __int8 **)(v12 + 36632);
      v14 = *v13;
      v15 = (__int64 *)(v13 + 8);
      goto LABEL_18;
    }
    v15 = &v41;
    v14 = 1;
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v15[--v14] + 48), 0LL);
LABEL_18:
      ;
    }
    while ( v14 );
    v41 = 0LL;
    if ( v9 )
    {
      for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
      {
        KiCompleteRescheduleContextEntry(
          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                + 32 * j
                                                + 8 * (unsigned int)j),
          CurrentPrcb,
          0LL,
          0LL);
      }
    }
    if ( v39 )
    {
      EtwTraceThreadAffinity(
        CurrentThread,
        *(_WORD *)(CurrentThread + 584),
        (*(_DWORD *)(CurrentThread + 116) & 8) != 0,
        0,
        *(unsigned __int16 **)(CurrentThread + 576),
        0x536u);
      if ( v10 )
      {
LABEL_54:
        if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
        {
          EtwTraceIdealProcessor(CurrentThread, 0x546u, v40.Value, Value);
        }
      }
      _InterlockedDecrement16((volatile signed __int16 *)(CurrentThread + 868));
      goto LABEL_23;
    }
    if ( v10 )
    {
      goto LABEL_54;
    }
LABEL_23:
    v2 = (unsigned int)(v2 + 1);
  }
  return KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
}
