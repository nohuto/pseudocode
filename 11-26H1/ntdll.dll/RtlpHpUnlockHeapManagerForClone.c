/*
 * XREFs of RtlpHpUnlockHeapManagerForClone
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     RtlpCSparseBitmapUnlock
 *     RtlpFlsCloneComplete
 */

void __fastcall RtlpHpUnlockHeapManagerForClone(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  RtlpFlsCloneComplete((__int64)&RtlpHpEnvFlsContext, a1);
  v2 = 0LL;
  if ( a1 )
  {
    qword_1801C4950 = -1LL;
    qword_1801C4948 = 1LL;
  }
  LODWORD(v2) = 1;
  *((_QWORD *)&v2 + 1) = &unk_1801C4930;
  BYTE4(v2) = -1;
  RtlpCSparseBitmapUnlock((__int64)&v2);
}
