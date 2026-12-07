/*
 * XREFs of RtlpAllocationSize
 * Callers:
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 * Callees:
 *     RtlSizeHeap
 */

SIZE_T __fastcall RtlpAllocationSize(const void *a1)
{
  return RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
