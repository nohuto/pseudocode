/*
 * XREFs of FsRtlPrivateCancelFileLockIrp
 * Callers:
 *     FsRtlPrivateLock
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall FsRtlPrivateCancelFileLockIrp(__int64 a1, IRP *a2)
{
  _QWORD *Information; // rsi
  KIRQL CancelIrql; // r12
  KSPIN_LOCK *v5; // r15
  __int64 *v6; // rcx
  char v7; // bp
  __int64 *v8; // rbx
  KSPIN_LOCK *v9; // rcx
  int v10; // [rsp+80h] [rbp+8h] BYREF

  Information = (_QWORD *)a2->IoStatus.Information;
  CancelIrql = a2->CancelIrql;
  v5 = &FsRtlFileLockCancelCollideLock;
  if ( !a1 )
  {
    v7 = 0;
    goto LABEL_4;
  }
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  CancelIrql = KeAcquireSpinLockRaiseToDpc(&FsRtlFileLockCancelCollideLock);
  v6 = &FsRtlFileLockCancelCollideList;
  v7 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = (__int64 *)*v6;
      if ( !*v6 )
      {
        break;
      }
      if ( (IRP *)v8[3] == a2 )
      {
        *v6 = *v8;
        if ( v7 || v8 != (__int64 *)Information[7] )
        {
          a2->IoStatus.Information = 0LL;
          if ( v7 )
          {
LABEL_15:
            KeReleaseSpinLock(v5, CancelIrql);
            FsRtlCompleteLockIrpReal(v8[1], v8[2], a2, STATUS_CANCELLED, &v10, 0LL);
            ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v8);
            return;
          }
        }
        else
        {
          Information[7] = v6;
          a2->IoStatus.Information = 0LL;
        }
        v5 = Information + 3;
        goto LABEL_15;
      }
      v6 = (__int64 *)*v6;
    }
    v9 = Information + 3;
    if ( !v7 )
    {
      break;
    }
    v7 = 0;
    KeAcquireSpinLockAtDpcLevel(v9);
    KxReleaseSpinLock(&FsRtlFileLockCancelCollideLock);
LABEL_4:
    v6 = Information + 6;
  }
  KeReleaseSpinLock(v9, CancelIrql);
}
