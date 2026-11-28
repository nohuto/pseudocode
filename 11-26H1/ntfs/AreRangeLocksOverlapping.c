/*
 * XREFs of AreRangeLocksOverlapping @ 0x140033104
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreRangeLocksOverlapping(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  v2 = *a2;
  v3 = *a1;
  if ( *a2 <= *a1 )
  {
    if ( v3 <= a2[1] )
      return 1;
    if ( v2 < v3 )
      return 0;
  }
  return v2 <= a1[1];
}
