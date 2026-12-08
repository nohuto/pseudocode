/*
 * XREFs of KiStartRescheduleContext
 * Callers:
 *     KeDelayExecutionThread
 *     KeYieldExecution
 *     KiAdjustCoreIsolationReasonThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSatisfyThreadWait
 *     KiSearchForNewThreadsOnTarget
 *     KiSoftParkElectionUnparkProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     KiIsThreadStateControlledByProcessor
 *     KiUpdateVPBackingThreadPriority
 */

char __fastcall KiStartRescheduleContext(struct _KI_RESCHEDULE_CONTEXT *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // rbp
  bool v5; // zf
  __int64 v6; // rdi
  unsigned __int8 *v7; // rax
  unsigned int v8; // r14d
  unsigned __int8 *v9; // rcx
  _KISOLATION_WIDTH v10; // esi
  _KPRCB *Prcb; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r15
  _KPRCB *v15; // r12
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rax
  unsigned __int8 IdleState; // cl
  __int64 NextThread; // r13
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // dl
  unsigned __int8 v22; // al
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 NonParkedSet; // rcx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v25; // r8
  __int64 i; // r9
  __int64 j; // rcx
  __int64 v28; // r8
  char v29; // r10
  unsigned __int64 v31; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v32; // [rsp+80h] [rbp+8h]
  char v33; // [rsp+80h] [rbp+8h]
  int v34; // [rsp+88h] [rbp+10h]
  __int64 v35; // [rsp+90h] [rbp+18h]
  int v36; // [rsp+98h] [rbp+20h]

  v35 = a3;
  v4 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = (*a2 & 1) == 0;
  v6 = *a2 & 1LL;
  v31 = v4;
  v36 = v6;
  if ( v5 )
  {
    v8 = 1;
    v32 = &v31;
LABEL_10:
    v12 = v32;
    v10 = KiIsolationWidthLogicalProcessor;
    v13 = 0LL;
    v34 = 0;
    while ( 1 )
    {
      v14 = v13;
      *(_OWORD *)&a1->ProcessorEntries[v14].Prcb = 0LL;
      *(_OWORD *)&a1->ProcessorEntries[v14].CompareThread = 0LL;
      *(_QWORD *)&a1->ProcessorEntries[v14].0 = 0LL;
      a1->ProcessorEntries[v14].NewThread = (_KTHREAD *)-1LL;
      a1->ProcessorEntries[v14].KickPriority = 63;
      v15 = (_KPRCB *)v12[v13];
      a1->ProcessorEntries[v14].Prcb = v15;
      a1->ProcessorEntries[v14].SharedReadyQueue = 0LL;
      SharedReadyQueue = v15->SharedReadyQueue;
      if ( SharedReadyQueue )
      {
        IdleState = v15->IdleState;
        if ( (IdleState & 0x10) == 0
          || ((SchedulerSubNode = v15->SchedulerSubNode, KiForceParkingConfiguration) && (IdleState & 0x20) != 0
            ? (NonParkedSet = ~SchedulerSubNode->ForceParkRequestSet)
            : (NonParkedSet = SchedulerSubNode->NonParkedSet),
              (SharedReadyQueue->Affinity & NonParkedSet) == 0) )
        {
          a1->ProcessorEntries[v13].SharedReadyQueue = v15->SharedReadyQueue;
        }
      }
      NextThread = (__int64)v15->NextThread;
      a1->ProcessorEntries[v13].CompareThread = (_KTHREAD *)NextThread;
      if ( !NextThread )
      {
        NextThread = (__int64)v15->CurrentThread;
        a1->ProcessorEntries[v13].CompareThread = (_KTHREAD *)NextThread;
      }
      if ( v15->NextThread == (_KTHREAD *)NextThread )
      {
        a1->ProcessorEntries[v13].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        AllCompareThreadStateFlags = a1->ProcessorEntries[v13].AllCompareThreadStateFlags;
        if ( v15 == KeGetCurrentPrcb() )
        {
          v20 = AllCompareThreadStateFlags | 4;
        }
        else
        {
          v20 = AllCompareThreadStateFlags & 0xFB;
        }
        a1->ProcessorEntries[v13].AllCompareThreadStateFlags = v20;
      }
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
      {
        goto LABEL_21;
      }
      v29 = 0;
      v33 = 0;
      if ( NextThread == a3 )
      {
        goto LABEL_45;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
      {
        break;
      }
LABEL_21:
      v21 = ((v15->IdleState & 1) == 0) | a1->ProcessorEntries[v14].AllCompareThreadStateFlags & 0xFE;
      a1->ProcessorEntries[v14].AllCompareThreadStateFlags = v21;
      v22 = v21 ^ ((v15->PriorityState->AllFields >> 6) ^ v21) & 2;
      a1->ProcessorEntries[v14].AllCompareThreadStateFlags = v22;
      if ( ((v22 >> 1) & 1) > v10 )
      {
        v10 = (v22 >> 1) & 1;
      }
      v13 = (unsigned int)(v13 + 1);
      v34 = v13;
      if ( (unsigned int)v13 >= v8 )
      {
        LODWORD(v6) = v36;
        goto LABEL_5;
      }
    }
    v29 = 1;
    v33 = 1;
LABEL_45:
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( KiIsThreadStateControlledByProcessor(NextThread, v15) )
      {
        KiUpdateVPBackingThreadPriority((struct _KTHREAD *)NextThread, (__int64)v15, v28, 1);
        LODWORD(v13) = v34;
        v29 = v33;
      }
      a3 = v35;
    }
    if ( v29 )
    {
      *(_QWORD *)(NextThread + 64) = 0LL;
    }
    goto LABEL_21;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v7 = *(unsigned __int8 **)(v4 + 36632);
    v8 = *v7;
    v9 = v7 + 8;
  }
  else
  {
    v9 = 0LL;
    v8 = 0;
  }
  v10 = KiIsolationWidthLogicalProcessor;
  v32 = v9;
  if ( v8 )
  {
    goto LABEL_10;
  }
LABEL_5:
  a1->IsolationWidth = v6;
  a1->MaximumThreadIsolationWidth = v10;
  a1->ProcessorCount = v8;
  if ( (_DWORD)v6 )
  {
    LOBYTE(Prcb) = *(_BYTE *)(*(_QWORD *)(v4 + 36632) + 1LL);
  }
  else
  {
    LOBYTE(Prcb) = 0;
  }
  a1->ScanStart = (unsigned __int8)Prcb;
  if ( v10 )
  {
    v25 = 0LL;
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      Prcb = a1->ProcessorEntries[i].Prcb;
      if ( a1->ProcessorEntries[i].CompareThread != Prcb->SmtIsolationThread )
      {
        v25 = &a1->ProcessorEntries[i];
        break;
      }
    }
    for ( j = 0LL; (unsigned int)j < v8; j = (unsigned int)(j + 1) )
    {
      Prcb = (_KPRCB *)&a1->ProcessorEntries[j];
      if ( Prcb != (_KPRCB *)v25 )
      {
        a1->ProcessorEntries[j].CompareThread = v25->CompareThread;
        LOBYTE(Prcb) = v25->AllCompareThreadStateFlags | 0x20;
        a1->ProcessorEntries[j].AllCompareThreadStateFlags = (unsigned __int8)Prcb;
      }
    }
  }
  return (char)Prcb;
}
