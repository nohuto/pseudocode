/*
 * XREFs of KeWakeAddressAll
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ExpAeThresholdInitWorker
 *     ExpGetPoolTagInfoTarget
 *     ExpLimitInsertDpc
 *     KeQueryTotalCycleTimeThread
 *     KeSignalCallDpcSynchronize
 *     KeStartAllProcessors
 *     KeTryToFreezeThreadStack
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiAdjustUserIsolationDomainThread
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetSystemTimeDpc
 *     KiSwapDirectoryTableBaseTarget
 *     MiAddMemoryDpcTarget
 *     MiChangeSlabIdentitiesDpc
 *     MiDbgCopyMemoryTarget
 *     MiDemoteSlabEntriesDpc
 *     MiFreeUnusedPfnPagesDpc
 *     MiJumpStackTarget
 *     MiMakeIoRangePermanentDpc
 *     MiReapplyImportOptimizationIsr
 *     MiSpecialPurposeMemoryCacheUpdateDpc
 *     MiUpdatePageThresholdsDpc
 *     MiUpdatePartitionCacheMemoryDpc
 *     MiWritePteHighLevelIsr
 *     PspUpdateContainerImpersonation
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 */

__int64 __fastcall KeWakeAddressAll(unsigned __int64 a1)
{
  bool v2; // bl
  __int64 result; // rax
  unsigned __int64 v4; // rsi
  _DWORD *SchedulerAssist; // r8
  int v6; // ett
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-148h] BYREF
  __int64 v12; // [rsp+20h] [rbp-128h] BYREF
  _QWORD v13[33]; // [rsp+28h] [rbp-120h] BYREF

  _InterlockedOr(v11, 0);
  v2 = KeDisableInterrupts();
  memset_0(v13, 0, 0x100uLL);
  result = (__int64)KiHaltOnAddressHashTable;
  v4 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(a1 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v4 )
  {
    v12 = 2097153LL;
    memset_0(v13, 0, 0x100uLL);
    while ( 1 )
    {
      v7 = *(_QWORD *)(v4 + 8);
      v8 = *(_QWORD *)(v4 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v4 + 24), 1) )
      {
        v9 = *(_QWORD *)(v7 + 200);
        v10 = *(unsigned __int8 *)(v7 + 208);
        if ( (unsigned __int16)v12 > (unsigned __int16)v10 )
        {
          goto LABEL_18;
        }
        if ( WORD1(v12) > (unsigned __int16)v10 )
        {
          break;
        }
      }
LABEL_11:
      v4 = v8;
      if ( !v8 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          result = HvlWakeVirtualProcessors((__int64)&v12);
        }
        else
        {
          result = HalRequestIpi(0, (unsigned __int16 *)&v12);
        }
        goto LABEL_2;
      }
    }
    LOWORD(v12) = v10 + 1;
LABEL_18:
    v13[v10] |= v9;
    goto LABEL_11;
  }
LABEL_2:
  if ( v2 )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v6 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v6 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
  }
  return result;
}
