/*
 * XREFs of CcIsThereDirtyLoggedPages
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

char __fastcall CcIsThereDirtyLoggedPages(__int64 a1, _DWORD *a2)
{
  char v2; // di
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRY *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  unsigned __int64 *v9; // rcx
  struct _KLOCK_ENTRY *v10; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  *(_QWORD *)&v13.OldIrql = 0LL;
  v13.LockQueue.Next = 0LL;
  v13.LockQueue.Lock = &CcMasterLock;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v13.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v13);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&v13, v6);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v13, (volatile __int64 *)&CcMasterLock);
  }
  v7 = (__int64 *)CcVolumeCacheMapList;
  if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
  {
    do
    {
      v8 = v7 - 3;
      if ( *(v7 - 1) == a1 )
      {
        break;
      }
      v7 = (__int64 *)*v7;
      v8 = 0LL;
    }
    while ( v7 != &CcVolumeCacheMapList );
    if ( v8 )
    {
      v9 = (unsigned __int64 *)(*((_QWORD *)PspSystemPartition + 1) + 768LL);
      LockHandle.LockQueue.Next = 0LL;
      LockHandle.LockQueue.Lock = v9;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v10 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v9, (__int64)&LockHandle);
        if ( v10 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v10);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v9);
      }
      if ( v8[9] || *((_DWORD *)v8 + 52) )
      {
        if ( a2 )
        {
          *a2 = *((_DWORD *)v8 + 18) + *((_DWORD *)v8 + 52);
        }
        v2 = 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v13);
  return v2;
}
