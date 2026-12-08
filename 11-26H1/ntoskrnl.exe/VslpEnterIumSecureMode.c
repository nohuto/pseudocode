/*
 * XREFs of VslpEnterIumSecureMode
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     HvlCollectLivedump
 *     HvlNotifyDebugDeviceAvailable
 *     HvlpEndSecurePageListIteration
 *     HvlPrepareForRootCrashdump
 *     HvlPrepareForSecureHibernate
 *     HvlpStartSecurePageListIteration
 *     HvlResumeFromRootCrashdump
 *     KeFlushTb
 *     MiApplyDriverHotPatch
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyFunctionOverrideToBootDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiApplyRetpolineToBootDriver
 *     MiCompleteSecureDriverLoad
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiInitializeLoadedModuleList
 *     MiIssueFlushTbEntire
 *     MiProtectDriverSectionPte
 *     MmProtectDriverSection
 *     MmWriteSystemImageTracepoint
 *     NtDebugActiveProcess
 *     NtProtectVirtualMemory
 *     NtQueryInformationThread
 *     NtRemoveProcessDebug
 *     PipUnprotectDevice
 *     PspGetSetContextInternal
 *     PspInitPhase3
 *     PspIumWorker
 *     PsRegisterSyscallProvider
 *     PsRundownVsmEnclave
 *     PsTerminateVsmEnclave
 *     VslAbortLiveDump
 *     VslAccessPciDevice
 *     VslAllocateKernelShadowStack
 *     VslAllocateSecureHibernateResources
 *     VslApplyDynamicRelocations
 *     VslApplyHotPatch
 *     VslApplySecureImageFixups
 *     VslBindNtIum
 *     VslCallEnclave
 *     VslCaptureImageHotPatchMetadata
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslCloseSecureHandle
 *     VslConfigureDynamicMemory
 *     VslConfigureSecureAtsDevice
 *     VslConnectSwInterrupt
 *     VslCopyProtectedPage
 *     VslCreateEnclave
 *     VslCreateSecureAllocation
 *     VslCreateSecureImageSection
 *     VslCreateSecureProcess
 *     VslCreateSecureSection
 *     VslCreateSecureThread
 *     VslDebugProtectSecureProcessMemory
 *     VslDebugReadWriteSecureProcess
 *     VslDeleteSecureSection
 *     VslDetermineHotPatchType
 *     VslDriverProxyCreateStateFromImage
 *     VslEnableKernelCfgTarget
 *     VslEnableOnDemandDebugWithResponse
 *     VslExchangeEntropy
 *     VslExemptSecurePteRange
 *     VslFastFlushSecureRangeList
 *     VslFillSecureAllocation
 *     VslFinalizeLiveDumpInSk
 *     VslFinalizeSecureImageHash
 *     VslFinishSecureImageValidation
 *     VslFinishStartSecureProcessor
 *     VslFlushEntireTb
 *     VslFlushSecureAddressSpace
 *     VslFreeKernelShadowStack
 *     VslFreeSecureHibernateResources
 *     VslFreeSecureImageIat
 *     VslGetEtwDebugId
 *     VslGetNestedPageProtectionFlags
 *     VslGetOnDemandDebugChallenge
 *     VslGetSecurePageList
 *     VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma
 *     VslGetSecurePciDeviceBootConfiguration
 *     VslGetSecurePciEnabled
 *     VslGetSecurePebAddress
 *     VslGetSecureSpeculationControlInformation
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureKernelCfg
 *     VslInitializeSecurePool
 *     VslInitializeSecureProcess
 *     VslInitializeSyscallProviders
 *     VslIsEncryptionKeyAvailable
 *     VslIsTrustletRunning
 *     VslIumEfiRuntimeService
 *     VslIumEtwEnableCallback
 *     VslKernelShadowStackAssist
 *     VslLiveDumpCaptureProcess
 *     VslLiveDumpQuerySecondaryDataSize
 *     VslLoadEnclaveData
 *     VslLoadEnclaveModule
 *     VslMakeCodeCatalog
 *     VslMakeProtectedPageExecutable
 *     VslMapKernelScpPages
 *     VslNotifyShutdown
 *     VslObtainHotPatchUndoTable
 *     VslpAddLiveDumpBufferChunk
 *     VslpConnectedStandbyPoCallback
 *     VslpConnectedStandbyWnfCallback
 *     VslpIumPhase0Initialize
 *     VslpIumPhase4Initialize
 *     VslpKsrEnterIumSecureMode
 *     VslpLiveDumpStart
 *     VslPrepareDriverForPatch
 *     VslPrepareSecureImageRelocations
 *     VslProvisionDumpEncryption
 *     VslpSecureKernelPeriodicTick
 *     VslpSetupLiveDumpBuffer
 *     VslQueryActiveSecurePatches
 *     VslQueryPrivilegedAccessedState
 *     VslQueryRuntimeAttestationReport
 *     VslQuerySecureDevice
 *     VslQuerySecureKernelProfileInformation
 *     VslQueryTrustedAppRuntimeInformation
 *     VslQueryTscAdjustment
 *     VslQueryVirtualMemory
 *     VslReapplyBootIndirectPatches
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslReclaimPartitionPages
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterProtectedPage
 *     VslRegisterSecurePatch
 *     VslRegisterSecureSystemProcess
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRelaxQuotas
 *     VslRelocateImage
 *     VslRemoveProtectedPage
 *     VslReportBugCheckProgress
 *     VslRequestSecureKernelDebuggerBreakIn
 *     VslRequestSecureThreadExit
 *     VslReserveProtectedPages
 *     VslResetKernelShadowStack
 *     VslRetrieveMailbox
 *     VslRevokeSyscallProviderServiceTables
 *     VslRundownSecureProcess
 *     VslSendDebugAttachNotifications
 *     VslSetCodeIntegrityPolicy
 *     VslSetPlaceholderPages
 *     VslSetPrivilegedPte
 *     VslSlowFlushSecureRangeList
 *     VslStartSecureProcessor
 *     VslStartSecureThread
 *     VslSvcEnterIumSecureMode
 *     VslSwapHiberShadowStacks
 *     VslSynchronizeXSave
 *     VslTerminateSecureServices
 *     VslTerminateSecureThread
 *     VslTestRoutine
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslUnloadSecureDriver
 *     VslUpdateFreezeTimeBias
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 *     VslVerifyPage
 *     VslWriteNtPtes
 *     VslWriteProtectedPage
 * Callees:
 *     EtwTraceEnterVtl1
 *     EtwTraceExitVtl1
 *     KeAreInterruptsEnabled
 *     KeLeaveCriticalRegionThread
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsDispatchIumService
 *     VslpDispatchIumSyscall
 */

__int64 __fastcall VslpEnterIumSecureMode(unsigned __int8 a1, __int16 a2, int a3, __int64 a4)
{
  __int16 v4; // bp
  char v9; // r13
  void *v10; // r8
  _QWORD *v11; // r9
  NTSTATUS v12; // r14d
  char v13; // al
  unsigned int CurrentRunTime; // r14d
  char v15; // r14
  unsigned __int8 CurrentIrql; // r12
  int v17; // edx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 v19; // cl
  unsigned int SecureThreadCookie; // eax
  __int64 v21; // rdx
  char PreviousMode; // r14
  char v23; // di
  char v24; // [rsp+30h] [rbp-58h]
  char v25; // [rsp+31h] [rbp-57h]
  unsigned int v26; // [rsp+34h] [rbp-54h]

  v4 = a1;
  if ( !*(_QWORD *)&HvlpVsmVtlCallVa )
  {
    return 3221225629LL;
  }
  *(_BYTE *)a4 = a1;
  *(_WORD *)(a4 + 2) = a2;
  CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
  v26 = CurrentRunTime;
  if ( a1 > 2u )
  {
    if ( (BYTE4(xmmword_140FC1C10) & 8) != 0 )
    {
      v23 = 1;
      EtwTraceEnterVtl1(a1, a2);
    }
    else
    {
      v23 = 0;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))HvlSwitchToVsmVtl1)(0LL, a4, CurrentRunTime);
    if ( v23 )
    {
      EtwTraceExitVtl1(v4, a2);
    }
    if ( *(char *)(a4 + 1) < 0 )
    {
      __debugbreak();
      *(_BYTE *)(a4 + 1) &= ~0x80u;
    }
    return 0LL;
  }
  v9 = 0;
  v25 = 0;
  v15 = 0;
  CurrentIrql = 15;
  if ( !KeAreInterruptsEnabled() && VslVsmEnabled )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v17) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v19 = KeGetCurrentIrql();
  if ( (_BYTE)v4 == 1 )
  {
    *(_DWORD *)(a4 + 4) = a3;
  }
  else
  {
    if ( a3 )
    {
      *(_DWORD *)(a4 + 4) = a3;
    }
    else if ( v19 >= 2u )
    {
      *(_DWORD *)(a4 + 4) = 0;
      a3 = 1;
    }
    else
    {
      SecureThreadCookie = CurrentThread->SecureThreadCookie;
      if ( SecureThreadCookie )
      {
        a3 = CurrentThread->SecureThreadCookie;
        *(_DWORD *)(a4 + 4) = SecureThreadCookie;
      }
      else
      {
        *(_DWORD *)(a4 + 4) = 0;
        if ( VslVsmEnabled )
        {
          v15 = 1;
        }
      }
    }
    if ( !CurrentThread->SecureThreadCookie )
    {
      v9 = 1;
    }
  }
  if ( v19 == 1 )
  {
    v9 = 1;
  }
  else
  {
    if ( v19 >= 2u )
    {
      v9 = 0;
      goto LABEL_9;
    }
    if ( !v9 )
    {
      goto LABEL_9;
    }
  }
  --CurrentThread->KernelApcDisable;
LABEL_9:
  if ( !v15 )
  {
    goto LABEL_10;
  }
  v12 = KeWaitForSingleObject(&VslpIumThreadSemaphore, Executive, 0, 0, 0LL);
  if ( v12 < 0 )
  {
    goto LABEL_22;
  }
  v25 = 1;
  while ( 1 )
  {
LABEL_10:
    if ( (BYTE4(xmmword_140FC1C10) & 8) != 0 )
    {
      v24 = 1;
      EtwTraceEnterVtl1(v4, a2);
    }
    else
    {
      v24 = 0;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))HvlSwitchToVsmVtl1)(0LL, a4, v26);
    v11 = (_QWORD *)(a4 + 8);
    v12 = *(_DWORD *)(a4 + 8);
    if ( v24 )
    {
      EtwTraceExitVtl1(v4, a2);
      v11 = (_QWORD *)(a4 + 8);
    }
    v13 = *(_BYTE *)(a4 + 1);
    if ( v13 < 0 )
    {
      __debugbreak();
      *(_BYTE *)(a4 + 1) &= ~0x80u;
      v13 = *(_BYTE *)(a4 + 1);
    }
    if ( v13 == 6 )
    {
      break;
    }
    if ( v13 == 1 )
    {
      goto LABEL_20;
    }
    if ( (_BYTE)v4 == 1 || !a3 )
    {
      CurrentThread->SecureThreadCookie = *(_DWORD *)(a4 + 4);
    }
    v21 = *(unsigned __int8 *)(a4 + 1);
    switch ( *(_BYTE *)(a4 + 1) )
    {
      case 0:
LABEL_58:
        PsDispatchIumService(a4, v21, v10, (__int64)v11);
        break;
      case 2:
        if ( !CurrentThread->PreviousMode )
        {
          *v11 = -1073741776LL;
          break;
        }
LABEL_42:
        if ( *(unsigned __int16 *)(a4 + 2) >= (unsigned int)dword_1412018D0 )
        {
          *v11 = -1073741796LL;
        }
        else
        {
          PreviousMode = CurrentThread->PreviousMode;
          if ( (_BYTE)v21 == 3 )
          {
            CurrentThread->PreviousMode = 0;
          }
          *(_QWORD *)(a4 + 8) = (int)VslpDispatchIumSyscall(
                                       (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(KeServiceDescriptorTable
                                                                                              + (*(int *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) >> 4)),
                                       v11,
                                       *(_BYTE *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) & 0xF);
          CurrentThread->PreviousMode = PreviousMode;
        }
        break;
      case 3:
        goto LABEL_42;
      case 5:
        goto LABEL_58;
    }
    if ( !a3 && (_BYTE)v4 != 1 )
    {
      CurrentThread->SecureThreadCookie = 0;
    }
    *(_BYTE *)a4 = 0;
    *(_WORD *)(a4 + 2) = 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
LABEL_20:
  if ( v25 )
  {
    KeReleaseSemaphore(&VslpIumThreadSemaphore, 0, 1, 0);
  }
LABEL_22:
  if ( v9 )
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( CurrentIrql != 15 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return (unsigned int)v12;
}
