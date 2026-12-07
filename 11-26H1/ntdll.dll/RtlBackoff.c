/*
 * XREFs of RtlBackoff
 * Callers:
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpHpEnvAcquireGlobalLockExclusive
 *     RtlpQueueWaitBlockToSRWLock
 *     RtlTryAcquireSRWLockShared
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall RtlBackoff(unsigned int *a1)
{
  unsigned int v1; // r8d
  struct _TEB *result; // rax
  unsigned __int64 v3; // rax
  unsigned int v4; // ecx

  v1 = *a1;
  if ( *a1 )
  {
    if ( v1 < 0x1FFF )
    {
      v1 *= 2;
    }
  }
  else
  {
    result = NtCurrentTeb();
    if ( result->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
    {
      return result;
    }
    v1 = 64;
  }
  *a1 = v1;
  v3 = __rdtsc();
  result = (struct _TEB *)(10 * (v1 + ((v1 - 1) & (unsigned int)v3)) / SharedUserData.CyclesPerYield);
  if ( (_DWORD)result )
  {
    v4 = 0;
    do
    {
      _mm_pause();
      ++v4;
    }
    while ( v4 < (unsigned int)result );
  }
  return result;
}
