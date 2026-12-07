/*
 * XREFs of MiBlackRemoveChildPartitionHugeRanges
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiBlackRemoveChildPartitionHugeRanges(__int64 a1)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v2[0] = a1;
  v2[2] = 2LL;
  v2[1] = 0LL;
  return MiWalkAllBitmapRanges(
           (unsigned __int64 *)&qword_140E2EFB0,
           (__int64)MiBlackRemoveChildPartitionHugeRangesCallback,
           (__int64)v2);
}
