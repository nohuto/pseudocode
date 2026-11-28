/*
 * XREFs of IppUninitializeIprLockedSet @ 0x140190344
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(PVOID *)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
