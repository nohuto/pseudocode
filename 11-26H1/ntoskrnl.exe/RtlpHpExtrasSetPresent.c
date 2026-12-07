/*
 * XREFs of RtlpHpExtrasSetPresent
 * Callers:
 *     RtlpHpExtrasAppend
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLargeLockReleaseShared
 *     RtlpHpSegSetExtraPresent
 */

__int64 __fastcall RtlpHpExtrasSetPresent(__int64 a1, unsigned __int64 a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 result; // rax
  unsigned __int64 Metadata; // rbx
  unsigned __int8 v8; // r10

  if ( (_WORD)a2 )
  {
    v4 = 0;
    return RtlpHpSegSetExtraPresent(a1 + 192LL * v4 + 320, a2);
  }
  v5 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((a2 - qword_140E68A48) >> 20));
  if ( v5 && (_DWORD)v5 != 3 )
  {
    v4 = v5 - 1;
    return RtlpHpSegSetExtraPresent(a1 + 192LL * v4 + 320, a2);
  }
  RtlpHpLargeLockAcquireShared(a1);
  Metadata = RtlpHpLargeAllocGetMetadata(a1, a2);
  result = RtlpHpLargeLockReleaseShared(a1, v8);
  *(_QWORD *)(Metadata + 32) |= 1uLL;
  return result;
}
