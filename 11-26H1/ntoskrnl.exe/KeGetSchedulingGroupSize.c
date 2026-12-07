/*
 * XREFs of KeGetSchedulingGroupSize
 * Callers:
 *     PspGetRateControlSize
 *     PspSessionObjectCreate
 * Callees:
 *     <none>
 */

__int64 KeGetSchedulingGroupSize()
{
  return (unsigned int)(464 * KeMaximumProcessors + 128);
}
