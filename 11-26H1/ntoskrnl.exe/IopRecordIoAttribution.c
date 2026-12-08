/*
 * XREFs of IopRecordIoAttribution
 * Callers:
 *     IoDiskIoAttributionQuery
 *     IoRecordIoAttribution
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopRecordIoAttribution(unsigned __int64 *a1, IO_ATTRIBUTION_INFORMATION *a2, char a3)
{
  ULONG AllFlags; // eax
  __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r15
  ULONGLONG CurrentTime; // rsi
  int v12; // r9d
  volatile __int64 *v13; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KLOCK_ENTRY *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 result; // rax
  ULONGLONG v18; // r8
  ULONGLONG v19; // rcx
  ULONGLONG ServiceStartTime; // rdx
  unsigned __int64 v21; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v24; // [rsp+98h] [rbp+20h]

  AllFlags = a2->Flags.AllFlags;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)AllFlags == 3 )
  {
LABEL_2:
    v6 = 14LL;
    v7 = 11LL;
    v8 = 10LL;
    v9 = 13LL;
    v10 = 12LL;
    goto LABEL_3;
  }
  if ( (unsigned __int8)AllFlags != 4 )
  {
    if ( (a3 & 1) == 0 )
    {
      return 3221225659LL;
    }
    if ( a1[10] )
    {
      goto LABEL_2;
    }
    if ( !a1[15] )
    {
      return 0LL;
    }
  }
  v8 = 15LL;
  v7 = 16LL;
  v10 = 17LL;
  v9 = 18LL;
  v6 = 19LL;
LABEL_3:
  CurrentTime = a2->CurrentTime;
  v12 = 0;
  if ( (a3 & 2) != 0 )
  {
    goto LABEL_10;
  }
  v12 = 1;
  LockHandle.LockQueue.Next = 0LL;
  v13 = (volatile __int64 *)(a1 + 5);
  LockHandle.LockQueue.Lock = a1 + 5;
  CurrentIrql = KeGetCurrentIrql();
  v24 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    CurrentIrql = v24;
    v13 = (volatile __int64 *)(a1 + 5);
    v12 = 1;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v15 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v13, (__int64)&LockHandle);
    if ( !v15 )
    {
      goto LABEL_10;
    }
    KxWaitForLockOwnerShip((__int64)&LockHandle, v15);
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v13);
  }
  v12 = 1;
LABEL_10:
  if ( (a2->Flags.AllFlags & 0x100) != 0 )
  {
    v16 = a1[9];
    if ( !v16 || CurrentTime < a1[8] )
    {
      a1[8] = CurrentTime;
    }
    a1[9] = v16 + 1;
    ++a1[v8];
  }
  else
  {
    v18 = 0LL;
    v19 = 0LL;
    if ( (a3 & 1) == 0 )
    {
      --a1[9];
      --a1[v8];
    }
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      ServiceStartTime = a1[6];
      if ( ServiceStartTime <= a2->ServiceStartTime )
      {
        ServiceStartTime = a2->ServiceStartTime;
      }
      if ( CurrentTime >= ServiceStartTime )
      {
        a1[6] = CurrentTime;
        v18 = CurrentTime - ServiceStartTime;
      }
      CurrentTime = a2->ServiceStartTime;
    }
    v21 = *(unsigned __int64 *)((char *)a1 + (-(__int64)(a1[8] < a1[7]) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
    if ( CurrentTime >= v21 )
    {
      a1[7] = CurrentTime;
      v19 = CurrentTime - v21;
    }
    a1[v7] += v19;
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      a1[v10] += v18;
      a1[v9] += a2->Length;
      a1[v6] += (IopDiskIoAttributionBaseIoSize + a2->Length - 1) / IopDiskIoAttributionBaseIoSize;
    }
  }
  result = 0LL;
  if ( v12 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
