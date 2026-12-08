/*
 * XREFs of EtwpInitialize
 * Callers:
 *     EtwInitialize
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     EtwInitializeProcessor
 *     EtwInitializeProcessorActivityId
 *     EtwpFixBootLoggers
 *     EtwpFixBootSystemTime
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeCoverage
 *     EtwpInitializeCoverageSampler
 *     EtwpInitializeKsrSupport
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializePrivateSessionDemuxObject
 *     EtwpInitializeProcessorTrace
 *     EtwpInitializeProviderTraits
 *     EtwpInitializeRealTimeConnection
 *     EtwpInitializeRegistration
 *     EtwpInitializeSecurity
 *     EtwpInitializeSiloState
 *     EtwpInitializeStackLookasideList
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpMapEnableFlags
 *     EtwpPreInitializeSiloState
 *     EtwpReadConfigParameters
 *     EtwpStartBootLogger
 *     EtwpTraceSystemInitialization
 *     EtwpUpdateFileInfoDriverState
 *     EtwRegister
 *     ExAllocatePool2
 *     ExRegisterCallback
 *     KeBugCheck
 *     KeGetPrcb
 *     KeRegisterBugCheckReasonCallback
 *     KiInitializeTimer2
 *     PerfDiagInitialize
 *     PsGetServerSiloGlobals
 *     TlgRegisterAggregateProvider
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UcInitialize
 *     WdipSemInitialize
 *     ZwUpdateWnfStateData
 */

void __fastcall EtwpInitialize(int a1, int a2, __int64 a3)
{
  char v5; // di
  unsigned int CurrentSiloMaxLoggers; // eax
  __int64 v7; // rdi
  _QWORD *i; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  __int64 j; // rdx
  unsigned int k; // edi
  struct _KPRCB *Prcb; // rax
  __int64 v14; // rsi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  PVOID Pool2; // rax
  int v20; // [rsp+80h] [rbp+8h] BYREF

  if ( !a3 || (v5 = 1, *(_QWORD *)(a3 + 8) == a3 + 8) )
  {
    v5 = 0;
  }
  if ( !a1 )
  {
    KiInitializeMutant(&EtwpGroupMaskMutex, 0, 1u, 0LL);
    KiInitializeMutant(&EtwpCrimsonMaskMutex, 0, 1u, 0LL);
    EtwpSecurityLock = 0LL;
    EtwpInitializeStackLookasideList();
    dword_140FC266C |= 0x880000u;
    EtwpBootDeferredGroupMask[0] |= 0x10000u;
    EtwpInitializeBootTimeStamps(v5);
    if ( !a3 || (CurrentSiloMaxLoggers = *(_DWORD *)a3) == 0 )
    {
      if ( a2 )
      {
        CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
      }
      else
      {
        CurrentSiloMaxLoggers = 128;
      }
    }
    if ( (int)EtwpPreInitializeSiloState(0LL, CurrentSiloMaxLoggers) < 0 )
    {
      KeBugCheck(0x11Du);
    }
    EtwpHostSiloState = *((_QWORD *)PsGetServerSiloGlobals(0LL) + 104);
    EtwInitializeProcessor(KeGetCurrentPrcb());
    qword_140E0ED38 = *(_QWORD *)(EtwpHostSiloState + 712);
    qword_140E0ED40 = EtwpHostSiloState;
    if ( a3 )
    {
      v7 = a3 + 8;
      for ( i = *(_QWORD **)(a3 + 8); i != (_QWORD *)v7; i = (_QWORD *)*i )
      {
        EtwpStartBootLogger((__int64)i);
      }
    }
LABEL_42:
    ++EtwpBootPhase;
    return;
  }
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      return;
    }
    EtwpUpdateFileInfoDriverState(PerfGlobalGroupMask, PerfGlobalGroupMask, 1, (__int64 *)EtwpHostSiloState, 0);
    goto LABEL_42;
  }
  v9 = KeNumberProcessors_0;
  if ( v5 )
  {
    EtwpFixBootSystemTime();
  }
  v10 = EtwpInitializeSecurity();
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x11Du, 1uLL, v10, 0LL, 0LL);
  }
  for ( j = 0LL; j != 9; ++j )
  {
    *(_WORD *)(MmWriteableSharedUserData + 2 * j + 896) = 0;
  }
  for ( k = 0; k < v9; ++k )
  {
    Prcb = (struct _KPRCB *)KeGetPrcb(k);
    v14 = (__int64)Prcb;
    if ( !Prcb->EtwSupport )
    {
      v15 = EtwInitializeProcessor(Prcb);
      if ( v15 < 0 )
      {
        KeBugCheckEx(0x11Du, 2uLL, v15, k, 0LL);
      }
    }
    v16 = EtwInitializeProcessorActivityId(v14);
    if ( v16 < 0 )
    {
      KeBugCheckEx(0x11Du, 2uLL, v16, k, 0LL);
    }
  }
  EtwpReadConfigParameters();
  EtwpInitializeRegistration();
  EtwpInitializePrivateSessionDemuxObject();
  EtwpInitializeRealTimeConnection();
  EtwCPUSpeedInMHz = *(_DWORD *)(KeGetPrcb(0) + 68);
  EtwpInitializeLastBranchTracing();
  EtwpInitializeProcessorTrace(v18, v17);
  dword_140F03D50 = 0;
  EtwpAdjustBuffersWorkItem.WorkerRoutine = (void (__fastcall *)(void *))EtwpAdjustTraceBuffers;
  EtwpMdlTable = 0;
  qword_140F03D48 = 0LL;
  EtwpAdjustBuffersWorkItem.Parameter = &EtwpBufferAdjustmentActive;
  dword_140F03D44 = 12;
  EtwpBufferAdjustmentCount = 8;
  EtwpAdjustBuffersWorkItem.List.Flink = 0LL;
  word_140F04442 = 0;
  KiInitializeTimer2((unsigned __int64)&EtwpMemInfoTimer, (__int64)EtwpLogMemInfoTimerCallback, 0LL, 8);
  EtwpInitializeProviderTraits();
  if ( !ExRegisterCallback((PCALLBACK_OBJECT)ExCbPowerState, (PCALLBACK_FUNCTION)EtwpPowerStateCallback, 0LL) )
  {
    goto LABEL_39;
  }
  EtwpInitializeKsrSupport();
  EtwpLoadMicroarchitecturalPmcs();
  EtwpSiloAllowedGroupMask[0] |= 0x1600370Fu;
  dword_140FC1FF4 |= 0x8206u;
  dword_140FC1FF8 |= 0x10040u;
  dword_140FC2008 |= 0x1FFFFFFFu;
  EtwpMapEnableFlags((__int64)EtwpSiloAllowedGroupMask, 0);
  EtwpFixBootLoggers();
  if ( (int)EtwpInitializeSiloState(0LL, a3) < 0 )
  {
LABEL_39:
    KeBugCheck(0x11Du);
  }
  EtwpBugCheckCallback.State = 0;
  KeRegisterBugCheckReasonCallback(
    &EtwpBugCheckCallback,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)EtwpBugCheckMultiPartCallback,
    KbCallbackSecondaryMultiPartDumpData,
    (PUCHAR)&EtwpComponentName);
  EtwRegister(
    &EventTracingProvGuid,
    (PETWENABLECALLBACK)EtwpTracingProvEnableCallback,
    0LL,
    &EtwpEventTracingProvRegHandle);
  WdipSemInitialize();
  PerfDiagInitialize();
  EtwpInitializeCoverage();
  EtwpInitializeCoverageSampler();
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'nsIT');
  if ( !Pool2 )
  {
    KeBugCheckEx(0x11Du, 3uLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
  }
  dword_140F03DD0 = -849937013;
  EtwpTiQueryVadBloomFilter = 0x8000;
  qword_140F03DC8 = (__int64)Pool2;
  EtwRegister(&KernelProvGuid, (PETWENABLECALLBACK)EtwpKernelProvEnableCallback, 0LL, &EtwKernelProvRegHandle);
  TlgRegisterAggregateProvider((__int64)&dword_140E09038);
  EtwRegister(&PsProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)1, &EtwpPsProvRegHandle);
  TlgRegisterAggregateProviderEx(
    (__int64)&dword_140E09000,
    (__int64)EtwpTraceLoggingProvEnableCallback,
    (__int64)PsProvTraceLoggingGuid);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06DF0, 0LL, 0LL);
  EtwRegister(&NetProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x10000, &EtwpNetProvRegHandle);
  EtwRegister(&DiskProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x100, &EtwpDiskProvRegHandle);
  EtwRegister(
    &FileProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x2000000,
    &EtwpFileProvRegHandle);
  EtwRegister(&RegistryProvGuid, (PETWENABLECALLBACK)EtwpRegTraceEnableCallback, 0LL, &EtwpRegTraceHandle);
  EtwRegister(
    &MemoryProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x20000001,
    &EtwpMemoryProvRegHandle);
  EtwRegister(&MS_Windows_Kernel_AppCompat_Provider, 0LL, 0LL, &EtwAppCompatProvRegHandle);
  EtwRegister(&KernelAuditApiCallsGuid, 0LL, 0LL, &EtwApiCallsProvRegHandle);
  EtwRegister(&CVEAuditProviderGuid, 0LL, 0LL, &EtwCVEAuditProvRegHandle);
  EtwRegister(&ThreatIntProviderGuid, 0LL, 0LL, &EtwThreatIntProvRegHandle);
  EtwRegister(&MS_Windows_Security_LPAC_Provider, 0LL, 0LL, &EtwLpacProvRegHandle);
  EtwRegister(&SecurityMitigationsProviderGuid, 0LL, 0LL, &EtwSecurityMitigationsRegHandle);
  EtwRegister(
    &CpuStarvationProvGuid,
    (PETWENABLECALLBACK)EtwpCpuStarvationProvEnableCallback,
    0LL,
    &EtwCpuStarvationProvRegHandle);
  EtwRegister(&CpuPartitionProvGuid, 0LL, 0LL, &EtwCpuPartitionProvRegHandle);
  EtwRegister(&WorkQueueProvGuid, (PETWENABLECALLBACK)EtwpWorkQueueProvEnableCallback, 0LL, &EtwWorkQueueProvRegHandle);
  ++EtwpBootPhase;
  ZwUpdateWnfStateData(&WNF_ETW_SUBSYSTEM_INITIALIZED, 0LL, 0, 0LL, 0LL, 0, 0);
  EtwpTraceSystemInitialization();
  v20 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(45LL, 4LL, &EtwpMaxPmcCounter, &v20) < 0 )
  {
    EtwpMaxPmcCounter = 8;
  }
  EtwpMaxProfilingSources = EtwpMaxPmcCounter;
  UcInitialize(1);
}
