/*
 * XREFs of ExpIsResourceAcquiredSharedLite
 * Callers:
 *     ExIsResourceAcquiredSharedLite
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall ExpIsResourceAcquiredSharedLite(PERESOURCE a1)
{
  ULONG ActiveEntries; // eax
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v4; // edi
  KSPIN_LOCK *p_SpinLock; // r14
  __int64 ResourceIndex; // r15
  unsigned __int8 CurrentIrql; // bp
  struct _KLOCK_ENTRY *v9; // rdx
  POWNER_ENTRY OwnerTable; // rcx
  unsigned int TableSize; // r8d
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v12; // eax
  unsigned int i; // edx
  struct _KTHREAD *OwnerThread; // rax
  POWNER_ENTRY v15; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  ActiveEntries = a1->ActiveEntries;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ActiveEntries )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
    {
      return a1->OwnerEntry.TableSize >> 3;
    }
    if ( (a1->ReservedLowFlags & 0x80u) == 0 )
    {
      v4 = 0;
      p_SpinLock = &a1->SpinLock;
      ResourceIndex = CurrentThread->ResourceIndex;
      LockHandle.LockQueue.Lock = &a1->SpinLock;
      LockHandle.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&LockHandle);
        if ( v9 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)p_SpinLock);
      }
      OwnerTable = a1->OwnerTable;
      if ( OwnerTable )
      {
        TableSize = OwnerTable->TableSize;
        if ( (unsigned int)ResourceIndex < TableSize
          && (struct _KTHREAD *)OwnerTable[ResourceIndex].OwnerThread == CurrentThread )
        {
          v12 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable[ResourceIndex].TableSize;
LABEL_18:
          v4 = *(unsigned int *)&v12 >> 3;
        }
        else
        {
          for ( i = 1; i < TableSize; ++i )
          {
            OwnerThread = (struct _KTHREAD *)OwnerTable[1].OwnerThread;
            v15 = OwnerTable++;
            if ( OwnerThread == CurrentThread )
            {
              v12 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)v15[1].TableSize;
              goto LABEL_18;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v4;
    }
  }
  return 0LL;
}
