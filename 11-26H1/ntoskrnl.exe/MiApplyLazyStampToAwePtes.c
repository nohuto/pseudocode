/*
 * XREFs of MiApplyLazyStampToAwePtes
 * Callers:
 *     MiFinishPteChangesInPageTable
 * Callees:
 *     MiIssueFlushTbEntire
 *     MiPteHasShadow
 *     MiSetPteTimeStamp
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiApplyLazyStampToAwePtes(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  __int64 v4; // r9
  signed __int32 v6[8]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]

  v7 = 0LL;
  _InterlockedOr(v6, 0);
  v2 = MiSetPteTimeStamp(0LL, KiTbFlushTimeStamp);
  v7 = v2;
  v3 = v2;
  if ( qword_140E2DB00 != v4 && (v2 & 0x10) == 0 )
  {
    v2 &= qword_140E2DB08;
  }
  if ( !(unsigned int)(v2 >> 31) )
  {
    MiIssueFlushTbEntire(2, 1);
  }
  *(_QWORD *)(a1 + 328) = v3 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
  return MiWalkAllBitmapRanges((unsigned __int64 *)(a1 + 72), (__int64)MiApplyLazyStampToAwePteBits, a1);
}
