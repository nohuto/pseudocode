/*
 * XREFs of PspExitThread
 * Callers:
 *     KiSchedulerApcTerminate
 *     NtTerminateProcess
 *     PspTerminateThreadByPointer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     CmNotifyRunDown
 *     DbgkExitProcess
 *     DbgkExitThread
 *     EtwTraceThread
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     ExTimerRundown
 *     ExWaitForRundownProtectionRelease
 *     HalSystemVectorDispatchEntry
 *     IoCancelThreadIo
 *     KeAbPreAcquire
 *     KeDelayExecutionThread
 *     KeLeaveGuardedRegion
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeRundownApcQueues
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeTerminateThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRundownMutants
 *     LpcRequestPort
 *     MmDeleteTeb
 *     MmExitThread
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PoDeletePowerRequest
 *     PsAttachSiloToCurrentThread
 *     PsCaptureExceptionPort
 *     PsGetProcessServerSilo
 *     PsInvokeWin32Callout
 *     PspCallThreadNotifyRoutines
 *     PspCatchCriticalBreak
 *     PspClearProcessThreadCidRefs
 *     PspDeleteSecureThread
 *     PspEmptyPropertySet
 *     PspExitLastThread
 *     PspFreeCurrentThreadUserShadowStack
 *     PspRevertContainerImpersonation
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspUnlockProcessExclusive
 *     RtlpFlsDataCleanup
 *     RtlpFlsSlotDataValidateEmpty
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PspExitThread(int a1)
{
  struct _KTHREAD *BugCheckParameter4; // rdi
  ULONG_PTR Process; // r14
  ULONG_PTR v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  struct _LIST_ENTRY *Blink; // rcx
  char v7; // r12
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  int v11; // r13d
  __int64 DirectoryTableBase_high; // rcx
  _QWORD *InitialStack; // r13
  _DWORD *v14; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *Teb; // r13
  LARGE_INTEGER *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  _DWORD *v20; // rbx
  _KPROCESS *v21; // r14
  _SLIST_HEADER *v22; // rbx
  struct _KTHREAD *Thread; // rcx
  ULONG_PTR LastXStateSaveDebugInfo; // r9
  void *v26; // rbx
  int v27; // eax
  bool v28; // zf
  void *ULong64FromUser; // rax
  void *v30; // rax
  struct _KTHREAD *v31; // rax
  _SLIST_ENTRY *NormalContext; // rdx
  __int16 v33; // ax
  char v34; // al
  _EJOB *ProcessServerSilo; // rax
  PESILO v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  _QWORD *v42; // rbx
  unsigned int ULongFromUser; // eax
  PSLIST_ENTRY v44; // rax
  signed __int32 v45[8]; // [rsp+0h] [rbp-F8h] BYREF
  PVOID BaseAddress[3]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v47; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+58h] [rbp-A0h]
  __int128 v49; // [rsp+68h] [rbp-90h]
  unsigned int *v50; // [rsp+78h] [rbp-80h]
  _KPROCESS **p_Process; // [rsp+80h] [rbp-78h]
  struct _KTHREAD *v52; // [rsp+88h] [rbp-70h]
  unsigned __int64 v53; // [rsp+90h] [rbp-68h]
  __int128 v54[6]; // [rsp+98h] [rbp-60h] BYREF
  ULONG_PTR RegionSize; // [rsp+110h] [rbp+18h] BYREF
  ULONG_PTR v57; // [rsp+118h] [rbp+20h]

  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  memset(v54, 0, 28);
  BugCheckParameter4 = KeGetCurrentThread();
  v52 = BugCheckParameter4;
  BaseAddress[1] = BugCheckParameter4;
  p_Process = &BugCheckParameter4->Process;
  Process = (ULONG_PTR)BugCheckParameter4->Process;
  PspClearProcessThreadCidRefs(
    BugCheckParameter4,
    *(_QWORD *)&BugCheckParameter4[1].CurrentRunTime,
    (ULONG_PTR)BugCheckParameter4);
  v4 = (ULONG_PTR)BugCheckParameter4->ApcState.Process;
  if ( Process != v4 )
  {
    KeBugCheckEx(5u, Process, v4, BugCheckParameter4->ApcStateIndex, (ULONG_PTR)BugCheckParameter4);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
  if ( (*((_DWORD *)&BugCheckParameter4[1].SwapListEntry + 3) & 1) != 0 )
  {
    KeBugCheckEx(0xE9u, (ULONG_PTR)BugCheckParameter4, 0LL, 0LL, 0LL);
  }
  if ( BugCheckParameter4->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x20u, 0LL, BugCheckParameter4->CombinedApcDisable, 0LL, 1uLL);
  }
  if ( BugCheckParameter4[1].ApcState.ApcListHead[1].Flink )
  {
    KeSetThreadChargeOnlySchedulingGroup(BugCheckParameter4, 0LL);
    ObfDereferenceObjectWithTag(BugCheckParameter4[1].ApcState.ApcListHead[1].Flink, 'yQsP');
    BugCheckParameter4[1].ApcState.ApcListHead[1].Flink = 0LL;
  }
  PspEmptyPropertySet(&BugCheckParameter4[1].WaitBlock[1].SparePtr);
  PspRevertContainerImpersonation((ULONG_PTR)BugCheckParameter4);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&BugCheckParameter4[1].WaitStatus);
  Blink = BugCheckParameter4[1].ApcState.ApcListHead[1].Blink;
  if ( Blink )
  {
    PoDeletePowerRequest(Blink);
    BugCheckParameter4[1].ApcState.ApcListHead[1].Blink = 0LL;
  }
  v7 = 0;
  BugCheckParameter4[1].Timer.DueTime.LowPart = a1;
  if ( (PerfGlobalGroupMask[0] & 2) != 0 )
  {
    EtwTraceThread((__int64)BugCheckParameter4, 0LL, 0);
  }
  --BugCheckParameter4->KernelApcDisable;
  if ( (*(_DWORD *)(Process + 1532) & 1) == 0 || *(_QWORD *)(Process + 1600) )
  {
    PspCallThreadNotifyRoutines(BugCheckParameter4, 0, 0);
  }
  v8 = (AutoBoost *)KeAbPreAcquire(Process + 456, 0LL, 0LL, v5);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 456), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 456), v8, (struct _KTHREAD *)(Process + 456));
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  --*(_DWORD *)(Process + 896);
  if ( (*(_DWORD *)(Process + 1532) & 1) == 0 || *(_QWORD *)(Process + 1600) )
  {
    if ( !*(_DWORD *)(Process + 896) )
    {
      v7 = 1;
    }
  }
  else if ( (*(_DWORD *)(Process + 2012) & 2) != 0 && !*(_DWORD *)(Process + 896) )
  {
    v7 = 1;
    goto LABEL_99;
  }
  if ( v7 )
  {
LABEL_99:
    _InterlockedOr((volatile signed __int32 *)(Process + 500), 0x2000008u);
    v11 = a1;
    PspExitLastThread(0, 1, Process, BugCheckParameter4, a1);
    goto LABEL_26;
  }
  v11 = a1;
  if ( a1 != -1073741749 )
  {
    *(_DWORD *)(Process + 908) = a1;
  }
  PspUnlockProcessExclusive(Process, (__int64)BugCheckParameter4);
LABEL_26:
  DirectoryTableBase_high = -3LL;
  if ( BugCheckParameter4[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
  {
    v36 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
    if ( v36 == (PESILO)HalSystemVectorDispatchEntry(v38, v37, v39, v40)
      || (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ LOBYTE(v36[-1].UserWaitTime) ^ ((unsigned __int16)((_WORD)v36 - 48) >> 8))] != PsJobType
      || (v36->JobFlags2 & 2) == 0 )
    {
      KeBugCheckEx(0x1CBu, (ULONG_PTR)BugCheckParameter4, (ULONG_PTR)v36, Process, 1uLL);
    }
    ObfDereferenceObjectWithTag(v36, 'mIsP');
  }
  v57 = Process;
  if ( *(_QWORD *)(Process + 776) && (BugCheckParameter4->MiscFlags & 0x400) == 0 )
  {
    if ( v7 )
    {
      DbgkExitProcess(*(_DWORD *)(Process + 1364));
    }
    else
    {
      DbgkExitThread(v11);
    }
  }
  if ( (*(_BYTE *)(Process + 368) & 1) != 0 )
  {
    PspDeleteSecureThread();
  }
  if ( (_BYTE)KdDebuggerEnabled )
  {
    if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 0x20) != 0 )
    {
      DirectoryTableBase_high = HIDWORD((*p_Process)[1].DirectoryTableBase);
      if ( (DirectoryTableBase_high & 0x40000008) == 0 )
      {
        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(Process);
        PspCatchCriticalBreak(1, (_KPROCESS *)BugCheckParameter4, (const char *)(Process + 824), ProcessServerSilo, v11);
      }
    }
  }
  if ( v7 )
  {
    PspExitLastThread(1, 0, Process, BugCheckParameter4, v11);
  }
  InitialStack = BugCheckParameter4[1].InitialStack;
  if ( InitialStack )
  {
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    LODWORD(v47) = 3145736;
    WORD2(v47) = 6;
    *((_QWORD *)&v49 + 1) = *(_QWORD *)&BugCheckParameter4[1].Header.Lock;
    do
    {
      while ( 1 )
      {
        v41 = LpcRequestPort(InitialStack[1], &v47);
        if ( v41 != -1073741801 && v41 != -1073741670 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject((PVOID)InitialStack[1]);
      v42 = (_QWORD *)*InitialStack;
      ExFreePoolWithTag(InitialStack, 'pTsP');
      InitialStack = v42;
    }
    while ( v42 );
  }
  if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0 )
  {
    v26 = PsCaptureExceptionPort(Process);
    if ( v26 )
    {
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      LODWORD(v47) = 3145736;
      WORD2(v47) = 6;
      *((_QWORD *)&v49 + 1) = *(_QWORD *)&BugCheckParameter4[1].Header.Lock;
      while ( 1 )
      {
        v27 = LpcRequestPort((__int64)v26, &v47);
        if ( v27 != -1073741801 && v27 != -1073741670 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject(v26);
    }
  }
  if ( BugCheckParameter4->WaitBlock[2].SparePtr )
  {
    *(_QWORD *)&v54[1] = BugCheckParameter4;
    DWORD2(v54[1]) = 1;
    PsInvokeWin32Callout(1, v54, 0, 0LL);
  }
  if ( v7 )
  {
    PspExitLastThread(2, 0, Process, BugCheckParameter4, 0);
  }
  if ( (*((_DWORD *)&BugCheckParameter4->0 + 1) & 0x40) == 0 )
  {
    KeBugCheckEx(0x94u, 0LL, (ULONG_PTR)BugCheckParameter4, 0LL, 0LL);
  }
  v14 = *(_DWORD **)&BugCheckParameter4[1].UserAffinityPrimaryGroup;
  *(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup |= 1u;
  if ( v14 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    RtlpFlsDataCleanup(DirectoryTableBase_high, v14, 1);
    KeLeaveGuardedRegion();
  }
  IoCancelThreadIo((LARGE_INTEGER)DirectoryTableBase_high, (__int64)v14);
  ExTimerRundown();
  CmNotifyRunDown((__int64)BugCheckParameter4);
  KiRundownMutants((ULONG_PTR)KeGetCurrentThread());
  PspSchedulerSharedDataRegionSlotFree((__int64)BugCheckParameter4);
  Teb = (unsigned int *)BugCheckParameter4->Teb;
  BaseAddress[2] = Teb;
  if ( Teb )
  {
    BugCheckParameter4->Teb = 0LL;
    --BugCheckParameter4->SpecialApcDisable;
    _InterlockedOr(v45, 0);
    if ( ((__int64)BugCheckParameter4[1].WaitBlockList & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)((char *)BugCheckParameter4 + 1424));
    }
    v28 = BugCheckParameter4->SpecialApcDisable++ == -1;
    if ( v28
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)BugCheckParameter4->ApcState.ApcListHead[0].Flink != &BugCheckParameter4->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (BugCheckParameter4->MiscFlags & 0x400) == 0 && (*(_DWORD *)(Process + 500) & 0x40000008) == 0 )
    {
      v50 = Teb;
      if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0 )
      {
        RegionSize = 0LL;
        ULong64FromUser = (void *)RtlReadULong64FromUser((__int64)(Teb + 1310));
        BaseAddress[0] = ULong64FromUser;
        RegionSize = (ULONG_PTR)ULong64FromUser;
        if ( ULong64FromUser )
        {
          BaseAddress[0] = ULong64FromUser;
          RegionSize = 0LL;
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, &RegionSize, 0x8000u);
        }
        if ( *(_QWORD *)(Process + 784) )
        {
          v33 = *(_WORD *)(Process + 1772);
          if ( v33 == 332 || (v28 = v33 == 452, v34 = 0, v28) )
          {
            v34 = 1;
          }
          if ( v34 )
          {
            BaseAddress[0] = 0LL;
            ULongFromUser = RtlReadULongFromUser(Teb + 2947);
            LODWORD(RegionSize) = ULongFromUser;
            v53 = ULongFromUser;
            BaseAddress[0] = (PVOID)ULongFromUser;
            if ( ULongFromUser )
            {
              BaseAddress[0] = (PVOID)ULongFromUser;
              RegionSize = 0LL;
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, &RegionSize, 0x8000u);
            }
          }
        }
      }
      RegionSize = 0LL;
      v30 = (void *)RtlReadULong64FromUser((__int64)(Teb + 1450));
      v53 = (unsigned __int64)v30;
      RegionSize = (ULONG_PTR)v30;
      if ( v30 )
      {
        ObCloseHandle(v30, 1);
      }
      if ( (BugCheckParameter4->MiscFlags & 0x100000) != 0
        && (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0 )
      {
        PspFreeCurrentThreadUserShadowStack();
      }
      MmDeleteTeb((_KPROCESS *)Process, (unsigned __int64)Teb);
    }
  }
  if ( KeQuerySystemTimeUnsafe() )
  {
    KeQuerySystemTimePrecise(v17);
  }
  else
  {
    *v17 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  }
  if ( v7 )
  {
    PspExitLastThread(3, 0, Process, BugCheckParameter4, 0);
  }
  KeRundownApcQueues(BugCheckParameter4);
  if ( BugCheckParameter4->SchedulerApc.SystemArgument2 && PspLegoNotifyRoutine )
  {
    guard_dispatch_icall_no_overrides((__int64)BugCheckParameter4);
  }
  if ( (*(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup & 1) == 0 )
  {
    __int2c();
  }
  v19 = *(_QWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup;
  *(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup |= 2u;
  v20 = (_DWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v20 )
  {
    if ( !RtlpFlsSlotDataValidateEmpty(v18, (__int64)v20) )
    {
      __fastfail(0x46u);
    }
    v31 = KeGetCurrentThread();
    --v31->SpecialApcDisable;
    RtlpFlsDataCleanup(-1LL, v20, 2);
    KeLeaveGuardedRegion();
  }
  v21 = *p_Process;
  v22 = (_SLIST_HEADER *)(*p_Process)[4].Padding[4];
  if ( v22 )
  {
    NormalContext = (_SLIST_ENTRY *)BugCheckParameter4[1].SchedulerApc.NormalContext;
    if ( NormalContext )
    {
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*p_Process)[4].Padding[4], NormalContext);
    }
    if ( v7 )
    {
      v21[4].Padding[4] = 0LL;
      while ( 1 )
      {
        v44 = RtlpInterlockedPopEntrySList(v22);
        if ( !v44 )
        {
          break;
        }
        ExFreePoolWithTag(v44, 0);
      }
      ExFreePoolWithTag(v22, 0);
    }
  }
  Thread = BugCheckParameter4[1].WaitBlock[3].Thread;
  if ( Thread )
  {
    ExFreePoolWithTag(Thread, 'cSsP');
    BugCheckParameter4[1].WaitBlock[3].Thread = 0LL;
  }
  LastXStateSaveDebugInfo = BugCheckParameter4[1].LastXStateSaveDebugInfo;
  if ( (unsigned __int64 *)LastXStateSaveDebugInfo != &BugCheckParameter4[1].LastXStateSaveDebugInfo )
  {
    KeBugCheckEx(0x1C6u, 0x14uLL, (ULONG_PTR)BugCheckParameter4, LastXStateSaveDebugInfo, 0LL);
  }
  MmExitThread((__int64)BugCheckParameter4, 0);
  return KeTerminateThread((AutoBoost *)BugCheckParameter4);
}
