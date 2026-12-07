/*
 * XREFs of ObCloseHandle
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     CmCreateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmOpenKeyForBugCheckRecovery
 *     CmpCreateRegistryRoot
 *     CmQueryFeatureConfigurationSections
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpDeleteErrorPort
 *     DbgkpFreeDebugEvent
 *     DbgkpOpenHandles
 *     DbgkPostModuleMessage
 *     DbgkpPostFakeThreadMessages
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EtwpCovSampCaptureContextStart
 *     ExGetNextProcess
 *     ExpDeleteWorkerFactory
 *     ExpWatchProductTypeWork
 *     ExpWorkerFactoryCreateThread
 *     ExShutdownSystem
 *     IoConvertFileHandleToKernelHandle
 *     IoCreateController
 *     IoCreateDevice
 *     IoCreateStreamFileObjectEx2
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopCreateFile
 *     IopCreateRootDirectories
 *     IopCreateUmdfDirectory
 *     IopFastQueryNetworkAttributes
 *     IopInitializeDumpPolicySettings
 *     IopInitializeOfflineCrashDump
 *     IopIsBitlockerOn
 *     IopLiveDumpInitRegistrySettings
 *     IopLiveDumpReleaseResources
 *     IopLoadDriver
 *     IopMarkBootPartition
 *     IopOpenLinkOrRenameTarget
 *     IopReadDumpRegistry
 *     IopReassignSystemRoot
 *     IopSafebootDriverLoad
 *     IopStoreSystemPartitionInformation
 *     IopUnloadDriver
 *     IoSetInformation
 *     MiApplyImageHotPatchRequest
 *     MiCreateMemoryEvent
 *     MiCreatePagingFile
 *     MiCreatePatchSectionRequest
 *     MiCreateSectionForDriver
 *     MiDeletePagefile
 *     MiDeletePartitionResources
 *     MiInitSystem
 *     MiInsertNewZeroThread
 *     MiInsertPageFileInList
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiOpenHotPatchFile
 *     MiSectionInitialization
 *     MiZeroPageThread
 *     MmManagePartitionGetMemoryEvents
 *     MmStoreRegister
 *     MmZeroPageFileAtShutdown
 *     NtCopyFileChunk
 *     NtCreateCpuPartition
 *     NtCreateIoRing
 *     NtCreateLowBoxToken
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtOpenPartition
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     NtQueryInformationProcess
 *     NtQueryInformationToken
 *     NtSetInformationFile
 *     NtSetInformationProcess
 *     ObpDeleteDeviceMap
 *     PfSetSuperfetchInformation
 *     PfTStart
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 *     PsBootPhaseComplete
 *     PsCanonicalizeSystemDllBackingFile
 *     PsCheckProcessFileSigningLevel
 *     PsCreateCpuPartition
 *     PsCreatePartition
 *     PsDispatchIumService
 *     PsForceCrashForInvalidAccess
 *     PspAllocateProcess
 *     PspCombineSecurityDomains
 *     PspCreatePartitionSystemProcess
 *     PspDeleteCreateProcessContext
 *     PspDereferenceSessionFinal
 *     PspExitThread
 *     PspInitPhase0
 *     PspInsertThread
 *     PspIsApxNtdllEnabled
 *     PspLocateSystemDll
 *     PspOneDirectionSecurityDomainCombine
 *     PspPersistApxState
 *     PspTeardownPartition
 *     PspUpdateCreateInfo
 *     SecureDump_ReadRegistry
 *     SepCreateAppContainerToken
 *     SmGetRegistrationInfo
 *     SmKmStoreHelperStart
 *     TtmCleanupCurrentSession
 *     VrpPreLoadKey
 * Callees:
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExQueryHandleExceptionsPermanency
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     ObCloseHandleTableEntry2
 *     ObpIsKernelHandle
 *     ObReferenceProcessHandleTable
 *     VfCheckUserHandle
 */

NTSTATUS __stdcall ObCloseHandle(HANDLE Handle, KPROCESSOR_MODE PreviousMode)
{
  ULONG_PTR v3; // rdi
  struct _KTHREAD *CurrentThread; // r15
  char v5; // r12
  struct _KPROCESS *Process; // rsi
  unsigned __int64 KernelTime; // rbx
  PEPROCESS v8; // r13
  __int64 *v9; // r14
  __int64 v10; // r8
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebx
  __int64 v14; // rdx
  ULONG_PTR v15; // rcx
  char v16; // [rsp+80h] [rbp+8h] BYREF
  bool v17; // [rsp+88h] [rbp+10h] BYREF

  v3 = (ULONG_PTR)Handle;
  if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
  {
    VfCheckUserHandle(v15);
  }
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v17 = 0;
  Process = CurrentThread->ApcState.Process;
  if ( PreviousMode || v3 > 0xFFFFFFFFFFFFFFFDuLL || (v3 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      KernelTime = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process);
      if ( KernelTime )
      {
        v5 = 1;
        goto LABEL_5;
      }
    }
    else
    {
      KernelTime = Process[1].KernelTime;
      if ( KernelTime != ObpKernelHandleTable )
      {
LABEL_5:
        v8 = Process;
        goto LABEL_6;
      }
    }
    return STATUS_INVALID_HANDLE;
  }
  KernelTime = ObpKernelHandleTable;
  v3 ^= 0xFFFFFFFF80000000uLL;
  v8 = PsInitialSystemProcess;
LABEL_6:
  --CurrentThread->KernelApcDisable;
  if ( (v3 & 0x3FC) != 0 )
  {
    v9 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v3);
    if ( v9 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v9);
          v10 = *v9;
          if ( (*v9 & 1) != 0 )
          {
            break;
          }
          if ( !v10 )
          {
            goto LABEL_20;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v9, v10);
        }
      }
      while ( v10 != _InterlockedCompareExchange64(v9, v10 - 1, v10) );
      v11 = ObCloseHandleTableEntry2(KernelTime, v9, v8, v3, PreviousMode, 0, 0LL);
      goto LABEL_11;
    }
  }
LABEL_20:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v3 >= 0xFFFFFFFFFFFFFFFAuLL || v3 == 0 )
  {
    goto LABEL_21;
  }
  ExQueryHandleExceptionsPermanency(KernelTime, &v16, &v17);
  if ( (*(_BYTE *)(KernelTime + 44) & 0x10) != 0 && v17 )
  {
    ExHandleLogBadReference(KernelTime, v3, PreviousMode);
  }
  if ( !PreviousMode )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0
      && Process[1].ProcessListEntry.Blink
      && (_BYTE)KdDebuggerEnabled )
    {
      KeBugCheckEx(0x93u, v3, 1uLL, 0LL, 0LL);
    }
    goto LABEL_21;
  }
  if ( (NtGlobalFlag & 0x400000) == 0 && !Process[1].UserTime && !*(_QWORD *)(KernelTime + 96) )
  {
LABEL_21:
    v12 = STATUS_INVALID_HANDLE;
    if ( v3 + 6 <= 5 )
    {
      v12 = 0;
    }
    goto LABEL_12;
  }
  if ( KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    v11 = KeRaiseUserException(0xC0000008, v14);
LABEL_11:
    v12 = v11;
    goto LABEL_12;
  }
  v12 = STATUS_INVALID_HANDLE;
LABEL_12:
  if ( v5 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v8[1].ProfileListHead.Blink);
  }
  return v12;
}
