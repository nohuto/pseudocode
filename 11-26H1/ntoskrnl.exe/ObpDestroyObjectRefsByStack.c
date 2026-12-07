/*
 * XREFs of ObpDestroyObjectRefsByStack
 * Callers:
 *     ObpDeregisterObject
 *     ObpStopRuntimeStackTrace
 * Callees:
 *     ObpCleanupObjectRefsByStack
 *     ObpTraceFreeMemory
 */

void __fastcall ObpDestroyObjectRefsByStack(PVOID P)
{
  ObpCleanupObjectRefsByStack((unsigned __int64)P);
  ObpTraceFreeMemory(P);
}
