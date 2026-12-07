/*
 * XREFs of HvlpAcquireHypercallPage
 * Callers:
 *     HvlChangeIsolatedMemoryVisibility
 *     HvlCollectLivedump
 *     HvlDmaGetDmaGuardEnabled
 *     HvlDmaGetHybridPassthroughReservedRegions
 *     HvlEnterSleepState
 *     HvlFlushRangeListTb
 *     HvlGetDeviceCapabilities
 *     HvlGetMicrocodeLatency
 *     HvlGetRootVpSharedPages
 *     HvlGetSyntheticMachineCheckContext
 *     HvlGetSystemPasidCapabilities
 *     HvlGetTrustedIoStatus
 *     HvlHvDebuggerPowerHandler
 *     HvlLpWritebackInvalidate
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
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
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 */

_QWORD *__fastcall HvlpAcquireHypercallPage(PHYSICAL_ADDRESS *a1, LONG a2, __int64 a3, __int64 a4)
{
  _QWORD *p_Next; // rbx
  struct _KPRCB *CurrentPrcb; // rbp
  PSLIST_ENTRY v10; // rax
  PHYSICAL_ADDRESS Next; // rax
  unsigned __int64 v13; // rdx
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // rax

  p_Next = 0LL;
  if ( (a2 & 8) != 0 )
  {
    goto LABEL_7;
  }
  if ( (HvlpFlags & 8) == 0 )
  {
    a1->LowPart = 4;
    goto LABEL_17;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v10 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
  p_Next = &v10->Next;
  if ( v10 )
  {
    a1->LowPart = 1;
    a1[1].QuadPart = (LONGLONG)CurrentPrcb;
    a1[2].QuadPart = (LONGLONG)v10;
    Next = (PHYSICAL_ADDRESS)v10[1].Next;
LABEL_5:
    a1[3] = Next;
    return p_Next;
  }
  if ( (a2 & 4) == 0 )
  {
LABEL_7:
    if ( a3 )
    {
      v13 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      p_Next = (_QWORD *)((v13 + a4 - 1) & 0xFFFFFFFFFFFFF000uLL);
      a1->LowPart = 2;
      if ( v13 >> 12 == (v13 + a4 - 1) >> 12 )
      {
        p_Next = (_QWORD *)((a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      CurrentIrql = KeGetCurrentIrql();
      LOBYTE(a1[1].LowPart) = CurrentIrql;
      if ( CurrentIrql < 2u )
      {
        v15 = KeGetCurrentIrql();
        if ( v15 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v13) = 2;
          KiRaiseIrqlProcessIrqlFlags(v15, v13);
        }
      }
      Next = MmGetPhysicalAddress(p_Next);
      goto LABEL_5;
    }
    a1->LowPart = 4;
LABEL_17:
    LOBYTE(a1[1].LowPart) = KeDisableInterrupts();
    a1[1].HighPart = a2;
    v16 = KeGetCurrentPrcb();
    if ( (a2 & 1) != 0 )
    {
      p_Next = v16->HypercallCachedPages;
    }
    else if ( (a2 & 2) != 0 )
    {
      p_Next = (char *)v16->HypercallCachedPages + 4096;
    }
    Next = (PHYSICAL_ADDRESS)p_Next[2];
    goto LABEL_5;
  }
  return 0LL;
}
