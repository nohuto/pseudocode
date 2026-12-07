/*
 * XREFs of RtlNumberOfClearBitsEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall RtlNumberOfClearBitsEx(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  return v1 - RtlNumberOfSetBitsEx(a1);
}
