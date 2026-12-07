/*
 * XREFs of KiReleaseSpinLockInstrumented
 * Callers:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     BgpFwReleaseLock
 *     CmpArmLazyWriter
 *     EtwpApcPoolThunk
 *     EtwpCovSampCaptureApc
 *     EtwpTraceStackKey
 *     ExGenRandom
 *     ExpDeleteTimer
 *     ExpUpdateTimerConfigurationWorker
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateLock
 *     HalpPCIReleaseConfigSpaceLock
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementCompletionContextUsageCount
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 *     IopSetLockOperationProcess
 *     KeCheckAndApplyBamQos
 *     KeIntSteerPeriodic
 *     KeReleaseInterruptSpinLock
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     KeSynchronizeExecution
 *     KiCallInterruptServiceRoutine
 *     KiCheckForPendingQosUpdate
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KiTimer2Expiration
 *     KxReleaseSpinLock
 *     PfSnActiveTraceGetNext
 *     PopFxActivateComponentDependencies
 *     PopFxActivateComponentDependents
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxDispatchPluginWorkOnce
 *     PopFxEnableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PoSetProcessorQos
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleSnapConcurrency
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsGetJobProperty
 *     PsGetThreadProperty
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseSpinLockInstrumented(volatile signed __int64 *a1, __int64 a2)
{
  _InterlockedAnd64(a1, 0LL);
  return PerfLogSpinLockRelease(a1, a2, __rdtsc());
}
