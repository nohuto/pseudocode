/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C0163C4C
 * Callers:
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1C00A2908 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(void **)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
