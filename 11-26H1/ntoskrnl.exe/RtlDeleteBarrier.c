/*
 * XREFs of RtlDeleteBarrier
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiWritePteHighLevel
 * Callees:
 *     KeYieldProcessorEx
 */

NTSTATUS RtlDeleteBarrier(PRTL_BARRIER Barrier)
{
  NTSTATUS result; // eax
  unsigned int i; // [rsp+30h] [rbp+8h] BYREF

  result = Barrier->Reserved1 & 0x7FFFFFFF;
  for ( i = 0; Barrier->Reserved2 != result; result = Barrier->Reserved1 & 0x7FFFFFFF )
  {
    KeYieldProcessorEx(&i);
  }
  return result;
}
