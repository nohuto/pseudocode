/*
 * XREFs of IppUninitializeSitePrefixSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeSitePrefixSet(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 0;
}
