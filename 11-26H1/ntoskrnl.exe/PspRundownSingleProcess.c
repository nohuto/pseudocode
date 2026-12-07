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
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v11; // rdx
  struct _LIST_ENTRY *p_Blink; // rax
  struct _LIST_ENTRY *v13; // rbx
  unsigned __int64 v14; // rbx
  void *UserCetLogging; // rcx
  void *v16; // rcx
  void *InstrumentationCallback; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // r11
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // rsi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-88h] BYREF

  v2 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    goto LABEL_2;
  }
  PspLockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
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
      PspSendProcessNotificationToJobChain((__int64)PROCESS, v21, (__int64)PROCESS[1].Header.WaitListHead.Flink);
    }
    if ( (PROCESS->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      KeRundownSecureProcess((__int64)PROCESS);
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
      v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PROCESS[3].Spare0d, 0LL);
      v24 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&PROCESS[3].Spare0d, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&PROCESS[3].Spare0d,
          v22,
          (struct _KTHREAD *)&PROCESS[3].Spare0d);
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, v23);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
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
    v5 = *(_QWORD **)&PROCESS[4].AutoBoostState.TreeCount;
    if ( v5 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v6 = (_QWORD *)*v5;
          if ( !*v5 )
          {
            break;
          }
          v7 = v5;
LABEL_16:
          v5 = v6;
          *v7 = 0LL;
        }
        v7 = v5 + 1;
        v6 = (_QWORD *)v5[1];
        if ( v6 )
        {
          goto LABEL_16;
        }
        v8 = v5[2];
        PspUserApcKernelRoutine(v5);
        v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v9 )
        {
          break;
        }
        v5 = (_QWORD *)v9;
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
      v16 = (void *)PROCESS[1].Padding[4];
      if ( v16 )
      {
        PROCESS[1].Padding[4] = 0LL;
        ObfDereferenceObject(v16);
      }
      InstrumentationCallback = PROCESS[1].InstrumentationCallback;
      if ( InstrumentationCallback )
      {
        ObfDereferenceObjectWithTag(InstrumentationCallback, 'rCsP');
        PROCESS[1].InstrumentationCallback = 0LL;
      }
      if ( (PROCESS[1].DirectoryTableBase & 0x4000000000000LL) != 0 )
      {
        KeSetProcess((__int64)PROCESS);
      }
      if ( PROCESS[1].Padding[3] )
      {
        PspRemoveProcessFromJobChain(PROCESS, 0LL, 4u, 0);
        PspNotifyEmptyJobsInJobChain((__int64)PROCESS);
      }
      Flink = PROCESS[1].Header.WaitListHead.Flink;
      if ( Flink )
      {
        PspClearProcessThreadCidRefs((__int64)CurrentThread, (__int64)Flink, (ULONG_PTR)PROCESS);
      }
      return v2;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = Blink->Flink;
        if ( !Blink->Flink )
        {
          break;
        }
        p_Blink = Blink;
LABEL_23:
        Blink = v11;
        p_Blink->Flink = 0LL;
      }
      p_Blink = (struct _LIST_ENTRY *)&Blink->Blink;
      v11 = Blink->Blink;
      if ( v11 )
      {
        goto LABEL_23;
      }
      v13 = Blink[1].Flink;
      PspUserApcKernelRoutine(Blink);
      v14 = (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v14 )
      {
        goto LABEL_24;
      }
      Blink = (struct _LIST_ENTRY *)v14;
    }
  }
  v20 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)PROCESS);
  if ( v20 )
  {
    ExSweepHandleTable(PROCESS, v20, 1u);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink);
  }
  return v2;
}
