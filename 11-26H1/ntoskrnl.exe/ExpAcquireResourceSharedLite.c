/*
 * XREFs of ExpAcquireResourceSharedLite
 * Callers:
 *     ExAcquireResourceSharedLite
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     SepAcquireOrderedReadLocks
 *     SepCanTokenMatchAllPackageSid
 *     SepMandatoryIntegrityCheck
 *     SeSecurityAttributePresent
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpTryAcquireResourceShared
 *     ExpWaitForResource
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 *     RtlInsertHeadCircularList
 */

char __fastcall ExpAcquireResourceSharedLite(__int64 a1, char a2)
{
  int v4; // edx
  LegacyAutoBoost *CurrentThread; // r15
  int v6; // r14d
  unsigned __int8 CurrentIrql; // di
  _QWORD *v8; // rdx
  int v9; // ecx
  char v10; // di
  unsigned int ThreadResourceHint; // eax
  int v13; // edx
  unsigned __int64 EmptyEntry; // rax
  __int64 v15; // r8
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v22[12]; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  memset_0(v21, 0, 0x40uLL);
  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  v6 = DWORD1(PerfGlobalGroupMask) & 0x20000;
  __incgsdword(0x914Cu);
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 96));
  }
  do
  {
    if ( !*(_DWORD *)(a1 + 64) )
    {
      v9 = *(_DWORD *)(a1 + 64);
      if ( v9 && (*(char *)(a1 + 26) < 0 || *(_DWORD *)(a1 + 76)) )
      {
        v10 = 0;
      }
      else
      {
        *(_WORD *)(a1 + 24) = 1;
        *(_DWORD *)(a1 + 64) = v9 + 1;
        v10 = 1;
      }
      *(_QWORD *)(a1 + 48) = CurrentThread;
      *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 56) & 7 | 8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9154u);
      __incgsdword(0x9124u);
      if ( v6 )
      {
        PerfLogExecutiveResourceAcquire(65601, a1, 1u, *(_DWORD *)(a1 + 68));
      }
      return v10;
    }
    if ( *(char *)(a1 + 26) < 0 && *(LegacyAutoBoost **)(a1 + 48) == CurrentThread )
    {
      v16 = *(_DWORD *)(a1 + 56) & 7 | ((*(_DWORD *)(a1 + 56) & 0xFFFFFFF8) + 8);
      *(_DWORD *)(a1 + 56) = v16;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9150u);
      __incgsdword(0x9124u);
      if ( v6 )
      {
        PerfLogExecutiveResourceAcquire(65585, a1, v16 >> 3, *(_DWORD *)(a1 + 68));
      }
      return 1;
    }
    if ( *(char *)(a1 + 26) < 0 )
    {
      EmptyEntry = (unsigned __int64)ExpFindEmptyEntry(a1, &LockHandle);
    }
    else
    {
      ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread);
      EmptyEntry = ExpFindCurrentThread(a1, (__int64)CurrentThread, &LockHandle, 1, v13, ThreadResourceHint);
    }
  }
  while ( !EmptyEntry );
  if ( *(LegacyAutoBoost **)EmptyEntry == CurrentThread )
  {
    v19 = *(_DWORD *)(EmptyEntry + 8) & 7 | ((*(_DWORD *)(EmptyEntry + 8) & 0xFFFFFFF8) + 8);
    *(_DWORD *)(EmptyEntry + 8) = v19;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x9158u);
    __incgsdword(0x9124u);
    if ( !v6 )
    {
      return 1;
    }
    PerfLogExecutiveResourceAcquire(65617, a1, v19 >> 3, *(_DWORD *)(a1 + 68));
    return 1;
  }
  else
  {
    if ( ExpTryAcquireResourceShared(a1) )
    {
      *(_QWORD *)v15 = CurrentThread;
      *(_DWORD *)(v15 + 8) = *(_DWORD *)(v15 + 8) & 7 | 8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_23:
      __incgsdword(0x9154u);
      __incgsdword(0x9124u);
      if ( v6 )
      {
        PerfLogExecutiveResourceAcquire(65601, a1, 1u, *(_DWORD *)(a1 + 68));
        return 1;
      }
      return 1;
    }
    if ( a2 )
    {
      *(_QWORD *)v15 = CurrentThread;
      *(_DWORD *)(v15 + 8) = *(_DWORD *)(v15 + 8) & 7 | 8;
      v17 = *(_DWORD *)(a1 + 72) + 1;
      v21[0] = 0LL;
      *(_DWORD *)(a1 + 72) = v17;
      v22[1] = v22;
      v22[0] = v22;
      v21[1] = 0LL;
      v21[3] = 393217LL;
      v21[2] = CurrentThread;
      v22[2] = 0LL;
      RtlInsertHeadCircularList((__int64 *)(a1 + 32), v21);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x915Cu);
      if ( v6 )
      {
        PerfLogExecutiveResourceWait(0x10044u, a1, 0);
      }
      ExpApplyPrewaitBoost(a1);
      ExpWaitForResource((_DWORD *)a1, (__int64)v21, 0x10244u);
      v18 = ExpGetThreadResourceHint((__int64)CurrentThread);
      ExpBoostIoAfterAcquire(a1, CurrentThread, v18);
      goto LABEL_23;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x9160u);
    return 0;
  }
}
