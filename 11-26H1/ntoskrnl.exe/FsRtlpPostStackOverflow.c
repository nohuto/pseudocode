/*
 * XREFs of FsRtlpPostStackOverflow
 * Callers:
 *     FsRtlPostPagingFileStackOverflow
 *     FsRtlPostStackOverflow
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExAllocatePool2
 *     KeIsThreadRunning
 *     KeWaitForSingleObject
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     RtlRaiseStatus
 */

void __fastcall FsRtlpPostStackOverflow(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v5; // rdi
  char *Pool2; // rbx
  __int64 v9; // rsi
  _QWORD *v10; // r15
  volatile signed __int32 *v11; // rdi
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 CurrentThread; // r14
  char IsThreadRunning; // al
  int v16; // ecx
  char *v17; // rdx
  char **v18; // rax

  v5 = a4;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'srSF');
  if ( !Pool2 )
  {
    if ( !(_BYTE)v5 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    KeWaitForSingleObject(&StackOverflowFallbackSerialEvent, Executive, 0, 0, 0LL);
    Pool2 = (char *)&StackOverflowFallback;
  }
  *((_QWORD *)Pool2 + 4) = a3;
  *((_QWORD *)Pool2 + 5) = a1;
  *((_QWORD *)Pool2 + 6) = a2;
  v9 = v5 << 6;
  *((_QWORD *)Pool2 + 2) = FsRtlStackOverflowRead;
  *((_QWORD *)Pool2 + 3) = Pool2;
  *(_QWORD *)Pool2 = 0LL;
  v10 = (_QWORD *)((char *)&FsRtlWorkerQueues + 64 * v5 + 8);
  v11 = (volatile signed __int32 *)((char *)&FsRtlWorkerQueues + 64 * v5);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)Pool2, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe(v11);
  if ( (_QWORD *)*v10 == v10
    || *(_DWORD *)((char *)&FsRtlWorkerQueues + v9 + 40) >= *(_DWORD *)((char *)&FsRtlWorkerQueues + v9 + 44)
    || *(volatile signed __int32 **)(CurrentThread + 232) == v11 && *(_BYTE *)(CurrentThread + 643) == 15
    || !KiWakeQueueWaiter((__int64)CurrentPrcb, (__int64)v11, (__int64)Pool2) )
  {
    v16 = *(_DWORD *)((char *)&FsRtlWorkerQueues + v9 + 4);
    v17 = (char *)&FsRtlWorkerQueues + v9 + 24;
    *(_DWORD *)((char *)&FsRtlWorkerQueues + v9 + 4) = v16 + 1;
    v18 = *(char ***)((char *)&FsRtlWorkerQueues + v9 + 32);
    if ( *v18 != v17 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool2 = v17;
    *((_QWORD *)Pool2 + 1) = v18;
    *v18 = Pool2;
    *(_QWORD *)((char *)&FsRtlWorkerQueues + v9 + 32) = Pool2;
    if ( !v16 && (_QWORD *)*v10 != v10 )
    {
      KiWakeOtherQueueWaiters((__int64)CurrentPrcb, (__int64)v11);
    }
  }
  else
  {
    *(_QWORD *)Pool2 = 0LL;
  }
  _InterlockedAnd(v11, 0xFFFFFF7F);
  KiExitDispatcher((__int64)CurrentPrcb, 0LL, 1, 0, CurrentIrql);
}
