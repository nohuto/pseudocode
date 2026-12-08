/*
 * XREFs of KeInitSystem
 * Callers:
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_Servicing_FlushQueuedDpcsAtDispatchLevel__private_IsEnabledDeviceUsageNoInline
 *     HviIsAnyHypervisorPresent
 *     KdEncodeDataBlock
 *     KeEnumerateNextProcessor
 *     KeExpandKernelStackAndCalloutEx
 *     KeFreeInitializationCode
 *     KeGetPrcb
 *     KeGetTopologySiblingGroupAffinityForProcessor
 *     KeInitializeCatRegisters
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeRelaxTimingConstraints
 *     KiApplyDpcVerificationScaleSettings
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiDetectTsx
 *     KiEpfInitialize
 *     KiInitDpcThresholds
 *     KiInitDynamicTraceSupport
 *     KiInitializeIdealProcessorRebalancer
 *     KiInitializeNormalPriorityAntiStarvationPolicies
 *     KiInitializeProcessor
 *     KiInitializeReservedCpuSets
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiInitializeVelocity
 *     KiInitMachineDependent
 *     KiInitSupervisorStateExtensionHost
 *     KiIntSteerInit
 *     KiRcuSystemInitialize
 *     KiStartDpcThread
 *     MmFreeLoaderBlock
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char __fastcall KeInitSystem(int a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v2; // rdx
  int v3; // eax
  int v4; // eax
  ULONG ActiveProcessorCount; // r15d
  _BOOL8 v6; // rcx
  unsigned int v7; // eax
  ULONG i; // edi
  __int64 v9; // r14
  __int64 Prcb; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int v17; // edx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  NTSTATUS v22; // eax
  int v23; // r8d
  unsigned int j; // r10d
  int v25; // r10d
  __int64 v26; // r11
  __int64 v27; // r8
  __int64 v28; // r11
  __int64 v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+38h] [rbp-61h] BYREF
  __int128 v31; // [rsp+40h] [rbp-59h] BYREF
  __int16 v32; // [rsp+50h] [rbp-49h]
  int v33; // [rsp+52h] [rbp-47h]
  __int16 v34; // [rsp+56h] [rbp-43h]
  struct _EVENT_DATA_DESCRIPTOR v35[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v36; // [rsp+80h] [rbp-19h]
  __int64 v37; // [rsp+88h] [rbp-11h]
  __int64 *v38; // [rsp+90h] [rbp-9h]
  __int64 v39; // [rsp+98h] [rbp-1h]
  __int128 *v40; // [rsp+A0h] [rbp+7h]
  __int64 v41; // [rsp+A8h] [rbp+Fh]

  switch ( a1 )
  {
    case 0:
      CurrentPrcb = KeGetCurrentPrcb();
      if ( (unsigned int)(KeRegistryState - 1) <= 0xFFFE )
      {
        KiMaximumSubNodeSize = KeRegistryState;
        if ( (unsigned __int16)KeRegistryState > (unsigned int)KiMaximumGroupSize )
        {
          KiMaximumSubNodeSize = KiMaximumGroupSize;
        }
      }
      if ( (KeFeatureBits2 & 0x8000) != 0 && KiDisableTsx && (CurrentPrcb->MsrIa32TsxCtrl & 3) != 3 )
      {
        v2 = CurrentPrcb->MsrIa32TsxCtrl | 3;
        CurrentPrcb->MsrIa32TsxCtrl = v2;
        __writemsr(0x122u, v2);
      }
      KiTsxSupported = KiDetectTsx();
      KiRcuSystemInitialize(CurrentPrcb);
      v3 = 0;
      if ( !CurrentPrcb->SchedulerAssist )
      {
        goto LABEL_14;
      }
      if ( KiSchedulerAssistThreadFlagOverride == 1 )
      {
        KiSchedulerAssistThreadFlagEnabled = 1;
LABEL_15:
        _interlockedbittestandset(&CurrentPrcb->IdleThread->Header.Lock, 0x16u);
        goto LABEL_16;
      }
      v3 = 1;
      if ( KiSchedulerAssistThreadFlagOverride == 2 )
      {
        KiSchedulerAssistThreadFlagEnabled = 0;
      }
      else
      {
LABEL_14:
        KiSchedulerAssistThreadFlagEnabled = v3;
        if ( v3 )
        {
          goto LABEL_15;
        }
      }
LABEL_16:
      if ( (unsigned int)(KiVpThreadSystemWorkPriority - 1) > 0x1E )
      {
        KiVpThreadSystemWorkPriority = 1;
      }
      if ( CurrentPrcb->SchedulerAssist )
      {
        KiIrqlFlags |= 1u;
      }
      KeInitializeCatRegisters();
      v4 = KeInitializeTimerTable(CurrentPrcb);
      if ( v4 < 0 )
      {
        KeBugCheckEx(0x31u, v4, 1uLL, 0LL, 0LL);
      }
      KiInitializeVelocity();
      return 1;
    case 1:
      KiInitDynamicTraceSupport();
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      KiDpcWatchdogConfigurationLock = 0LL;
      KiClockKeepAliveCycle = (ActiveProcessorCount + (KeMaximumIncrement + 29999999) / KeMaximumIncrement - 1)
                            / ActiveProcessorCount;
      if ( KiForceBugcheckForDpcWatchdog || !HviIsAnyHypervisorPresent() )
      {
LABEL_32:
        KiInitDpcThresholds();
        if ( ViVerifierEnabled )
        {
          v7 = KeVerifierDpcScalingFactor;
          if ( !KeVerifierDpcScalingFactor )
          {
            v7 = 1;
            KeVerifierDpcScalingFactor = 1;
          }
          if ( v7 > 0x64 )
          {
            KeVerifierDpcScalingFactor = 100;
          }
          KiApplyDpcVerificationScaleSettings();
        }
        for ( i = 0; i < ActiveProcessorCount; ++i )
        {
          v9 = KiProcessorBlock[i];
          KiInitializeProcessor(v9);
          if ( KeThreadDpcEnable && (int)KiStartDpcThread(v9) < 0 )
          {
            return 0;
          }
        }
        if ( !KiComputeNumaCosts() || (int)KiComputeDispatchInterruptCost() < 0 )
        {
          return 0;
        }
        *((_QWORD *)&v31 + 1) = KeActiveProcessors.Bitmap[0];
        *(_QWORD *)&v31 = &KeActiveProcessors;
        v33 = 0;
        v34 = 0;
        LODWORD(v29) = 0;
        v32 = 0;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v29, (unsigned __int16 **)&v31) )
        {
          Prcb = KeGetPrcb(v29);
          if ( (int)KiInitializeSingleDpcRuntimeHistoryHashTable(Prcb) < 0 )
          {
            return 0;
          }
        }
        if ( (_BYTE)KiKernelCetEnabled )
        {
          LOBYTE(KiKernelCetLogging) = 1;
          dword_140FC32A8 = 10;
        }
        SymCryptInitEnvWindowsKernelmodeWin8_1nLater(6750220);
        KiIntSteerInit(1);
        KiInitSupervisorStateExtensionHost(v13, v12);
        if ( !KiInitMachineDependent() )
        {
          return 0;
        }
        v14 = *(unsigned int *)(KiProcessorBlock[0] + 68);
        v15 = v14 * (unsigned __int64)KeMaximumIncrement / 0xA;
        KiShortExecutionCycles = v15 / 0xF0;
        v16 = v15 / 3;
        KiCyclesPerClockQuantum = v15 / 3;
        KiDirectQuantumTarget = v15 / 3;
        KiLockQuantumTarget = 3 * (v15 / 3);
        if ( (KiVelocityFlags & 0x40000) != 0 )
        {
          KiCyclesPerClockQuantum = (unsigned int)v16 / 6;
          KiLockQuantumTarget = 2 * ((unsigned int)v16 / 6);
        }
        v17 = KiLongDpcRuntimeThreshold;
        _BitScanReverse64(&v18, 6000000 * v14);
        KiFavoredCoreCycleTimeBits = v18;
        if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
        {
          v17 = 50;
          KiLongDpcRuntimeThreshold = 50;
        }
        if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
        {
          KiLongDpcQueueThreshold = 2;
        }
        v19 = *(unsigned int *)(KiProcessorBlock[0] + 68);
        KiLongDpcRuntimeThresholdCycles = v17 * *(_DWORD *)(KiProcessorBlock[0] + 68);
        qword_140FC0408 = v19 * (unsigned int)dword_140FC0404;
        v20 = dword_140FC01F0;
        qword_140FC0418 = *(unsigned int *)(KiProcessorBlock[0] + 68) * (unsigned __int64)(unsigned int)dword_140FC0410;
        if ( (unsigned int)dword_140FC01F0 < 0x1F4 )
        {
          v20 = 500;
          dword_140FC01F0 = 500;
        }
        if ( v20 > 0x989680 )
        {
          dword_140FC01F0 = 10000000;
        }
        v21 = dword_140FC01EC;
        if ( (unsigned int)dword_140FC01EC < 0x3E8 )
        {
          v21 = 1000;
          dword_140FC01EC = 1000;
        }
        if ( v21 > 0x7270E00 )
        {
          dword_140FC01EC = 120000000;
        }
        KdEncodeDataBlock();
        v22 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)KiVerifyScopesExecute, 0LL, 0xC000uLL, 1u, 0LL);
        if ( v22 < 0 )
        {
          KeBugCheckEx(0x32u, v22, 0x5356694BuLL, 0LL, 0LL);
        }
        KiInitializeIdealProcessorRebalancer();
        LODWORD(KiPristineTriageDumpSize) = 268288;
        LODWORD(KiPristineTriageDumpAllocationDpc) = 275;
        qword_140F15B58 = (__int64)KiPristineTriageDumpAllocationWorker;
        qword_140F15B60 = 0LL;
        qword_140F15B78 = 0LL;
        qword_140F15B50 = 0LL;
        KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(KiSystemCpuPartition + 40));
        return 1;
      }
      if ( HvlHypervisorConnected )
      {
        v6 = (HvlEnlightenments & 0x20) != 0;
        if ( (HvlEnlightenments & 0x20) == 0 )
        {
LABEL_31:
          KeRelaxTimingConstraints(v6);
          goto LABEL_32;
        }
      }
      else
      {
        LODWORD(v6) = 1;
      }
      KeDpcWatchdogPeriodMs = 0;
      KeDpcTimeoutMs = 0;
      KeDpcSoftTimeoutMs = 0;
      KeDpcCumulativeSoftTimeoutMs = 0;
      KeDpcWatchdogProfileCumulativeDpcThresholdMs = 0;
      KeDpcWatchdogProfileSingleDpcThresholdMs = 0;
      goto LABEL_31;
    case 2:
      if ( (unsigned int)Feature_Servicing_FlushQueuedDpcsAtDispatchLevel__private_IsEnabledDeviceUsageNoInline() )
      {
        TlgRegisterAggregateProviderEx(
          (__int64)&dword_140E06F80,
          (__int64)KiTraceLogControlCallback,
          (__int64)&dword_140E06F80);
      }
      else
      {
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          (__int64)&dword_140E06F80,
          (__int64)KiTraceLogControlCallback,
          (__int64)&dword_140E06F80);
      }
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06F48, 0LL, 0LL);
      if ( KiDisablePointerParameterAlignmentValidation
        && (unsigned int)dword_140E06F80 > 5
        && tlgKeywordOn((__int64)&dword_140E06F80, 0x400000000000LL) )
      {
        LODWORD(v29) = v23;
        v37 = 4LL;
        v36 = &v29;
        v30 = 0x1000000LL;
        v38 = &v30;
        v39 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F80,
          (unsigned __int8 *)&byte_14005DBD7,
          0LL,
          0LL,
          4u,
          v35);
      }
      KiIntSteerInit(2);
      for ( j = 0; j < (unsigned int)KeNumberProcessors_0; j = v25 + 1 )
      {
        v31 = 0LL;
        KeGetTopologySiblingGroupAffinityForProcessor(KiProcessorBlock[j], 5, &v31);
        if ( v26 != (_QWORD)v31 )
        {
          if ( (unsigned int)dword_140E06F80 > 5 && tlgKeywordOn((__int64)&dword_140E06F80, 0x400000000000LL) )
          {
            v30 = v27;
            v36 = &v30;
            v37 = 8LL;
            v38 = &v29;
            v29 = v28;
            v40 = &v31;
            v39 = 8LL;
            *(_QWORD *)&v31 = 0x1000000LL;
            v41 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06F80,
              (unsigned __int8 *)&word_14005DC4E,
              0LL,
              0LL,
              5u,
              v35);
          }
          return 1;
        }
      }
      break;
    case 3:
      KiInitializeReservedCpuSets();
      break;
    default:
      ExAcquireFastMutexUnsafe(&KiDynamicProcessorLock);
      MmFreeLoaderBlock();
      KeLoaderBlock_0 = 0LL;
      ExReleaseFastMutexUnsafe(&KiDynamicProcessorLock);
      KiInitializeNormalPriorityAntiStarvationPolicies();
      if ( KiForceBugcheckForDpcWatchdog || !HviIsAnyHypervisorPresent() )
      {
        KeEnableWatchdogTimeout = 1;
      }
      KiEpfInitialize();
      KeFreeInitializationCode();
      KiDiscardableInitState = -336860181;
      break;
  }
  return 1;
}
