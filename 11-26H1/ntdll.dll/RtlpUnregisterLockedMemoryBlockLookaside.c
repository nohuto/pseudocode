/*
 * XREFs of RtlpUnregisterLockedMemoryBlockLookaside
 * Callers:
 *     RtlDestroyMemoryBlockLookaside
 *     RtlUnlockMemoryBlockLookaside
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockModuleSection
 */

void RtlpUnregisterLockedMemoryBlockLookaside()
{
  __int64 i; // rbx

  RtlAcquireSRWLockExclusive(&RtlpMemoryBlockLookasideLock);
  if ( !--RtlpLockedMemoryBlockLookasideCount )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      RtlUnlockModuleSection(RtlpMemoryBlockLookasideCriticalRoutines[i]);
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpMemoryBlockLookasideLock);
}
