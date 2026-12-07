/*
 * XREFs of RtlGetNtGlobalFlags
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCreateHeap
 * Callees:
 *     <none>
 */

ULONG RtlGetNtGlobalFlags(void)
{
  return NtGlobalFlag;
}
