/*
 * XREFs of MiMarkControlAreaDeleted
 * Callers:
 *     MiCleanSection
 *     MiEntireSubsectionIsPurged
 *     MiProcessDeleteOnClose
 *     MiPruneUnusedList
 * Callees:
 *     MiClearFilePointer
 *     MiDrainControlAreaWrites
 */

void __fastcall MiMarkControlAreaDeleted(__int64 a1, KIRQL a2)
{
  *(_DWORD *)(a1 + 56) |= (*(_DWORD *)(a1 + 56) & 0x20) != 0 ? 1 : 9;
  MiDrainControlAreaWrites(a1, a2);
  MiClearFilePointer(a1);
}
