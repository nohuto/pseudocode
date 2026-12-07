/*
 * XREFs of RtlpHpEnvCompactionIsScheduled
 * Callers:
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpEnvCompactionIsScheduled(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) == 1 )
  {
    return (unsigned int)ExpHpGCScheduledNonPaged;
  }
  else
  {
    return (unsigned int)ExpHpGCScheduledPaged;
  }
}
