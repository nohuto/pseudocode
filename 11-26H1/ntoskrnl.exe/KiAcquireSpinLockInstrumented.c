/*
 * XREFs of KiAcquireSpinLockInstrumented
 * Callers:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     BgpFwAcquireLock
 *     EtwpApcPoolThunk
 *     EtwpCovSampTryAcquireBufferLock
 *     EtwpEnqueueAvailableBuffer
 *     EtwpLockBufferList
 *     EtwpTraceStackKey
 *     ExGenRandom
 *     ExpUpdateTimerConfigurationWorker
 *     HalpPCIAcquireConfigSpaceLock
 *     HalpPCIConfig
 *     IopCompleteIrpInFileObjectList
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopQueueThreadIrp
 *     IopSetLockOperationProcess
 *     KeAcquireInterruptSpinLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCheckAndApplyBamQos
 *     KeSetTimer2
 *     KeSynchronizeExecution
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KiTimer2Expiration
 *     KxAcquireSpinLock
 *     PfSnActiveTraceGetNext
 *     PopFxActivateComponentDependents
 *     PopFxProcessWork
 *     PoSetProcessorQos
 *     PpmIdleSnapConcurrency
 *     PsGetJobProperty
 *     PsGetThreadProperty
 * Callees:
 *     KxWaitForSpinLockAndAcquire
 */

void __fastcall KiAcquireSpinLockInstrumented(volatile signed __int32 *a1)
{
  int v1; // r8d
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int InterruptCount; // r14d
  int v5; // ebp
  char v6; // si
  int v7; // eax
  unsigned __int64 v8; // r9
  _DWORD *EtwSupport; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rax

  v1 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    InterruptCount = 0;
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v12 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v12;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  if ( _interlockedbittestandset64(a1, 0LL) )
  {
    v7 = KxWaitForSpinLockAndAcquire(a1);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v1 = v7;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v7;
  }
  if ( v6 )
  {
    v8 = __rdtsc();
    EtwSupport = KeGetCurrentPrcb()->EtwSupport;
    v10 = *((unsigned __int8 *)EtwSupport + 272);
    if ( (unsigned __int8)v10 >= 8u )
    {
      ++EtwSupport[69];
    }
    else
    {
      *((_BYTE *)EtwSupport + 272) = v10 + 1;
      v11 = 8LL * v10;
      *(_QWORD *)&EtwSupport[v11 + 4] = v8;
      EtwSupport[v11 + 8] = v8 - v5;
      EtwSupport[v11 + 9] = v1;
      *(_QWORD *)&EtwSupport[v11 + 6] = a1;
      EtwSupport[v11 + 10] = InterruptCount;
      LOBYTE(EtwSupport[v11 + 11]) = 0;
    }
  }
}
