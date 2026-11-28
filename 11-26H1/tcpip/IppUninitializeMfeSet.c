/*
 * XREFs of IppUninitializeMfeSet @ 0x1401965BC
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  TtDestroyTable(P[4]);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
