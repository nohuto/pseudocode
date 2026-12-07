/*
 * XREFs of MmReplaceImportEntry
 * Callers:
 *     KsepPatchImportTableEntry
 *     ViThunkReplaceIatEntryForClassDriverThunk
 *     ViThunkReplaceIatEntryForWdmThunk
 *     ViThunkReplaceSharedExports
 * Callees:
 *     MiReplaceImportEntry
 */

__int64 __fastcall MmReplaceImportEntry(ULONG_PTR a1, ULONG_PTR a2, ULONG_PTR a3)
{
  return MiReplaceImportEntry(a1, a2, a3);
}
