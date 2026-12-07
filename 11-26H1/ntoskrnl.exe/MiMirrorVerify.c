/*
 * XREFs of MiMirrorVerify
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiMirrorVerify(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  result = MiWalkAllBitmapRanges(&qword_140E2F0B8, (__int64)MiVerifyMirrorPacketPages, a1);
  if ( (int)result >= 0 )
  {
    return MiWalkAllBitmapRanges((unsigned __int64 *)&unk_140E2F0D8, (__int64)MiVerifyMirrorPacketPages, a1);
  }
  return result;
}
