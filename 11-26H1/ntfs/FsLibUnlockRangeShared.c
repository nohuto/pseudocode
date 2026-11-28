/*
 * XREFs of FsLibUnlockRangeShared @ 0x14002AD10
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

__int64 __fastcall FsLibUnlockRangeShared(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // rbp
  __int64 v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int64 i; // r10
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 *v16; // r15
  __int64 *v17; // rbp
  __int64 v18; // rdx
  char v20; // al
  _QWORD *v21; // r8
  int inserted; // eax
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+28h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = *a1;
  v4 = 0;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(v3 + 8) )
    return 3221225598LL;
  v23 = a2;
  v6 = a2 + a3 - 1;
  v24 = v6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  v8 = *(_QWORD **)(v3 + 8);
  v9 = 0LL;
LABEL_3:
  if ( v8 )
  {
    for ( i = v8[1]; ; i &= ~(1LL << v7) )
    {
      if ( !_BitScanForward64((unsigned __int64 *)&v12, i) )
      {
        v9 = v8;
        v8 = (_QWORD *)*v8;
        goto LABEL_3;
      }
      v7 = (unsigned int)v12;
      v13 = 2 * v12;
      if ( v8[v13 + 2] == a2 && v8[v13 + 3] == v6 )
        break;
    }
    v14 = v8[1] & ~(1LL << v7);
    v8[1] = v14;
    if ( !v14 && v9 )
    {
      *v9 = *v8;
      *v8 = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v8);
    }
    v15 = *(_QWORD *)(v3 + 24);
    if ( v15 )
    {
      v16 = (__int64 *)(v3 + 24);
      do
      {
        v17 = *(__int64 **)(v15 + 40);
        if ( (unsigned __int8)AreRangeLocksOverlapping(&v23, v17, v14, v7)
          && ((LOBYTE(v7) = *(_BYTE *)(v15 + 36), (v7 & 2) != 0)
           || *(_QWORD *)(v3 + 24) == v15
           || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v3, v18, (unsigned __int8)v7))
          && ((v7 & 1) == 0
            ? (v20 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(v3 + 16), v17))
            : (v20 = FsLibPrivateCheckForExclusiveRangeLockAccess(v3, v17)),
              v20) )
        {
          v21 = *(_QWORD **)(v15 + 48);
          if ( (*(_BYTE *)(v15 + 36) & 1) != 0 )
            inserted = FsLibPrivateInsertRangeLockExclusive(v3, v17, v21);
          else
            inserted = FsLibPrivateInsertRangeLockShared(v3, v17, v21);
          *(_DWORD *)(v15 + 32) = inserted;
          *v16 = *(_QWORD *)v15;
          if ( v15 == *(_QWORD *)(v3 + 32) )
            *(_QWORD *)(v3 + 32) = v16;
          KeSetEvent((PRKEVENT)(v15 + 8), 0, 0);
        }
        else
        {
          v16 = (__int64 *)v15;
        }
        v15 = *v16;
      }
      while ( *v16 );
    }
  }
  else
  {
    v4 = -1073741698;
    if ( *(_QWORD *)(v3 + 24) )
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, &v23, v7);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
