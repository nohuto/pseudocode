/*
 * XREFs of KeLeaveGuardedRegion
 * Callers:
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     CreateMiniNtBootKey
 *     DifKeLeaveGuardedRegionWrapper
 *     EtwTracePageFault
 *     ExpCleanupAutoExpandPushLock
 *     ExSaAllocate
 *     ExSaFree
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeInsertCallbackRegistrationEntry
 *     KeRemoveCallbackRegistrationEntry
 *     KiExecuteDpc
 *     KiReleaseDpcCorralLock
 *     MiProcessWsInSwapRanges
 *     MmWaitForCacheManagerPrefetch
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObIsDosDeviceLocallyMapped
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpLookupObjectName
 *     ObpPushRefDerefInfo
 *     ObpPushStackInfoQueue
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpRegisterObject
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObQueryDeviceMapInformation
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWorkPool
 *     PspExitThread
 *     PsPicoWalkUserStack
 *     PspTlsAlloc
 *     PsTlsFree
 *     PsTlsSetValue
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlCSparseBitmapLeaveLockingRegion
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpTryAcquireNonCriticalLockExclusive
 *     RtlpHpVsContextAllocate
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlSparseArrayElementAllocate
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     sub_1408811DC
 *     sub_140A21A4C
 *     sub_140A21DF8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A2373C
 *     sub_140A23950
 *     sub_140A247E8
 *     sub_140A24C00
 *     sub_140A24D4C
 *     sub_140A24F60
 *     sub_140A260F4
 *     sub_140A264A4
 *     sub_140A2666C
 *     sub_140A26834
 *     sub_140A269B4
 *     sub_140A26F40
 *     sub_140A27024
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 *     WbSetWowTrapFrame
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

void KeLeaveGuardedRegion(void)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
