/*
 * XREFs of FsRtlPrivateCheckWaitingLocks
 * Callers:
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     Feature_3072035131__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateCheckForSharedLockAccess
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateRemoveLock
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 */

void __fastcall FsRtlPrivateCheckWaitingLocks(_QWORD *a1, KSPIN_LOCK *a2, KIRQL a3)
{
  KSPIN_LOCK *v4; // rsi
  KSPIN_LOCK v5; // r13
  __int64 v6; // r12
  char v7; // al
  char v8; // r15
  char v9; // bl
  char inserted; // r12
  volatile signed __int64 *v11; // rbx
  KSPIN_LOCK *v12; // rdi
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object[2]; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+50h] [rbp-10h]
  struct _IO_STATUS_BLOCK v17; // [rsp+A8h] [rbp+48h] BYREF

  LOBYTE(v17.Information) = a3;
  v17.Status = 0;
  v4 = a2 + 3;
  while ( 1 )
  {
    v12 = (KSPIN_LOCK *)*v4;
    if ( !*v4 )
    {
      break;
    }
    v5 = v12[3];
    v13 = 0LL;
    *(_OWORD *)Object = 0LL;
    v15 = 0LL;
    v6 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)&v13 = *(_QWORD *)(v6 + 24);
    *((_QWORD *)&v13 + 1) = **(_QWORD **)(v6 + 8);
    *((_QWORD *)&v15 + 1) = *((_QWORD *)&v13 + 1) + v13 - 1;
    Object[1] = *(PVOID *)(v6 + 48);
    *(_QWORD *)&v15 = IoGetRequestorProcess((PIRP)v5);
    HIDWORD(Object[0]) = *(_DWORD *)(v6 + 16);
    if ( (*(_BYTE *)(v6 + 2) & 2) != 0 )
    {
      LOBYTE(Object[0]) = 1;
      v7 = FsRtlPrivateCheckForExclusiveLockAccess((__int64)a2, (unsigned __int64 *)&v13);
    }
    else
    {
      LOBYTE(Object[0]) = 0;
      v7 = FsRtlPrivateCheckForSharedLockAccess((__int64)a2, (__int64)&v13);
    }
    v8 = v7;
    if ( !v7 )
    {
      goto LABEL_19;
    }
    *(_BYTE *)(v5 + 69) = KeAcquireQueuedSpinLock(7uLL);
    v9 = 0;
    _InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL);
    if ( !*(_BYTE *)(v5 + 68) )
    {
      v9 = v8;
    }
    KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v5 + 69));
    if ( v9 )
    {
      inserted = FsRtlPrivateInsertLock(a1, *(_QWORD *)(v6 + 48), &v13);
      *v4 = *v12;
      if ( v12 == (KSPIN_LOCK *)a2[4] )
      {
        a2[4] = (KSPIN_LOCK)v4;
      }
      if ( (unsigned int)Feature_3072035131__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v5 + 56) = 0LL;
      }
      KeReleaseSpinLock(a2, v17.Information);
      v11 = (volatile signed __int64 *)Object[1];
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)Object[1] - 48, 1, 0x746C6644u);
      }
      ObpIncrPointerCount(v11 - 6);
      FsRtlCompleteLockIrpReal(a1[1], v12[2], (IRP *)v5, inserted == 0 ? 0xC000009A : 0, &v17, (__int64)Object[1]);
      if ( inserted )
      {
        if ( v17.Status < 0 )
        {
          FsRtlPrivateRemoveLock(a1, (__int64)&v13, 0);
        }
      }
      ObfDereferenceObjectWithTag(Object[1], 'tlfD');
      LOBYTE(v17.Information) = KeAcquireSpinLockRaiseToDpc(a2);
      v4 = a2 + 3;
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v12);
    }
    else
    {
LABEL_19:
      v4 = v12;
    }
  }
}
