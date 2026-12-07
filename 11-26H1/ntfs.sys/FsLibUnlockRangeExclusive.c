/*
 * XREFs of FsLibUnlockRangeExclusive
 * Callers:
 *     NtfsDeallocateCompressionBuffer
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsReleaseRangeInternal
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 */

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 i; // r8
  __int64 v10; // r9
  char v11; // r10
  __int64 v12; // r9
  __int64 v13; // rax
  KSPIN_LOCK *v14; // rsi
  unsigned int v15; // ebp
  KSPIN_LOCK v16; // rbx
  __int64 *v17; // r14
  __int64 *v18; // rdx
  char v19; // r9
  char v21; // al
  _QWORD *v22; // r8
  int inserted; // eax
  __int64 v24; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = *a1;
  v25 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3[2] )
  {
    return 3221225598LL;
  }
  v24 = a2;
  v5 = a2 + a3 - 1;
  v25 = v5;
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v6 = (_QWORD *)v3[2];
  v7 = 0LL;
LABEL_3:
  if ( v6 )
  {
    for ( i = v6[1]; ; i &= ~(1LL << v11) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v10, i) )
      {
        v7 = v6;
        v6 = (_QWORD *)*v6;
        goto LABEL_3;
      }
      v11 = v10;
      v12 = 2 * v10;
      if ( v6[v12 + 2] == a2 && v6[v12 + 3] == v5 )
      {
        break;
      }
    }
    v13 = v6[1] & ~(1LL << v11);
    v6[1] = v13;
    if ( !v13 && v7 )
    {
      *v7 = *v6;
      *v6 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
    }
    v14 = v3 + 3;
    v15 = 0;
    v16 = v3[3];
    if ( v16 )
    {
      do
      {
        v17 = *(__int64 **)(v16 + 40);
        if ( AreRangeLocksOverlapping(&v24, v17)
          && ((v19 = *(_BYTE *)(v16 + 36), (v19 & 2) != 0)
           || v3[3] == v16
           || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v3, v18, *(_BYTE *)(v16 + 36)))
          && ((v19 & 1) == 0
            ? (v21 = FsLibPrivateSearchArrayForRange((_QWORD *)v3[2], v17))
            : (v21 = FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v3, v17)),
              v21) )
        {
          v22 = *(_QWORD **)(v16 + 48);
          if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
          {
            inserted = FsLibPrivateInsertRangeLockExclusive((__int64)v3, v17, v22);
          }
          else
          {
            inserted = FsLibPrivateInsertRangeLockShared((__int64)v3, v17, v22);
          }
          *(_DWORD *)(v16 + 32) = inserted;
          *v14 = *(_QWORD *)v16;
          if ( v16 == v3[4] )
          {
            v3[4] = (KSPIN_LOCK)v14;
          }
          KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
        }
        else
        {
          v14 = (KSPIN_LOCK *)v16;
        }
        v16 = *v14;
      }
      while ( *v14 );
    }
  }
  else
  {
    v15 = -1073741698;
    if ( v3[3] )
    {
      FsLibPrivateCheckWaitingRangeLocks((__int64)v3, (__int64)v3, &v24);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v15;
}
