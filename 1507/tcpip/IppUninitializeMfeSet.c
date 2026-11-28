/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0169DEC
 * Callers:
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1C00A2908 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  TtDestroyTable(a1[4]);
  a1[4] = 0LL;
  ExFreePoolWithTag(a1, 0x666D5049u);
}
