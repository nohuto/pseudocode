/*
 * XREFs of MiAdvanceAttributeChangeCursor
 * Callers:
 *     MiBatchFlushCacheForAttributeChangeChain
 *     MiLockPagesForCacheFlush
 *     MiUnlockPagesForCacheFlush
 * Callees:
 *     MiLoadAttributeChangeFrame
 */

__int64 __fastcall MiAdvanceAttributeChangeCursor(_QWORD *a1)
{
  __int64 result; // rax

  result = ++a1[1];
  if ( result == a1[2] )
  {
    return MiLoadAttributeChangeFrame((__int64)a1, a1[4]);
  }
  return result;
}
