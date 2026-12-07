/*
 * XREFs of RtlIsMultipleProcessorAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlCountSetBitsAffinityEx
 */

_BOOL8 __fastcall RtlIsMultipleProcessorAffinityEx(unsigned __int16 *a1)
{
  return (unsigned int)RtlCountSetBitsAffinityEx(a1) > 1;
}
