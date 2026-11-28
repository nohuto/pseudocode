/*
 * XREFs of IppUninitializeSitePrefixSet @ 0x140190384
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeSitePrefixSet(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 0;
}
