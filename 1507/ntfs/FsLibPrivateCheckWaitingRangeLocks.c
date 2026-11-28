/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks @ 0x1C004C21C
 * Callers:
 *     FsLibUnlockRangeExclusive @ 0x1C000117C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C001D250 (FsLibUnlockRangeShared.c)
 * Callees:
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C000149C (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLock @ 0x1C001D6E0 (FsLibPrivateInsertRangeLock.c)
 *     FsLibPrivateCheckForSharedRangeLockAccess @ 0x1C001DA18 (FsLibPrivateCheckForSharedRangeLockAccess.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C004C1DC (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

void __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 v4; // rbx
  __int64 *v5; // rdi
  __int64 v7; // rbp
  char v8; // r10
  char v9; // al

  v2 = (__int64 *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 24);
  v5 = (__int64 *)(a2 + 24);
  while ( v4 )
  {
    v7 = *(_QWORD *)(v4 + 40);
    v8 = *(_BYTE *)(v7 + 16);
    if ( ((v8 & 2) != 0 || *v2 == v4 || FsLibPrivateCheckFirstWaitingRangeLockForAccess(a2, *(__int64 **)(v4 + 40)))
      && ((v8 & 1) == 0
        ? (v9 = FsLibPrivateCheckForSharedRangeLockAccess(a2, (unsigned __int64 *)v7))
        : (v9 = FsLibPrivateCheckForExclusiveRangeLockAccess(a2, (unsigned __int64 *)v7)),
          v9) )
    {
      if ( !FsLibPrivateInsertRangeLock(a1, (_OWORD *)v7) )
        *(_DWORD *)(v4 + 32) = -1073741670;
      *v5 = *(_QWORD *)v4;
      if ( v4 == *(_QWORD *)(a2 + 32) )
        *(_QWORD *)(a2 + 32) = v5;
      v5 = v2;
      KeSetEvent((PRKEVENT)(v4 + 8), 0, 0);
    }
    else
    {
      v5 = (__int64 *)v4;
    }
    v4 = *v5;
  }
}
