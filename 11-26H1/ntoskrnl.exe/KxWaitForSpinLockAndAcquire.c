/*
 * XREFs of KxWaitForSpinLockAndAcquire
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
 *     KiAcquireSpinLockInstrumented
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
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KxWaitForSpinLockAndAcquire(volatile signed __int32 *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  do
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v2);
    }
    else
    {
      _mm_pause();
    }
  }
  while ( *(_QWORD *)a1 || _interlockedbittestandset64(a1, 0LL) );
  return v2;
}
