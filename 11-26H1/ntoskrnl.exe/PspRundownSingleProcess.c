/*
 * XREFs of PspRundownSingleProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateProcess
 *     PspExitLastThread
 *     PspProcessRundownWorker
 *     PspProcessRundownWorkerSingle
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PsTerminateMinimalProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     ExSweepHandleTable
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeRundownSecureProcess
 *     KeSetProcess
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmCleanProcessAddressSpace
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObKillProcess
 *     ObReferenceProcessHandleTable
 *     PspClearProcessThreadCidRefs
 *     PspLockProcessExclusive
 *     PspNotifyEmptyJobsInJobChain
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspUnlockProcessExclusive
 *     PspUserApcKernelRoutine
 *     RtlInterlockedSetClearBits
 */

bool __fastcall PspRundownSingleProcess(PRKPROCESS PROCESS, bool a2)
{
  bool v2; // r14
  struct _KTHREAD *CurrentThread; // r15
  struct _KLOCK_ENTRIES *v5; // r9
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v12; // rdx
  struct _LIST_ENTRY *p_Blink; // rax
  struct _LIST_ENTRY *v14; // rbx
  unsigned __int64 v15; // rbx
  void *UserCetLogging; // rcx
  void *v17; // rcx
  void *InstrumentationCallback; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r11
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rsi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-88h] BYREF

  v2 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    goto LABEL_2;
  }
  PspLockProcessExclusive((__int64)PROCESS, CurrentThread);
  if ( !LODWORD(PROCESS[1].CpuPartitionList.Blink) )
  {
    _m_prefetchw((char *)&PROCESS[1].DirectoryTableBase + 4);
    v2 = (_InterlockedOr((volatile signed __int32 *)&PROCESS[1].DirectoryTableBase + 1, 0x2000008u) & 0x2000000) == 0;
  }
  PspUnlockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
  if ( v2 )
  {
LABEL_2:
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink);
    _InterlockedExchange64((volatile __int64 *)&PROCESS[1].ProfileListHead.Blink, 1LL);
    if ( PROCESS[1].Padding[3] && (PROCESS[1].DirectoryTableBase & 1) == 0 )
    {
      RtlInterlockedSetClearBits((volatile signed __int32 *)&PROCESS[1].DirectoryTableBase, 8, 32);
      PspSendProcessNotificationToJobChain((__int64)PROCESS, v22, (__int64)PROCESS[1].Header.WaitListHead.Flink);
    }
    if ( (PROCESS->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      KeRundownSecureProcess(PROCESS);
    }
    if ( (PROCESS[1].DirectoryTableBase & 0x4000000000000LL) != 0 )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      if ( PROCESS[1].KernelTime )
      {
        ObKillProcess(PROCESS);
      }
      MmCleanProcessAddressSpace((ULONG_PTR)PROCESS);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( *(_QWORD *)&PROCESS[3].Spare0e )
    {
      --CurrentThread->KernelApcDisable;
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)&PROCESS[3].Spare0d, 0LL, 0LL, v5);
      v25 = v23;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&PROCESS[3].Spare0d, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&PROCESS[3].Spare0d,
          v23,
          (struct _KTHREAD *)&PROCESS[3].Spare0d);
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v24);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)&PROCESS[3].Spare0e + 8LL), 0);
      ExFreePoolWithTag(*(PVOID *)&PROCESS[3].Spare0e, 0);
      *(_QWORD *)&PROCESS[3].Spare0e = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PROCESS[3].Spare0d, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&PROCESS[3].Spare0d);
      }
      KeAbPostRelease((ULONG_PTR)&PROCESS[3].Spare0d);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    v6 = *(_QWORD **)&PROCESS[4].AutoBoostState.TreeCount;
    if ( v6 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = (_QWORD *)*v6;
          if ( !*v6 )
          {
            break;
          }
          v8 = v6;
LABEL_16:
          v6 = v7;
          *v8 = 0LL;
        }
        v8 = v6 + 1;
        v7 = (_QWORD *)v6[1];
        if ( v7 )
        {
          goto LABEL_16;
        }
        v9 = v6[2];
        PspUserApcKernelRoutine(v6);
        v10 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v10 )
        {
          break;
        }
        v6 = (_QWORD *)v10;
      }
    }
    *(_QWORD *)&PROCESS[4].AutoBoostState.TreeCount = 0LL;
    Blink = PROCESS[4].ReadyListHead.Blink;
    if ( !Blink )
    {
LABEL_24:
      PROCESS[4].ReadyListHead.Blink = 0LL;
      UserCetLogging = PROCESS->UserCetLogging;
      if ( UserCetLogging )
      {
        ExFreePoolWithTag(UserCetLogging, 0);
        PROCESS->UserCetLogging = 0LL;
      }
      if ( *(_QWORD *)&PROCESS[4].BasePriority )
      {
        ExFreePoolWithTag(*(PVOID *)&PROCESS[4].BasePriority, 0);
        *(_QWORD *)&PROCESS[4].BasePriority = 0LL;
      }
      v17 = (void *)PROCESS[1].Padding[4];
      if ( v17 )
      {
        PROCESS[1].Padding[4] = 0LL;
        ObfDereferenceObject(v17);
      }
      InstrumentationCallback = PROCESS[1].InstrumentationCallback;
      if ( InstrumentationCallback )
      {
        ObfDereferenceObjectWithTag(InstrumentationCallback, 'rCsP');
        PROCESS[1].InstrumentationCallback = 0LL;
      }
      if ( (PROCESS[1].DirectoryTableBase & 0x4000000000000LL) != 0 )
      {
        KeSetProcess(PROCESS);
      }
      if ( PROCESS[1].Padding[3] )
      {
        PspRemoveProcessFromJobChain(PROCESS, 0LL, 4u, 0);
        PspNotifyEmptyJobsInJobChain((__int64)PROCESS);
      }
      Flink = PROCESS[1].Header.WaitListHead.Flink;
      if ( Flink )
      {
        PspClearProcessThreadCidRefs(CurrentThread, (__int64)Flink, (ULONG_PTR)PROCESS);
      }
      return v2;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = Blink->Flink;
        if ( !Blink->Flink )
        {
          break;
        }
        p_Blink = Blink;
LABEL_23:
        Blink = v12;
        p_Blink->Flink = 0LL;
      }
      p_Blink = (struct _LIST_ENTRY *)&Blink->Blink;
      v12 = Blink->Blink;
      if ( v12 )
      {
        goto LABEL_23;
      }
      v14 = Blink[1].Flink;
      PspUserApcKernelRoutine(Blink);
      v15 = (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v15 )
      {
        goto LABEL_24;
      }
      Blink = (struct _LIST_ENTRY *)v15;
    }
  }
  v21 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)PROCESS);
  if ( v21 )
  {
    ExSweepHandleTable(PROCESS, v21, 1u);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink);
  }
  return v2;
}
