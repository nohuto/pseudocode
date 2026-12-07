/*
 * XREFs of RtlNumberOfClearBitsEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBitsEx
 */

unsigned __int64 __fastcall RtlNumberOfClearBitsEx(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rbx

  v1 = *a1;
  return v1 - RtlNumberOfSetBitsEx(a1);
}
