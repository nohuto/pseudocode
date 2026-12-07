/*
 * XREFs of ObpStackDbAllocRoutine
 * Callers:
 *     ObpObjectRefsByStackAddTrace
 * Callees:
 *     ObpTraceAllocateMemory
 */

PVOID __fastcall ObpStackDbAllocRoutine(SIZE_T a1)
{
  return ObpTraceAllocateMemory(a1);
}
