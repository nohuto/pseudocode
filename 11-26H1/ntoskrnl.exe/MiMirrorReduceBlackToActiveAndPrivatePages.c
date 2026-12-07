/*
 * XREFs of MiMirrorReduceBlackToActiveAndPrivatePages
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiMirrorReduceBlackToActiveAndPrivatePages(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = a1;
  v3 = 0LL;
  v4 = 0LL;
  result = MiWalkAllBitmapRanges((unsigned __int64 *)&qword_140E2F0C8, (__int64)MiPurgeMirrorPacketPages, (__int64)&v2);
  if ( (int)result >= 0 )
  {
    LODWORD(v3) = 1;
    return MiWalkAllBitmapRanges((unsigned __int64 *)&qword_140E2F0E8, (__int64)MiPurgeMirrorPacketPages, (__int64)&v2);
  }
  return result;
}
