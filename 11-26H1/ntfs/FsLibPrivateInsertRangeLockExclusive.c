/*
 * XREFs of FsLibPrivateInsertRangeLockExclusive @ 0x140014E80
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibPrivateInsertRangeLockExclusive(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v6; // rax
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdx

  v3 = *(_QWORD **)(a1 + 16);
  do
  {
    v6 = v3[1];
    v7 = v3;
    if ( v6 != -1 )
    {
      *a3 = v3;
      _BitScanForward64(&v8, ~v6);
      a3[1] = 1LL << v8;
      v3[1] |= 1LL << v8;
      *(_OWORD *)&v3[2 * (unsigned int)v8 + 2] = *a2;
      return 0LL;
    }
    v3 = (_QWORD *)*v3;
  }
  while ( v3 );
  v10 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
  *v7 = v10;
  if ( v10 )
  {
    v10[1] = 0LL;
    *v10 = 0LL;
    _BitScanForward64(&v11, 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = v10;
    a3[1] = 1LL << v11;
    v10[1] |= 1LL << v11;
    *(_OWORD *)&v10[2 * (unsigned int)v11 + 2] = *a2;
    return 0LL;
  }
  return 3221225626LL;
}
