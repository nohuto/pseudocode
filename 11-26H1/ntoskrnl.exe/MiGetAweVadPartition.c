/*
 * XREFs of MiGetAweVadPartition
 * Callers:
 *     MiQueryMemoryRegionInfo
 *     MiQueryVadForVaAttributes
 * Callees:
 *     MiGetAweInfoPartition
 *     MiLocateLockedVadEvent
 */

__int64 __fastcall MiGetAweVadPartition(__int64 a1)
{
  unsigned __int64 LockedVadEvent; // rax

  if ( (*(_DWORD *)(a1 + 48) & 0x880000) == 0x880000 )
  {
    return *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  }
  LockedVadEvent = MiLocateLockedVadEvent(a1, 0x100u);
  return MiGetAweInfoPartition(*(_KPROCESS **)(LockedVadEvent + 72));
}
