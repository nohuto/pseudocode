/*
 * XREFs of NtClose
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AlpcpAcceptConnectPort
 *     AlpcpConnectPort
 *     AlpcpCreateConnectionPort
 *     CmOpenKey
 *     CmpHiveCacheEntryCleanup
 *     CmpInitializeLazyWriters
 *     CreateSystemRootLink
 *     EtwpSetCoverageSamplerInformation
 *     ExpInitializeCallbacks
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     FsRtlInitializeSmssEvent
 *     InitSafeBoot
 *     IopApplySystemPartitionProt
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBuiltinDriver
 *     IopProtectSystemPartition
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateThreadStateChange
 *     NtOpenRegistryTransaction
 *     NtQueryInformationToken
 *     NtSecureConnectPort
 *     ObDuplicateObject
 *     ObInitSystem
 *     PfpFileBuildReadSupport
 *     PfpPrefetchPrivatePages
 *     PfpReadSupportCleanup
 *     PfpSourceGetPrefetchSupport
 *     PfpVolumeOpenAndVerify
 *     PfSnGetPrefetchInstructions
 *     PfSnGetSectionObject
 *     PfSnIsVolumeMounted
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     PnpPrepareDriverLoading
 *     PopEtEnergyTrackerCreate
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlInitFunctionalityCache
 *     RtlpLoadLanguageConfigList
 *     RtlpSysVolTakeOwnership
 *     RtlQueryValidationRunlevel
 *     SepAdtInitializeAuditingOptions
 *     SepRmCallLsa
 *     sub_140CBAAC4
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

NTSTATUS __stdcall NtClose(HANDLE Handle)
{
  ULONG_PTR v1; // rsi
  char PreviousMode; // r15
  struct _KTHREAD *CurrentThread; // rbp
  _EX_RUNDOWN_REF *Process; // rdi
  _EX_RUNDOWN_REF *v5; // r13
  unsigned __int64 Count; // r14
  char v7; // r12
  __int64 *v8; // rbx
  __int64 v9; // r8
  NTSTATUS v10; // ebp
  ULONG_PTR v12; // rcx
  __int64 v13; // rdx
  bool v14; // [rsp+80h] [rbp+8h] BYREF
  char v15; // [rsp+88h] [rbp+10h] BYREF

  v1 = (ULONG_PTR)Handle;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (MmVerifierData & 0x100) == 0 || PreviousMode || ObpIsKernelHandle((__int64)Handle, 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v14 = 0;
    Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
    v5 = Process;
    if ( PreviousMode )
    {
      goto LABEL_3;
    }
  }
  else
  {
    VfCheckUserHandle(v12);
    CurrentThread = KeGetCurrentThread();
    v14 = 0;
    Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
    v5 = Process;
  }
  if ( v1 <= 0xFFFFFFFFFFFFFFFDuLL && (v1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL )
  {
    Count = ObpKernelHandleTable;
    v1 ^= 0xFFFFFFFF80000000uLL;
    Process = (_EX_RUNDOWN_REF *)PsInitialSystemProcess;
    goto LABEL_5;
  }
LABEL_3:
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    Count = ObReferenceProcessHandleTable(Process);
    if ( Count )
    {
      v7 = 1;
      goto LABEL_6;
    }
    return STATUS_INVALID_HANDLE;
  }
  Count = Process[96].Count;
  if ( Count == ObpKernelHandleTable )
  {
    return STATUS_INVALID_HANDLE;
  }
LABEL_5:
  v7 = 0;
LABEL_6:
  --CurrentThread->KernelApcDisable;
  if ( (v1 & 0x3FC) != 0 )
  {
    v8 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)Count, v1);
    if ( v8 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v8);
          v9 = *v8;
          if ( (*v8 & 1) != 0 )
          {
            break;
          }
          if ( !v9 )
          {
            goto LABEL_22;
          }
          ExpBlockOnLockedHandleEntry(Count, v8, v9);
        }
      }
      while ( v9 != _InterlockedCompareExchange64(v8, v9 - 1, v9) );
      v10 = ObCloseHandleTableEntry2(Count, v8, (_KPROCESS *)Process, v1, PreviousMode, 0, 0LL);
      goto LABEL_11;
    }
  }
LABEL_22:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v1 >= 0xFFFFFFFFFFFFFFFAuLL || v1 == 0 )
  {
    goto LABEL_23;
  }
  ExQueryHandleExceptionsPermanency(Count, &v15, &v14);
  if ( (*(_BYTE *)(Count + 44) & 0x10) != 0 && v14 )
  {
    ExHandleLogBadReference(Count, v1, PreviousMode);
  }
  if ( !PreviousMode )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 && v5[92].Count && (_BYTE)KdDebuggerEnabled )
    {
      KeBugCheckEx(0x93u, v1, 1uLL, 0LL, 0LL);
    }
    goto LABEL_23;
  }
  if ( (NtGlobalFlag & 0x400000) == 0 && !v5[97].Count && !*(_QWORD *)(Count + 96) )
  {
LABEL_23:
    v10 = STATUS_INVALID_HANDLE;
    if ( v1 + 6 <= 5 )
    {
      v10 = 0;
    }
    goto LABEL_11;
  }
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v10 = STATUS_INVALID_HANDLE;
  }
  else
  {
    v10 = KeRaiseUserException(0xC0000008, v13);
  }
LABEL_11:
  if ( v7 )
  {
    ExReleaseRundownProtection_0(Process + 61);
  }
  return v10;
}
