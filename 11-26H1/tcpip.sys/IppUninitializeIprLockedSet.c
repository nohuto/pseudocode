/*
 * XREFs of IppUninitializeIprLockedSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCreateCompartment
 * Callees:
 *     TtDestroyTable
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(PVOID *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
