/*
 * XREFs of ObpStackDbFreeRoutine
 * Callers:
 *     ObpObjectRefsByStackAddTrace
 * Callees:
 *     ObpTraceFreeMemory
 */

__int64 __fastcall ObpStackDbFreeRoutine(void *a1)
{
  return ObpTraceFreeMemory(a1);
}
