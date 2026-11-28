/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x14002FCE8
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x140014D34 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x140014D94 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x140014E80 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     AreRangeLocksOverlapping @ 0x140033104 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // r9
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int64 i; // r8
  char v11; // r10
  __int64 v12; // r9
  __int64 v13; // rax
  KSPIN_LOCK *v14; // rsi
  unsigned int v15; // ebp
  KSPIN_LOCK v16; // rbx
  __int64 *v17; // r14
  __int64 v18; // rdx
  char v20; // al
  _QWORD *v21; // r8
  int inserted; // eax
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+28h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = *a1;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3[2] )
    return 3221225598LL;
  v23 = a2;
  v5 = a2 + a3 - 1;
  v24 = v5;
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v7 = (_QWORD *)v3[2];
  v8 = 0LL;
LABEL_3:
  if ( v7 )
  {
    for ( i = v7[1]; ; i &= ~(1LL << v11) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v6, i) )
      {
        v8 = v7;
        v7 = (_QWORD *)*v7;
        goto LABEL_3;
      }
      v11 = v6;
      v12 = 2 * v6;
      if ( v7[v12 + 2] == a2 && v7[v12 + 3] == v5 )
        break;
    }
    v13 = v7[1] & ~(1LL << v11);
    v7[1] = v13;
    if ( !v13 && v8 )
    {
      *v8 = *v7;
      *v7 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v7);
    }
    v14 = v3 + 3;
    v15 = 0;
    v16 = v3[3];
    if ( v16 )
    {
      do
      {
        v17 = *(__int64 **)(v16 + 40);
        if ( (unsigned __int8)AreRangeLocksOverlapping(&v23, v17, i, v12)
          && ((LOBYTE(v12) = *(_BYTE *)(v16 + 36), (v12 & 2) != 0)
           || v3[3] == v16
           || (LOBYTE(i) = *(_BYTE *)(v16 + 36),
               (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v3, v18, i)))
          && ((v12 & 1) == 0
            ? (v20 = FsLibPrivateSearchArrayForRange((_QWORD *)v3[2], v17))
            : (v20 = FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v3, v17)),
              v20) )
        {
          v21 = *(_QWORD **)(v16 + 48);
          if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
            inserted = FsLibPrivateInsertRangeLockExclusive((__int64)v3, v17, v21);
          else
            inserted = FsLibPrivateInsertRangeLockShared((__int64)v3, v17, v21);
          *(_DWORD *)(v16 + 32) = inserted;
          *v14 = *(_QWORD *)v16;
          if ( v16 == v3[4] )
            v3[4] = (KSPIN_LOCK)v14;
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
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, &v23, v6);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v15;
}
