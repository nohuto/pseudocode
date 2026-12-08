/*
 * XREFs of ExpWorkerFactoryCheckCreate
 * Callers:
 *     ExpWorkerFactoryDeferredThreadCreation
 *     ExpWorkerFactoryManagerThread
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     ExpCheckThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpSetWorkerFactoryDeferredCreateTimer
 *     ExpWorkerFactoryCreateThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ExpWorkerFactoryCheckCreate(ULONG_PTR BugCheckParameter2, PKLOCK_QUEUE_HANDLE LockHandle, char a3)
{
  _KLOCK_QUEUE_HANDLE *v4; // rsi
  signed __int32 v6; // r15d
  volatile __int64 *v7; // rbp
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v9; // rdx
  unsigned int *v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // eax
  int Thread; // edi
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h]

  v4 = LockHandle;
  v6 = 2;
  v17 = 0LL;
  v18 = 0LL;
  if ( !LockHandle )
  {
    v4 = (_KLOCK_QUEUE_HANDLE *)&v17;
    v7 = *(volatile __int64 **)(BugCheckParameter2 + 16);
    *((_QWORD *)&v17 + 1) = v7;
    *(_QWORD *)&v17 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v18) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v7, (__int64)&v17);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)&v17, v9);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v17, v7);
    }
  }
  v10 = (unsigned int *)(BugCheckParameter2 + 408);
  if ( a3 && (*v10 & 0x31F0) == 0 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 400)
    || *(_DWORD *)(BugCheckParameter2 + 384) >= *(_DWORD *)(BugCheckParameter2 + 380)
    || (v11 = *(_QWORD *)(BugCheckParameter2 + 16), *(_DWORD *)(v11 + 28))
    || !*(_DWORD *)(*(_QWORD *)(v11 + 8) + 4LL) && !*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 24LL) )
  {
    *(_DWORD *)(BugCheckParameter2 + 408) &= 0xFFFFCE0F;
    goto LABEL_14;
  }
  if ( !a3 || (*v10 & 0xC0) != 0x80 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 8LL) + 40LL) >= (unsigned int)KeNumberProcessors_0 )
    {
      v14 = *v10;
      if ( (*v10 & 0xC0) == 0 )
      {
        v6 = 3;
        *v10 = v14 & 0xFFFFFF3F | 0x40;
        v16 = v14 & 0xFFFFFF37 | 0x48;
        goto LABEL_46;
      }
      if ( (*v10 & 0xC0) == 0x40 && a3 )
      {
        *v10 = v14 & 0xFFFFFF3F | 0x80;
        v16 = v14 & 0xFFFFFF37 | 0x88;
        goto LABEL_46;
      }
      goto LABEL_14;
    }
    if ( !a3 )
    {
      goto LABEL_24;
    }
  }
  if ( (*v10 & 0x30) != 0x20 )
  {
LABEL_24:
    if ( ExpCheckThreadHistory(BugCheckParameter2) )
    {
      v14 = *v10;
      if ( (*v10 & 0x30) == 0 )
      {
        v6 = 3;
        *v10 = v14 & 0xFFFFFFCF | 0x10;
        v16 = v14 & 0xFFFFFFC7 | 0x18;
        goto LABEL_46;
      }
      if ( (*v10 & 0x30) == 0x10 && a3 )
      {
        *v10 = v14 & 0xFFFFFFCF | 0x20;
        v16 = v14 & 0xFFFFFFC7 | 0x28;
        goto LABEL_46;
      }
      goto LABEL_14;
    }
    if ( !a3 )
    {
      goto LABEL_35;
    }
  }
  if ( (*v10 & 0x3000) != 0x2000 )
  {
LABEL_35:
    v12 = *(_DWORD *)(BugCheckParameter2 + 396);
    if ( v12 )
    {
      if ( *(_DWORD *)(BugCheckParameter2 + 384) > v12 )
      {
        v14 = *(_DWORD *)(BugCheckParameter2 + 408);
        if ( (v14 & 0x3000) == 0 )
        {
          v6 = 3;
          v15 = v14 & 0xFFFFCFFF | 0x1000;
          v16 = v14 & 0xFFFFCFF7 | 0x1008;
          goto LABEL_34;
        }
        if ( (*(_DWORD *)(BugCheckParameter2 + 408) & 0x3000) == 0x1000 && a3 )
        {
          v15 = v14 & 0xFFFFCFFF | 0x2000;
          v16 = v14 & 0xFFFFCFF7 | 0x2008;
          goto LABEL_34;
        }
        goto LABEL_14;
      }
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 408) & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode(BugCheckParameter2);
  }
  ++*(_DWORD *)(BugCheckParameter2 + 400);
  *(_DWORD *)(BugCheckParameter2 + 408) &= 0xFFFFCE0F;
  KeReleaseInStackQueuedSpinLock(v4);
  Thread = ExpWorkerFactoryCreateThread(BugCheckParameter2);
  if ( Thread < 0 )
  {
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(BugCheckParameter2 + 16), v4);
    --*(_DWORD *)(BugCheckParameter2 + 400);
    if ( Thread != -1073741814 && Thread != -1073741582 && Thread != -1073741823 && Thread != -1073741558 )
    {
      v14 = *(_DWORD *)(BugCheckParameter2 + 408);
      v6 = 1;
      v15 = v14 | 0x100;
      v16 = v14 | 0x108;
LABEL_34:
      *(_DWORD *)(BugCheckParameter2 + 408) = v15;
LABEL_46:
      if ( (v14 & 8) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(v4);
      }
      else
      {
        *(_DWORD *)(BugCheckParameter2 + 408) = v16;
        KeReleaseInStackQueuedSpinLock(v4);
        ObfReferenceObjectWithTag((PVOID)BugCheckParameter2, 'tlfD');
        RtlpInterlockedPushEntrySList(&ExpWorkerFactoryThreadCreationList, (PSLIST_ENTRY)BugCheckParameter2);
      }
      ExpSetWorkerFactoryDeferredCreateTimer(v6);
      return;
    }
LABEL_14:
    KeReleaseInStackQueuedSpinLock(v4);
  }
}
