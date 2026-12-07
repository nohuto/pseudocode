/*
 * XREFs of InitializeSListHead
 * Callers:
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?StInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampLookasideControlInitialize
 *     EtwpCovSampLookasideInitialize
 *     EtwpEnableStackCaching
 *     EtwpInitializeApcPool
 *     EtwpInitializeCompression
 *     ExInitializeLookasideListExInternal
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideListInternal
 *     ExInitializeSystemLookasideList
 *     HvlpSetupCachedHypercallPages
 *     KiInitPrcb
 *     MiAbsorbPossibleEngineChanges
 *     MiCreatePagefile
 *     MiCreateTopLevelUltraMappings
 *     MiInitializeNuma
 *     MiInitializePageFaultResources
 *     MiInitializePartition
 *     MiInitializePartitionFreeZeroLists
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MmInitializeProcessAddressSpace
 *     PfFbBufferListInitialize
 *     PfTAccessTracingInitialize
 *     PfTInitialize
 *     RtlpDynamicLookasideInitialize
 *     RtlpHpVsSlotCreate
 *     RtlStdInitializeStackDatabase
 *     VfPoolInitPhase1
 *     ViTargetDriversAllocateVerifiedData
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 * Callees:
 *     RtlRaiseStatus
 */

void __stdcall InitializeSListHead(PSLIST_HEADER SListHead)
{
  if ( ((unsigned __int8)SListHead & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *SListHead = 0LL;
}
