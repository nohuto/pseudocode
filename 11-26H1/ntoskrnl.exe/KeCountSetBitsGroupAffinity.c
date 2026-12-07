/*
 * XREFs of KeCountSetBitsGroupAffinity
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeCountSetBitsGroupAffinity(unsigned __int64 *a1)
{
  return __popcnt(*a1);
}
