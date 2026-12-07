/*
 * XREFs of MiTransformVadSecure
 * Callers:
 *     MmLockPhysicalPagesByVa
 * Callees:
 *     <none>
 */

__int64 __fastcall MiTransformVadSecure(__int64 a1)
{
  return qword_140E2DA00 ^ a1;
}
