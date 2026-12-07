/*
 * XREFs of PsGetIoPriorityThread
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 *     ?KiAbTryIncrementIoWaiterCounts@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@0@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     CcBoostLowPriorityWorkerThread
 *     CcScheduleReadAheadNuma
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 *     ExpApplyPrewaitBoost
 *     ExpApplyPriorityBoost
 *     ExpWorkerThread
 *     FsRtlpWaitForIoAtEof
 *     IopBuildAsynchronousFsdRequest
 *     MiCompleteRestrictedImageFault
 *     MiFinishMdlForMappedFileFault
 *     MiInitializeFlushPacket
 *     MiInitializePageFileInPageSupport
 *     MiIssueFlowThroughFault
 *     MiLogRelocationRva
 *     MiPfPutPagesInTransition
 *     MiProtoFaultLog
 *     MmPrefetchVirtualAddresses
 *     NtSetInformationVirtualMemory
 *     PfFileInfoNotify
 *     PfSnBeginScenario
 *     PfSnLogPageFault
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetIoPriorityThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  int v3; // edx

  result = (*(_DWORD *)(a1 + 1440) >> 9) & 7;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 672LL);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 1084);
    if ( (int)result >= v3 )
    {
      result = (unsigned int)v3;
    }
  }
  if ( (int)result < 2 && (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    if ( *(_DWORD *)(a1 + 1504) )
    {
      return 2LL;
    }
  }
  return result;
}
