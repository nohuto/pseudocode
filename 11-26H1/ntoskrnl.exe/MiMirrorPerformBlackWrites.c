/*
 * XREFs of MiMirrorPerformBlackWrites
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiMirrorPerformBlackWrites(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD v2[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-10h]

  v2[0] = *a1;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v3 = 0LL;
  result = MiWalkAllBitmapRanges((unsigned __int64 *)&qword_140E2F0C8, (__int64)MiWriteBlackPages, (__int64)v2);
  if ( (int)result >= 0 )
  {
    HIDWORD(v3) = 1;
    return MiWalkAllBitmapRanges((unsigned __int64 *)&qword_140E2F0E8, (__int64)MiWriteBlackPages, (__int64)v2);
  }
  return result;
}
