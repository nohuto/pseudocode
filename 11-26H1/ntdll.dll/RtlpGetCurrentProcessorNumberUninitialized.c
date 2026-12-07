/*
 * XREFs of RtlpGetCurrentProcessorNumberUninitialized
 * Callers:
 *     RtlGetCurrentProcessorNumber
 * Callees:
 *     RtlGetCurrentProcessorNumber
 *     RtlpGetCurrentProcessorNumberInitialize
 */

ULONG RtlpGetCurrentProcessorNumberUninitialized()
{
  RtlpGetCurrentProcessorNumberInitialize();
  return RtlGetCurrentProcessorNumber();
}
