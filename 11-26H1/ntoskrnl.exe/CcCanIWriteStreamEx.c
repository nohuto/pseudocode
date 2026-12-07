/*
 * XREFs of CcCanIWriteStreamEx
 * Callers:
 *     CcCanIWrite
 *     CcForceWriteThrough
 *     CcNotifyOfMappedWrite
 *     CcPostDeferredWrites
 *     CcScheduleReadAheadNuma
 *     CcShouldLazyWriteCacheMap
 * Callees:
 *     CcIsFileObjectDirectMapped
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmEnoughMemoryForWrite
 */

bool __fastcall CcCanIWriteStreamEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  char v7; // bl
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  unsigned int v13; // ebp
  int v14; // ecx
  volatile __int64 *v15; // rsi
  unsigned __int8 CurrentIrql; // di
  _QWORD *v17; // rdx
  _QWORD *v18; // r9
  _QWORD *v19; // rdx
  unsigned __int64 v20; // rsi
  bool v21; // di
  __int64 v22; // rsi
  bool v24; // bp
  __int64 v25; // rcx
  unsigned int v26; // edx
  bool IsFileObjectDirectMapped; // al
  int v28; // eax
  _QWORD *v29; // [rsp+20h] [rbp-68h]
  _QWORD *v30; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+98h] [rbp+10h]
  bool v34; // [rsp+A8h] [rbp+20h]
  unsigned int v35; // [rsp+B0h] [rbp+28h]

  v7 = 0;
  v34 = 0;
  v33 = (a5 >> 12) + ((a5 & 0xFFF) != 0);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v10 = (_QWORD *)(a1 + 1080);
  v11 = (_QWORD *)(a2 + 1016);
  if ( !a2 )
  {
    v11 = v10;
  }
  v29 = v11;
  v12 = (_QWORD *)(a2 + 992);
  if ( !a2 )
  {
    v12 = (_QWORD *)(a1 + 1056);
  }
  v30 = v12;
  LockHandle.LockQueue = 0LL;
  if ( a7 )
  {
    *a7 = 0;
  }
  v13 = 0x1000000;
  v14 = 0;
  if ( a4 <= 0x1000000 )
  {
    v13 = a4;
  }
  LOBYTE(v14) = (v13 & 0xFFF) != 0;
  v35 = v14 + (v13 >> 12);
  if ( (a6 & 8) == 0 )
  {
    v15 = (volatile __int64 *)(a1 + 768);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 768);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v17 = (_QWORD *)_InterlockedExchange64(v15, (__int64)&LockHandle);
      if ( v17 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v17);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v15);
    }
  }
  v18 = v30;
  v19 = v29;
  v20 = v35 + (unsigned __int64)v33;
  if ( v20 + *v30 >= *v29 )
  {
    v21 = 1;
    if ( a3 )
    {
      IsFileObjectDirectMapped = CcIsFileObjectDirectMapped(a3);
      v19 = v29;
      v18 = v30;
      v34 = IsFileObjectDirectMapped;
      v21 = !IsFileObjectDirectMapped;
    }
  }
  else
  {
    v21 = 0;
  }
  if ( a7
    && CcAzure_SoftThrottleLargeWriteAtPct
    && CcAzure_LargeWriteSize
    && v13
    && v13 >= CcAzure_LargeWriteSize
    && v20 + *v18 >= *v19 * (unsigned __int64)(unsigned int)CcAzure_SoftThrottleLargeWriteAtPct / 0x64 )
  {
    *a7 = 1;
  }
  if ( (a6 & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v22 = 0LL;
  if ( v34 || !a3 )
  {
    goto LABEL_57;
  }
  if ( (a6 & 0xA) == 0 && (*(_BYTE *)(*(_QWORD *)(a3 + 24) + 4LL) & 4) == 0 && !v21 )
  {
LABEL_28:
    v7 = MmEnoughMemoryForWrite(0LL);
    return v7 != 0;
  }
  v24 = 0;
  if ( (a6 & 8) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  }
  v22 = *(_QWORD *)(a3 + 40);
  if ( v22 )
  {
    v25 = *(_QWORD *)(v22 + 8);
    if ( v25 )
    {
      v26 = *(_DWORD *)(v25 + 272);
      if ( v26 )
      {
        v28 = *(_DWORD *)(v25 + 112);
        if ( v28 )
        {
          v24 = v35 + v28 > v26;
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)(v25 + 512) + 40LL) <= (unsigned __int64)(unsigned int)CcMaxLazyWritePages
        && (a6 & 4) == 0 )
      {
        v21 = 0;
      }
    }
    v7 = MmEnoughMemoryForWrite(*(__int64 **)(a3 + 40));
  }
  if ( (a6 & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v24 )
  {
LABEL_57:
    if ( !v21 )
    {
      if ( v22 )
      {
        return v7 != 0;
      }
      goto LABEL_28;
    }
  }
  return 0;
}
