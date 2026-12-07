/*
 * XREFs of MiWalkAllHugeRanges
 * Callers:
 *     MiActOnMirrorBitmap
 *     MiGetNodeHugeScrubRanges
 *     MiMirrorNodeFreeZeroPages
 *     MmQueryMemoryRanges
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiWalkAllHugeRanges(__int64 a1, __int64 a2)
{
  return MiWalkAllBitmapRanges((unsigned __int64 *)&qword_140E2EFB0, a1, a2);
}
