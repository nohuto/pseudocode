/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks
 * Callers:
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsDeallocateCompressionBuffer
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsReleaseRangeInternal
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 */

char __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, __int64 a2, __int64 *a3)
{
  _UNKNOWN **v3; // rax
  _QWORD *v4; // r14
  __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v10; // rbp
  __int64 *v11; // rdx
  char v12; // r9
  _QWORD *v13; // r8
  int inserted; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = (_QWORD *)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = (__int64 *)(a2 + 24);
  while ( v6 )
  {
    v10 = *(__int64 **)(v6 + 40);
    LOBYTE(v3) = AreRangeLocksOverlapping(a3, v10);
    if ( (_BYTE)v3
      && ((v12 = *(_BYTE *)(v6 + 36), (v12 & 2) != 0)
       || *v4 == v6
       || (LOBYTE(v3) = FsLibPrivateCheckFirstWaitingRangeLockForAccess(a2, v11, *(_BYTE *)(v6 + 36)), (_BYTE)v3))
      && ((v12 & 1) == 0
        ? (LOBYTE(v3) = FsLibPrivateSearchArrayForRange(*(_QWORD **)(a2 + 16), v10))
        : (LOBYTE(v3) = FsLibPrivateCheckForExclusiveRangeLockAccess(a2, v10)),
          (_BYTE)v3) )
    {
      v13 = *(_QWORD **)(v6 + 48);
      if ( (*(_BYTE *)(v6 + 36) & 1) != 0 )
      {
        inserted = FsLibPrivateInsertRangeLockExclusive(a1, v10, v13);
      }
      else
      {
        inserted = FsLibPrivateInsertRangeLockShared(a1, v10, v13);
      }
      *(_DWORD *)(v6 + 32) = inserted;
      *v7 = *(_QWORD *)v6;
      if ( v6 == *(_QWORD *)(a2 + 32) )
      {
        *(_QWORD *)(a2 + 32) = v7;
      }
      LOBYTE(v3) = KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    }
    else
    {
      v7 = (__int64 *)v6;
    }
    v6 = *v7;
  }
  return (char)v3;
}
