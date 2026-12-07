/*
 * XREFs of RtlNumberOfSetBitsUlongPtr
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlNumberOfSetBitsUlongPtr(ULONG_PTR Target)
{
  return __popcnt(Target);
}
