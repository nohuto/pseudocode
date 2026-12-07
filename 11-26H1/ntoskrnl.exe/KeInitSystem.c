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

char __fastcall KeInitSystem(int a1, __int64 MsrIa32TsxCtrl)
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  ULONG ActiveProcessorCount; // r15d
  BOOL v9; // ecx
  unsigned int v10; // eax
  ULONG i; // edi
  __int64 v12; // r14
  __int64 Prcb; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int v20; // edx
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // eax
  NTSTATUS v25; // eax
  int v26; // r8d
  unsigned int j; // r10d
  int v28; // r10d
  __int64 v29; // r11
  __int64 v30; // r8
  __int64 v31; // r11
  __int64 v32; // [rsp+30h] [rbp-69h] BYREF
  __int64 v33; // [rsp+38h] [rbp-61h] BYREF
  __int128 v34; // [rsp+40h] [rbp-59h] BYREF
  __int16 v35; // [rsp+50h] [rbp-49h]
  int v36; // [rsp+52h] [rbp-47h]
  __int16 v37; // [rsp+56h] [rbp-43h]
  struct _EVENT_DATA_DESCRIPTOR v38[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v39; // [rsp+80h] [rbp-19h]
  __int64 v40; // [rsp+88h] [rbp-11h]
  __int64 *v41; // [rsp+90h] [rbp-9h]
  __int64 v42; // [rsp+98h] [rbp-1h]
  __int128 *v43; // [rsp+A0h] [rbp+7h]
  __int64 v44; // [rsp+A8h] [rbp+Fh]

  switch ( a1 )
  {
    case 0:
      CurrentPrcb = KeGetCurrentPrcb();
      v3 = (unsigned int)(KeRegistryState - 1);
      if ( (unsigned int)v3 <= 0xFFFE )
      {
        v3 = (unsigned __int16)KeRegistryState;
        KiMaximumSubNodeSize = KeRegistryState;
        if ( (unsigned __int16)KeRegistryState > (unsigned int)KiMaximumGroupSize )
        {
          KiMaximumSubNodeSize = KiMaximumGroupSize;
        }
      }
      if ( (KeFeatureBits2 & 0x8000) != 0 )
      {
        if ( KiDisableTsx )
        {
          MsrIa32TsxCtrl = CurrentPrcb->MsrIa32TsxCtrl;
          if ( (MsrIa32TsxCtrl & 3) != 3 )
          {
            v4 = MsrIa32TsxCtrl | 3;
            v3 = 290LL;
            CurrentPrcb->MsrIa32TsxCtrl = v4;
            v5 = v4;
            MsrIa32TsxCtrl = HIDWORD(v4);
            __writemsr(0x122u, __PAIR64__(MsrIa32TsxCtrl, v5));
          }
        }
      }
      KiTsxSupported = KiDetectTsx(v3, MsrIa32TsxCtrl);
      KiRcuSystemInitialize((__int64)CurrentPrcb);
      v6 = 0;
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
      v6 = 1;
      if ( KiSchedulerAssistThreadFlagOverride == 2 )
      {
        KiSchedulerAssistThreadFlagEnabled = 0;
      }
      else
      {
LABEL_14:
        KiSchedulerAssistThreadFlagEnabled = v6;
        if ( v6 )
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
      v7 = KeInitializeTimerTable((__int64)CurrentPrcb);
      if ( v7 < 0 )
      {
        KeBugCheckEx(0x31u, v7, 1uLL, 0LL, 0LL);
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
          v10 = KeVerifierDpcScalingFactor;
          if ( !KeVerifierDpcScalingFactor )
          {
            v10 = 1;
            KeVerifierDpcScalingFactor = 1;
          }
          if ( v10 > 0x64 )
          {
            KeVerifierDpcScalingFactor = 100;
          }
          KiApplyDpcVerificationScaleSettings();
        }
        for ( i = 0; i < ActiveProcessorCount; ++i )
        {
          v12 = KiProcessorBlock[i];
          KiInitializeProcessor(v12);
          if ( KeThreadDpcEnable && (int)KiStartDpcThread(v12) < 0 )
          {
            return 0;
          }
        }
        if ( !KiComputeNumaCosts() || (int)KiComputeDispatchInterruptCost() < 0 )
        {
          return 0;
        }
        *((_QWORD *)&v34 + 1) = KeActiveProcessors.Bitmap[0];
        *(_QWORD *)&v34 = &KeActiveProcessors;
        v36 = 0;
        v37 = 0;
        LODWORD(v32) = 0;
        v35 = 0;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v32, (unsigned __int16 **)&v34) )
        {
          Prcb = KeGetPrcb(v32);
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
        KiInitSupervisorStateExtensionHost(v16, v15);
        if ( !KiInitMachineDependent() )
        {
          return 0;
        }
        v17 = *(unsigned int *)(KiProcessorBlock[0] + 68);
        v18 = v17 * (unsigned __int64)KeMaximumIncrement / 0xA;
        KiShortExecutionCycles = v18 / 0xF0;
        v19 = v18 / 3;
        KiCyclesPerClockQuantum = v18 / 3;
        KiDirectQuantumTarget = v18 / 3;
        KiLockQuantumTarget = 3 * (v18 / 3);
        if ( (KiVelocityFlags & 0x40000) != 0 )
        {
          KiCyclesPerClockQuantum = (unsigned int)v19 / 6;
          KiLockQuantumTarget = 2 * ((unsigned int)v19 / 6);
        }
        v20 = KiLongDpcRuntimeThreshold;
        _BitScanReverse64(&v21, 6000000 * v17);
        KiFavoredCoreCycleTimeBits = v21;
        if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
        {
          v20 = 50;
          KiLongDpcRuntimeThreshold = 50;
        }
        if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
        {
          KiLongDpcQueueThreshold = 2;
        }
        v22 = *(unsigned int *)(KiProcessorBlock[0] + 68);
        KiLongDpcRuntimeThresholdCycles = v20 * *(_DWORD *)(KiProcessorBlock[0] + 68);
        qword_140FC0408 = v22 * (unsigned int)dword_140FC0404;
        v23 = dword_140FC01F0;
        qword_140FC0418 = *(unsigned int *)(KiProcessorBlock[0] + 68) * (unsigned __int64)(unsigned int)dword_140FC0410;
        if ( (unsigned int)dword_140FC01F0 < 0x1F4 )
        {
          v23 = 500;
          dword_140FC01F0 = 500;
        }
        if ( v23 > 0x989680 )
        {
          dword_140FC01F0 = 10000000;
        }
        v24 = dword_140FC01EC;
        if ( (unsigned int)dword_140FC01EC < 0x3E8 )
        {
          v24 = 1000;
          dword_140FC01EC = 1000;
        }
        if ( v24 > 0x7270E00 )
        {
          dword_140FC01EC = 120000000;
        }
        KdEncodeDataBlock();
        v25 = KeExpandKernelStackAndCalloutEx(KiVerifyScopesExecute, 0LL, 0xC000uLL, 1u, 0LL);
        if ( v25 < 0 )
        {
          KeBugCheckEx(0x32u, v25, 0x5356694BuLL, 0LL, 0LL);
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
        v9 = (HvlEnlightenments & 0x20) != 0;
        if ( (HvlEnlightenments & 0x20) == 0 )
        {
LABEL_31:
          KeRelaxTimingConstraints(v9);
          goto LABEL_32;
        }
      }
      else
      {
        v9 = 1;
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
        LODWORD(v32) = v26;
        v40 = 4LL;
        v39 = &v32;
        v33 = 0x1000000LL;
        v41 = &v33;
        v42 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F80,
          (unsigned __int8 *)&byte_14005DBD7,
          0LL,
          0LL,
          4u,
          v38);
      }
      KiIntSteerInit(2);
      for ( j = 0; j < (unsigned int)KeNumberProcessors_0; j = v28 + 1 )
      {
        v34 = 0LL;
        KeGetTopologySiblingGroupAffinityForProcessor(KiProcessorBlock[j], 5, &v34);
        if ( v29 != (_QWORD)v34 )
        {
          if ( (unsigned int)dword_140E06F80 > 5 && tlgKeywordOn((__int64)&dword_140E06F80, 0x400000000000LL) )
          {
            v33 = v30;
            v39 = &v33;
            v40 = 8LL;
            v41 = &v32;
            v32 = v31;
            v43 = &v34;
            v42 = 8LL;
            *(_QWORD *)&v34 = 0x1000000LL;
            v44 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06F80,
              (unsigned __int8 *)&word_14005DC4E,
              0LL,
              0LL,
              5u,
              v38);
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
