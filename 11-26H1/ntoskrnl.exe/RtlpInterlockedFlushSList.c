/*
 * XREFs of RtlpInterlockedFlushSList
 * Callers:
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ?SmNotifyWriteBatchComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDrainReadContextList@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     CmUnRegisterCallback
 *     EtwpCancelPendingApcs
 *     EtwpCovSampCaptureFreeLookasides
 *     EtwpCovSampCaptureQueueDpc
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpCovSampLookasideFlushFreeListToCleanupList
 *     EtwpFreeApcPool
 *     EtwpFreeStackCache
 *     ExFlushLookasideListEx
 *     ExpFlushGeneralLookaside
 *     ExpPlProcessNotifications
 *     ExpWorkerFactoryDeferredThreadCreation
 *     KiFreeTemporaryStacks
 *     MiDeleteDeferredCloneDescriptors
 *     MiDrainZeroLookasides
 *     MiFreePageFileHashPfns
 *     MiInsertPteTracker
 *     MiRemoveNonIdealCachedStacks
 *     MiStoreDrainWriteSupports
 *     MiSystemPeriodicTick
 *     ObpInitStackAndObjectTables
 *     ObpStopRuntimeStackTrace
 *     PfFbBufferListFlushStandby
 *     PfpFlushBuffers
 *     PfpFlushEventBuffers
 *     PfTAccessTracingCleanup
 *     PfTCleanup
 *     RtlpDynamicLookasideFlush
 *     RtlpHpVsContextCompact
 *     RtlpHpVsContextFree
 *     SmHwAcceleratorPartitionCtxCleanup
 *     ViPoolDelayFreeTrimThreadRoutine
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedFlushSList(PSLIST_HEADER ListHead)
{
  _SLIST_HEADER v1; // rax
  signed __int64 Alignment; // rbx
  _SLIST_HEADER v3; // rt0
  unsigned __int8 v4; // tt

  _m_prefetchw(ListHead);
  v1 = *ListHead;
  do
  {
    Alignment = v1.Alignment;
    LOWORD(Alignment) = 0;
    v3 = v1;
    v4 = _InterlockedCompareExchange128((volatile signed __int64 *)ListHead, 0LL, Alignment, (signed __int64 *)&v3);
    v1 = v3;
  }
  while ( !v4 );
  v1.Alignment = v1.Region;
  LOBYTE(v1.Alignment) = *((_BYTE *)&v1.HeaderX64 + 8) & 0xF0;
  return (PSLIST_ENTRY)v1.Alignment;
}
