/*
 * XREFs of HvlpReleaseHypercallPage
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlEnterSleepState
 *     HvlFlushRangeListTb
 *     HvlGetDeviceCapabilities
 *     HvlGetGpaPagesAccessState
 *     HvlGetMicrocodeLatency
 *     HvlGetRootVpSharedPages
 *     HvlGetSparseGpaPagesAccessState
 *     HvlGetSyntheticMachineCheckContext
 *     HvlGetSystemPasidCapabilities
 *     HvlGetTrustedIoStatus
 *     HvlHvDebuggerPowerHandler
 *     HvlLpReadCpuid
 *     HvlLpReadMultipleMsr
 *     HvlLpWritebackInvalidate
 *     HvlLpWriteMultipleMsr
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyDebugDeviceAvailable
 *     HvlNotifyHpetEnabled
 *     HvlNotifyPageHeat
 *     HvlNotifyRootCrashdump
 *     HvlpApplyIoCachePolicy
 *     HvlParkedVirtualProcessors
 *     HvlpCheckTscSync
 *     HvlpCreateRootVirtualProcessor
 *     HvlpDepositPages
 *     HvlpDetermineEnlightenments
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpGetLogicalProcessorProperty
 *     HvlpGetVpIndexFromApicId
 *     HvlpInitializePowerStatistics
 *     HvlpInvokeGetPageListHypercall
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogIommuInitStatus
 *     HvlpLpCpuid
 *     HvlpMapStatisticsPage
 *     HvlpQueryExtendedCapabilities
 *     HvlpQueryHypervisorSchedulerType
 *     HvlPrepareForHibernate
 *     HvlPrepareForSecureHibernate
 *     HvlpSecureFlushLargeRangeList
 *     HvlpSetPowerProperty
 *     HvlpSetupSchedulerAssist
 *     HvlpSlowAcknowledgePageRequest
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlpStartLogicalProcessor
 *     HvlpStartVirtualProcessor
 *     HvlpUpdateLpcbIndex
 *     HvlpWithdrawPages
 *     HvlQueryAssociatedProcessors
 *     HvlQueryBootZeroMemory
 *     HvlQueryHypervisorTscAdjustment
 *     HvlQueryNumaDistance
 *     HvlRegisterDeviceId
 *     HvlRetargetDeviceInterrupt
 *     HvlSetHpetConfig
 *     HvlSetPartitionProperty
 *     HvlSetQpcBias
 *     HvlSetSystemMachineCheckProperty
 *     HvlSetSystemSleepProperty
 *     HvlSetupPhysicalFaultNotificationQueue
 *     HvlStartBootLogicalProcessors
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlWakeVirtualProcessors
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HvlpReleaseHypercallPage(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  _SLIST_ENTRY *v3; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v5; // r8d
  __int64 HypercallCachedPages; // rdx
  _DWORD *SchedulerAssist; // r8
  unsigned __int64 v8; // rbx
  int v9; // ett

  result = *a1;
  if ( (result & 1) != 0 )
  {
    v3 = (_SLIST_ENTRY *)*((_QWORD *)a1 + 2);
    v3[1].Next = (_SLIST_ENTRY *)*((_QWORD *)a1 + 3);
    return (__int64)RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*((_QWORD *)a1 + 1) + 35968LL), v3);
  }
  else if ( (result & 2) != 0 )
  {
    v8 = *((unsigned __int8 *)a1 + 8);
    if ( (unsigned __int8)v8 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = *((_BYTE *)a1 + 8);
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v8);
    }
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = a1[3];
    if ( (v5 & 1) != 0 )
    {
      HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages;
    }
    else
    {
      HypercallCachedPages = 0LL;
      if ( (v5 & 2) != 0 )
      {
        HypercallCachedPages = (__int64)CurrentPrcb->HypercallCachedPages + 4096;
      }
    }
    result = *((_QWORD *)a1 + 3);
    *(_QWORD *)(HypercallCachedPages + 16) = result;
    if ( *((_BYTE *)a1 + 8) )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        LODWORD(result) = *SchedulerAssist;
        do
        {
          v9 = result;
          result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
        }
        while ( v9 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick();
        }
      }
      _enable();
    }
  }
  return result;
}
