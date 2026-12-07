/*
 * XREFs of ObpReferenceObjectByHandleWithTag
 * Callers:
 *     DbgkpCreateNotificationEvent
 *     DbgkpWerInitializeDeferredLiveDump
 *     ExpNtUpdateWnfStateData
 *     ExpProfileCreate
 *     ExpWnfCaptureScopeInstanceId
 *     HalpAcquirePccInterface
 *     MiAllocateVirtualMemoryPrepare
 *     MiCombineIdenticalPages
 *     MiCreateImageOrDataSection
 *     MiCreateMemoryEvent
 *     MiGetPagingFileHandle
 *     MiInjectThreadForHotPatch
 *     MiInsertPageFileInList
 *     MiLoadHotPatch
 *     MiLockUnlockCommon
 *     MiMapImageForEnclaveUse
 *     MiMapViewOfSectionCommon
 *     MiPrepareWriteWatchPacket
 *     MiQueryProcessActivePatches
 *     MiReadWriteVirtualMemory
 *     MiResolveMemoryEvent
 *     MmFreeVirtualMemory
 *     MmGetSectionStrongImageReference
 *     MmPrefetchVirtualMemory
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     MmScrubMemory
 *     MmStoreRegister
 *     NtAcquireProcessActivityReference
 *     NtAlertResumeThread
 *     NtAlertThread
 *     NtAssignProcessToJobObject
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateEnclave
 *     NtCreateProcessStateChange
 *     NtCreateThreadEx
 *     NtCreateThreadStateChange
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtDebugActiveProcess
 *     NtDuplicateObject
 *     NtExtendSection
 *     NtFlushVirtualMemory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeEnclave
 *     NtIsProcessInJob
 *     NtLoadEnclaveData
 *     NtOpenProcessTokenEx
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQuerySection
 *     NtQueryTimer
 *     NtRemoveProcessDebug
 *     NtResetWriteWatch
 *     NtResumeProcess
 *     NtResumeThread
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationVirtualMemory
 *     NtSuspendProcess
 *     NtSuspendThread
 *     NtTerminateProcess
 *     NtTerminateThread
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     ObpLookupObjectName
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByHandleWithTag
 *     ObWaitForSingleObject
 *     PfpDeprioritizeOldPagesInWs
 *     PfpSourceGetPrefetchSupport
 *     PfSnAppLaunchScenarioControl
 *     PfSnSetAltPrefetchParam
 *     PopCreateHiberFile
 *     PopEtEnergyTrackerQuery
 *     PopGetPolicyDeviceObject
 *     PopPowerRequestActionInfo
 *     PopPowerRequestSpecialRequestSet
 *     PsCreateSystemThreadEx
 *     PsForceCrashForInvalidAccess
 *     PsIumEnableOnDemandDebugWithResponse
 *     PsIumGetOnDemandDebugChallenge
 *     PspAssignPrimaryToken
 *     PspConvertSiloToServerSilo
 *     PspCreatePicoProcess
 *     PspCreatePicoThread
 *     PspCreateProcess
 *     PspCreateThread
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PspReferenceCpuPartitionByHandle
 *     PspSetQuotaLimits
 *     PsReferencePartitionByHandle
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     ExSlowReplenishHandleTableEntry
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     ObpHandlesToObjectAreRevoked
 *     ObpTraceObjectReferenceIfActive
 *     SeOperationAuditAlarm
 *     VfCheckUserHandle
 */

__int64 __fastcall ObpReferenceObjectByHandleWithTag(
        ULONG_PTR BugCheckParameter1,
        unsigned int a2,
        __int64 a3,
        char a4,
        ULONG Tag,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8)
{
  struct _KTHREAD *CurrentThread; // rbp
  ULONG_PTR v11; // r14
  _EX_RUNDOWN_REF *Process; // r12
  unsigned int v13; // edi
  unsigned int *Count; // rbx
  __int64 *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rsi
  signed __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int128 v20; // rt0
  unsigned __int8 v21; // tt
  unsigned __int64 HandlePointer; // rbx
  __int64 v23; // rax
  unsigned __int8 v24; // cl
  PVOID v25; // r8
  unsigned __int64 v27; // rtt
  ULONG_PTR v28; // rsi
  signed __int64 BugCheckParameter4; // r12
  __int64 v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  signed __int64 v33; // r12
  int v34; // eax
  int v35; // eax
  __int64 v36; // rsi
  bool v37; // si
  _QWORD *HandleExtraInfo; // rax
  _DWORD *v39; // rsi
  struct _KTHREAD *v40; // r15
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  void **v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // r8d
  void *v47; // r10
  char v48; // si
  signed __int32 v49[8]; // [rsp+0h] [rbp-98h] BYREF
  int v50; // [rsp+28h] [rbp-70h]
  __int64 v51; // [rsp+40h] [rbp-58h]
  _EX_RUNDOWN_REF *v52; // [rsp+48h] [rbp-50h]
  __int128 v53; // [rsp+50h] [rbp-48h] BYREF
  char v54; // [rsp+A0h] [rbp+8h]
  __int64 v57; // [rsp+D8h] [rbp+40h]

  CurrentThread = KeGetCurrentThread();
  v11 = BugCheckParameter1;
  v54 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v52 = Process;
  *a6 = 0LL;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( (BugCheckParameter1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL )
  {
    if ( BugCheckParameter1 == -1LL )
    {
      if ( (POBJECT_TYPE *)a3 != PsProcessType && a3 )
      {
        return (unsigned int)-1073741788;
      }
      if ( (a2 & 0xFFE00000) == 0 || !a4 )
      {
        v28 = (ULONG_PTR)CurrentThread->ApcState.Process;
        if ( a7 )
        {
          a7[1] = 0x1FFFFF;
          *a7 = 0;
        }
        ObpTraceObjectReferenceIfActive(v28 - 48, 1LL, Tag);
        BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)(v28 - 48));
        if ( BugCheckParameter4 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, v28, 0x10uLL, BugCheckParameter4);
        }
        *a6 = v28;
        return 0;
      }
      return (unsigned int)-1073741790;
    }
    if ( BugCheckParameter1 == -2LL )
    {
      if ( (POBJECT_TYPE *)a3 != PsThreadType && a3 )
      {
        return (unsigned int)-1073741788;
      }
      if ( (a2 & 0xFFE00000) == 0 || !a4 )
      {
        if ( a7 )
        {
          a7[1] = 0x1FFFFF;
          *a7 = 0;
        }
        ObpTraceObjectReferenceIfActive((__int64)&CurrentThread[-1].SchedulerAssistLastYieldBoostTime, 1LL, Tag);
        v33 = _InterlockedIncrement64(&CurrentThread[-1].SchedulerAssistLastYieldBoostTime);
        if ( v33 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)CurrentThread, 0x10uLL, v33);
        }
        *a6 = CurrentThread;
        return 0;
      }
      return (unsigned int)-1073741790;
    }
    if ( a4 )
    {
      return 3221225480LL;
    }
    Count = (unsigned int *)ObpKernelHandleTable;
    v11 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
    --CurrentThread->KernelApcDisable;
    v57 = (__int64)Count;
    goto LABEL_14;
  }
  if ( (MmVerifierData & 0x100) != 0 && !a4 )
  {
    VfCheckUserHandle(BugCheckParameter1);
  }
  --CurrentThread->KernelApcDisable;
  if ( Process == (_EX_RUNDOWN_REF *)CurrentThread->Process )
  {
    if ( (HIDWORD(Process[62].Ptr) & 0x4000000) == 0 )
    {
LABEL_68:
      v13 = -1073741816;
LABEL_40:
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      return v13;
    }
    Count = (unsigned int *)Process[96].Count;
    v57 = (__int64)Count;
  }
  else
  {
    _m_prefetchw(&Process[61]);
    v27 = Process[61].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v27 == _InterlockedCompareExchange64((volatile signed __int64 *)&Process[61], v27 + 2, v27)
      || (Count = 0LL, v57 = 0LL, ExfAcquireRundownProtection(Process + 61)) )
    {
      Count = (unsigned int *)Process[96].Count;
      v57 = (__int64)Count;
      if ( !Count )
      {
        ExReleaseRundownProtection_0(Process + 61);
      }
    }
    v54 = 1;
  }
  if ( !Count )
  {
    goto LABEL_68;
  }
  if ( Count == (unsigned int *)ObpKernelHandleTable )
  {
LABEL_60:
    v13 = -1073741816;
LABEL_38:
    if ( v54 )
    {
      ExReleaseRundownProtection_0(Process + 61);
    }
    goto LABEL_40;
  }
LABEL_14:
  if ( (v11 & 0x3FC) == 0 || (v15 = (__int64 *)ExpLookupHandleTableEntry(Count, v11), (v16 = v15) == 0LL) )
  {
LABEL_58:
    if ( v11 )
    {
      ExHandleLogBadReference((ULONG_PTR)Count, v11, KeGetCurrentThread()->PreviousMode);
    }
    goto LABEL_60;
  }
  _m_prefetchw(v15);
  v17 = *v15;
  v18 = v15[1];
LABEL_17:
  *((_QWORD *)&v53 + 1) = v18;
  *(_QWORD *)&v53 = v17;
  do
  {
    if ( (v17 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v16);
          v30 = *v16;
          if ( (*v16 & 1) != 0 )
          {
            break;
          }
          if ( !v30 )
          {
            goto LABEL_58;
          }
          ExpBlockOnLockedHandleEntry((__int64)Count, v16, v30);
        }
      }
      while ( v30 != _InterlockedCompareExchange64(v16, v30 - 1, v30) );
      HandlePointer = ExGetHandlePointer(v16);
      v53 = *(_OWORD *)v16;
      v31 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v16) + 1);
      v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v31);
      if ( v32 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v31 + v32);
      }
      _InterlockedIncrement64(v16);
      _InterlockedOr(v49, 0);
      if ( *(_QWORD *)(v57 + 48) )
      {
        ExfUnblockPushLock(v57 + 48, 0LL);
      }
      goto LABEL_30;
    }
    if ( (v17 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry((__int64)Count, v16, v17);
      _m_prefetchw(v16);
      v17 = *v16;
      v18 = v16[1];
      goto LABEL_17;
    }
    *(_QWORD *)&v20 = v17;
    *((_QWORD *)&v20 + 1) = v18;
    v21 = _InterlockedCompareExchange128(v16, v18, v17 - 2, (signed __int64 *)&v20);
    v19 = v20;
    Count = (unsigned int *)v57;
    v17 = v20;
    v53 = v20;
    v18 = *((_QWORD *)&v20 + 1);
    v51 = *((_QWORD *)&v20 + 1);
  }
  while ( !v21 );
  if ( (unsigned __int16)(v19 >> 1) == 16 )
  {
    *(_QWORD *)&v53 = v17 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v19 >> 1) - 1));
    HandlePointer = ExGetHandlePointer((__int64 *)&v53);
    v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, 0x7FF0uLL);
    if ( v23 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v23 + 32752);
    }
    v34 = ExFastReplenishHandleTableEntry(v16, (unsigned __int64 *)&v53, 32752);
    if ( v34 )
    {
      _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v34);
    }
LABEL_30:
    v51 = *((_QWORD *)&v53 + 1);
    v17 = v53;
    goto LABEL_31;
  }
  HandlePointer = ExGetHandlePointer((__int64 *)&v53);
LABEL_31:
  ObpTraceObjectReferenceIfActive(HandlePointer, 1LL, Tag);
  *(_QWORD *)&v53 = HandlePointer + 24;
  v24 = ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer);
  if ( !a3 || *(_BYTE *)(a3 + 40) != v24 )
  {
    v25 = (PVOID)ObTypeIndexTable[v24];
    if ( !v25 || v25 == MmBadPointer )
    {
      KeBugCheckEx(0x189u, HandlePointer, (ULONG_PTR)v25, 0LL, 0LL);
    }
    if ( a3 )
    {
      v13 = -1073741788;
LABEL_37:
      ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
      Process = v52;
      goto LABEL_38;
    }
  }
  v35 = v51 & 0x1FFFFFF;
  v51 &= 0x1FFFFFFu;
  if ( a4 )
  {
    if ( (~v35 & a2) != 0 )
    {
      v13 = -1073741790;
      goto LABEL_37;
    }
    if ( ObpHandlesToObjectAreRevoked(HandlePointer) )
    {
      v13 = -1073700858;
      goto LABEL_37;
    }
    v35 = v51;
  }
  v36 = v17 >> 17;
  if ( a7 )
  {
    a7[1] = v35;
    *a7 = v36 & 7;
  }
  v37 = (v36 & 4) != 0;
  if ( a8 )
  {
    if ( *(_DWORD *)(v57 + 4) )
    {
      HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)v57, v11);
      if ( HandleExtraInfo )
      {
        *a8 = *HandleExtraInfo;
      }
    }
  }
  if ( v37 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)(v57 + 4) )
      {
        v39 = (_DWORD *)ExpGetHandleExtraInfo((unsigned int *)v57, v11);
        if ( v39 )
        {
          v40 = KeGetCurrentThread();
          --v40->KernelApcDisable;
          do
          {
            while ( 1 )
            {
              _m_prefetchw(v16);
              v41 = *v16;
              if ( (*v16 & 1) != 0 )
              {
                break;
              }
              if ( !v41 )
              {
                KeLeaveCriticalRegionThread((__int64)v40);
                v13 = -1073741816;
                goto LABEL_37;
              }
              ExpBlockOnLockedHandleEntry(v57, v16, v41);
            }
          }
          while ( v41 != _InterlockedCompareExchange64(v16, v41 - 1, v41) );
          _m_prefetchw(v39);
          if ( HandlePointer == ExGetHandlePointer(v16) )
          {
            v43 = a2 & *v39;
            if ( (a2 & *v39) != 0 )
            {
              *v39 &= ~a2;
              v44 = (void **)OBJECT_HEADER_TO_AUDIT_INFO(HandlePointer, v42, v43);
              if ( v44 )
              {
                v47 = *v44;
              }
              SeOperationAuditAlarm(
                v45,
                (volatile signed __int64 *)(HandlePointer + 48),
                v11,
                (unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)v53 ^ BYTE1(HandlePointer))]
                                   + 16),
                v46,
                v50,
                v47);
            }
            v48 = 1;
          }
          else
          {
            v48 = 0;
          }
          _InterlockedIncrement64(v16);
          _InterlockedOr(v49, 0);
          if ( *(_QWORD *)(v57 + 48) )
          {
            ExfUnblockPushLock(v57 + 48, 0LL);
          }
          KeLeaveCriticalRegionThread((__int64)v40);
          if ( !v48 )
          {
            v13 = -1073741816;
            goto LABEL_37;
          }
        }
      }
    }
  }
  *a6 = HandlePointer + 48;
  if ( v54 )
  {
    ExReleaseRundownProtection_0(v52 + 61);
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return 0LL;
}
