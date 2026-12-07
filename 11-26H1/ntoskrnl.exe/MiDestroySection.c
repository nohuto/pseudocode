/*
 * XREFs of MiDestroySection
 * Callers:
 *     MiCleanSection
 *     MiDeleteCachedSubsections
 *     MiEntireSubsectionIsPurged
 * Callees:
 *     MiDeleteDebuggerPatches
 *     MiSegmentDelete
 */

void __fastcall MiDestroySection(unsigned __int64 a1)
{
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    MiDeleteDebuggerPatches(a1);
  }
  MiSegmentDelete(a1);
}
