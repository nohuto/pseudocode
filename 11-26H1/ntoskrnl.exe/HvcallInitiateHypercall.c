/*
 * XREFs of HvcallInitiateHypercall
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
 *     HvlInvokeHypervisorDebugger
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
 *     HvlNotifyLongSpinWait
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
 *     HvlRequestProcessorHalt
 *     HvlRetargetDeviceInterrupt
 *     HvlSendSyntheticClusterIpi
 *     HvlSetHpetConfig
 *     HvlSetPartitionProperty
 *     HvlSetQpcBias
 *     HvlSetSystemMachineCheckProperty
 *     HvlSetSystemSleepProperty
 *     HvlSetupPhysicalFaultNotificationQueue
 *     HvlStartBootLogicalProcessors
 *     HvlSwitchVirtualAddressSpace
 *     HvlUnmapDeviceInterrupt
 *     HvlUnmapDmaRanges
 *     HvlWakeVirtualProcessors
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwpLogKernelEvent
 *     HvcallpNoHypervisorPresent
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvcallInitiateHypercall(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // si
  __int64 result; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  bool i; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edi
  unsigned int v16; // edx
  __int64 v17; // rcx
  int v18; // [rsp+38h] [rbp-31h] BYREF
  char v19; // [rsp+3Ch] [rbp-2Dh]
  __int16 v20; // [rsp+3Dh] [rbp-2Ch]
  char v21; // [rsp+3Fh] [rbp-2Ah]
  __int128 v22; // [rsp+40h] [rbp-29h]
  __int128 v23; // [rsp+50h] [rbp-19h]
  _QWORD v24[4]; // [rsp+60h] [rbp-9h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
  {
    v6 = 0;
    goto LABEL_11;
  }
  v6 = 1;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v15) = 30;
LABEL_21:
    *(_QWORD *)&v22 = EtwpGetPerfCounter();
    goto LABEL_5;
  }
  v16 = *(_DWORD *)(qword_140FCAC80 + 4520);
  v15 = 0;
  i = !_BitScanForward((unsigned int *)&v17, v16);
  if ( !i )
  {
    do
    {
      v16 &= v16 - 1;
      if ( 32 * v17 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + 32 * v17 + 4576) & 0x10) != 0 )
      {
        v15 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v17 + 4505);
      }
      i = !_BitScanForward((unsigned int *)&v17, v16);
    }
    while ( !i );
    if ( (v15 & 2) != 0 )
    {
      goto LABEL_21;
    }
  }
  *(_QWORD *)&v22 = 0LL;
LABEL_5:
  if ( (v15 & 4) != 0 )
  {
    *((_QWORD *)&v22 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v22 + 1) = 0LL;
  }
  if ( (v15 & 8) != 0 )
  {
    *(_QWORD *)&v23 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v23 = 0LL;
  }
  if ( (v15 & 0x10) != 0 )
  {
    *((_QWORD *)&v23 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v23 + 1) = 0LL;
  }
LABEL_11:
  result = HvcallCodeVa(a1, a2, a3);
  v8 = result;
  if ( v6 )
  {
    v21 = 0;
    v18 = (unsigned __int16)a1;
    v20 = (int)a1 < 0;
    v19 = BYTE2(a1) & 1;
    v24[2] = &v18;
    v24[3] = 8LL;
    v9 = *(_DWORD *)(EtwpHostSiloState + 4520);
    for ( i = !_BitScanForward((unsigned int *)&v11, v9); !i; i = !_BitScanForward((unsigned int *)&v11, v9) )
    {
      v9 &= v9 - 1;
      v12 = (unsigned int)v11;
      v13 = 32 * v11;
      if ( v13 + EtwpHostSiloState + 4556 )
      {
        if ( (*(_DWORD *)(v13 + EtwpHostSiloState + 4576) & 0x10) != 0 )
        {
          v14 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4505);
          v24[1] = 8LL;
          v24[0] = &v18 + 2 * v14;
          EtwpLogKernelEvent(
            (unsigned int)v24,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4504),
            2,
            3954,
            5246466);
        }
      }
    }
    return v8;
  }
  return result;
}
