/*
 * XREFs of AreRangeLocksOverlapping
 * Callers:
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsDeallocateCompressionBuffer
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsReleaseRangeInternal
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
    {
      return 1;
    }
    if ( v2 < v3 )
    {
      return 0;
    }
  }
  return v2 <= a1[1];
}
