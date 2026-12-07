/*
 * XREFs of RtlpRegisterLockedMemoryBlockLookaside
 * Callers:
 *     RtlLockMemoryBlockLookaside
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlLockModuleSection
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockModuleSection
 */

__int64 RtlpRegisterLockedMemoryBlockLookaside()
{
  NTSTATUS v0; // edi
  int v1; // eax
  __int64 i; // rbx

  v0 = 0;
  RtlAcquireSRWLockExclusive(&RtlpMemoryBlockLookasideLock);
  v1 = RtlpLockedMemoryBlockLookasideCount;
  if ( RtlpLockedMemoryBlockLookasideCount )
  {
LABEL_2:
    RtlpLockedMemoryBlockLookasideCount = v1 + 1;
  }
  else
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 4 )
      {
        v1 = RtlpLockedMemoryBlockLookasideCount;
        goto LABEL_2;
      }
      v0 = RtlLockModuleSection(RtlpMemoryBlockLookasideCriticalRoutines[i]);
      if ( v0 < 0 )
      {
        break;
      }
    }
    while ( (_DWORD)i )
    {
      LODWORD(i) = i - 1;
      RtlUnlockModuleSection(RtlpMemoryBlockLookasideCriticalRoutines[(unsigned int)i]);
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpMemoryBlockLookasideLock);
  return (unsigned int)v0;
}
