/*
 * XREFs of ExAcquireFastResourceSharedStarveExclusive
 * Callers:
 *     DifExAcquireFastResourceSharedStarveExclusiveWrapper
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callees:
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAddFastOwnerEntryToThreadList
 *     KeAbEncodeLockHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceSharedStarveExclusive(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a2,
        char a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int16 v4; // r10
  char v7; // r12
  char v8; // bp
  int v9; // r8d
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *CurrentThread; // rcx
  int v12; // ecx
  struct _KTHREAD *v13; // r14
  __int64 v14; // rsi
  signed __int64 v15; // rdx
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  struct _KTHREAD **SparePtr; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett

  v4 = *(_WORD *)(BugCheckParameter2 + 26);
  v7 = 4;
  if ( a3 )
  {
    v7 = 12;
  }
  v8 = 1;
  v9 = v7 & 8;
  LOBYTE(a4) = 2 - (v9 != 0);
  if ( (v4 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > (unsigned __int8)a4 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - (v9 != 0), 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v4 & 8) == 0 && (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
  {
    a4 = *(struct _KLOCK_ENTRIES **)(a2 + 24);
    if ( a4 )
    {
      if ( a4 != (struct _KLOCK_ENTRIES *)BugCheckParameter2 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, (ULONG_PTR)a4, 0LL);
      }
      if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, *(_QWORD *)(a2 + 24), 0LL);
      }
    }
  }
  v12 = *(_DWORD *)(a2 + 32);
  if ( !v12 || (*(_BYTE *)(a2 + 37) & 4) != 0 )
  {
    v13 = KeGetCurrentThread();
    v14 = 0LL;
    if ( !*(_BYTE *)(a2 + 36) )
    {
      v14 = KeAbPreAcquire(BugCheckParameter2, 0LL, v9 == 0, a4);
    }
    do
    {
      _m_prefetchw((const void *)BugCheckParameter2);
      if ( (*(_QWORD *)BugCheckParameter2 & 1LL) != 0 )
      {
        return ExpAcquireFastResourceSharedSlow(
                 (struct _KTHREAD *)BugCheckParameter2,
                 (struct _KTHREAD *)a2,
                 (struct _KTHREAD *)v14,
                 (__int64)v13,
                 v7);
      }
      v15 = *(_QWORD *)BugCheckParameter2;
    }
    while ( v15 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)BugCheckParameter2,
                     v15 ^ ((v15 + 4) ^ v15) & 0xFFFFFFFFFFFFFFFCuLL,
                     v15) );
    if ( a2 != BugCheckParameter2 + 64 )
    {
      *(_QWORD *)(a2 + 24) = BugCheckParameter2;
    }
    *(_QWORD *)(a2 + 16) = v13;
    *(_DWORD *)(a2 + 32) = 1;
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v14 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v14 + 10) = 1;
      }
      *(_BYTE *)(a2 + 36) = KeAbEncodeLockHandle(v14);
    }
    _disable();
    p_LastXStateSaveDebugInfo = &v13[1].LastXStateSaveDebugInfo;
    SparePtr = (struct _KTHREAD **)v13[1].WaitBlock[3].SparePtr;
    if ( SparePtr[1] != (struct _KTHREAD *)&v13[1].LastXStateSaveDebugInfo )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = SparePtr;
    *(_QWORD *)(a2 + 8) = p_LastXStateSaveDebugInfo;
    SparePtr[1] = (struct _KTHREAD *)a2;
    *p_LastXStateSaveDebugInfo = a2;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v21 = *SchedulerAssist;
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
      }
      while ( v22 != v21 );
      if ( (v21 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  else
  {
    *(_DWORD *)(a2 + 32) = v12 + 1;
  }
  return v8;
}
