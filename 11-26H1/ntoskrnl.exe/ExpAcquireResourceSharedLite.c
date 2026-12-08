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

char __fastcall ExpAcquireResourceSharedLite(PERESOURCE a1, char a2)
{
  int v4; // edx
  struct _KTHREAD *CurrentThread; // r15
  int v6; // r14d
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v8; // rdx
  ULONG ActiveEntries; // ecx
  char v10; // di
  unsigned int ThreadResourceHint; // eax
  int v13; // edx
  unsigned __int64 EmptyEntry; // rax
  __int64 v15; // r8
  ULONG v16; // edi
  ULONG v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v22[12]; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  memset_0(v21, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  v6 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x914Cu);
  LockHandle.LockQueue.Lock = &a1->SpinLock;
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
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&a1->SpinLock, (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&a1->SpinLock);
  }
  do
  {
    if ( !a1->ActiveEntries )
    {
      ActiveEntries = a1->ActiveEntries;
      if ( ActiveEntries && ((a1->ReservedLowFlags & 0x80u) != 0 || a1->NumberOfExclusiveWaiters) )
      {
        v10 = 0;
      }
      else
      {
        a1->ActiveCount = 1;
        a1->ActiveEntries = ActiveEntries + 1;
        v10 = 1;
      }
      a1->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
      a1->OwnerEntry.TableSize = a1->OwnerEntry.TableSize & 7 | 8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9154u);
      __incgsdword(0x9124u);
      if ( v6 )
      {
        PerfLogExecutiveResourceAcquire(65601, (__int64)a1, 1u, a1->ContentionCount);
      }
      return v10;
    }
    if ( (a1->ReservedLowFlags & 0x80u) != 0 && (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
    {
      v16 = a1->OwnerEntry.TableSize & 7 | ((a1->OwnerEntry.TableSize & 0xFFFFFFF8) + 8);
      a1->OwnerEntry.TableSize = v16;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9150u);
      __incgsdword(0x9124u);
      if ( v6 )
      {
        PerfLogExecutiveResourceAcquire(65585, (__int64)a1, v16 >> 3, a1->ContentionCount);
      }
      return 1;
    }
    if ( (a1->ReservedLowFlags & 0x80u) != 0 )
    {
      EmptyEntry = (unsigned __int64)ExpFindEmptyEntry(a1, &LockHandle);
    }
    else
    {
      ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
      EmptyEntry = ExpFindCurrentThread(a1, (__int64)CurrentThread, &LockHandle, 1, v13, ThreadResourceHint);
    }
  }
  while ( !EmptyEntry );
  if ( *(struct _KTHREAD **)EmptyEntry == CurrentThread )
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
    PerfLogExecutiveResourceAcquire(65617, (__int64)a1, v19 >> 3, a1->ContentionCount);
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
        PerfLogExecutiveResourceAcquire(65601, (__int64)a1, 1u, a1->ContentionCount);
        return 1;
      }
      return 1;
    }
    if ( a2 )
    {
      *(_QWORD *)v15 = CurrentThread;
      *(_DWORD *)(v15 + 8) = *(_DWORD *)(v15 + 8) & 7 | 8;
      v17 = a1->NumberOfSharedWaiters + 1;
      v21[0] = 0LL;
      a1->NumberOfSharedWaiters = v17;
      v22[1] = v22;
      v22[0] = v22;
      v21[1] = 0LL;
      v21[3] = 393217LL;
      v21[2] = CurrentThread;
      v22[2] = 0LL;
      RtlInsertHeadCircularList((__int64 *)&a1->SharedWaiters, v21);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x915Cu);
      if ( v6 )
      {
        PerfLogExecutiveResourceWait(0x10044u, (__int64)a1, 0);
      }
      ExpApplyPrewaitBoost(a1);
      ExpWaitForResource(a1, (__int64)v21, 0x10244u);
      v18 = ExpGetThreadResourceHint(CurrentThread);
      ExpBoostIoAfterAcquire(a1, (LegacyAutoBoost *)CurrentThread, v18);
      goto LABEL_23;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x9160u);
    return 0;
  }
}
