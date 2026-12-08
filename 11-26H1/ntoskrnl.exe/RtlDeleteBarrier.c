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
  _KSCHEDULING_GROUP_POLICY v3; // [rsp+30h] [rbp+8h] BYREF

  result = Barrier->Reserved1 & 0x7FFFFFFF;
  for ( v3.Value = 0; Barrier->Reserved2 != result; result = Barrier->Reserved1 & 0x7FFFFFFF )
  {
    KeYieldProcessorEx(&v3);
  }
  return result;
}
