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
  __int64 v3; // r8

  v3 = (*(_DWORD *)(a1 + 56) & 0x20) != 0 ? 1 : 9;
  *(_DWORD *)(a1 + 56) |= v3;
  MiDrainControlAreaWrites(a1, a2, v3);
  MiClearFilePointer(a1);
}
