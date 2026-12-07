/*
 * XREFs of RtlpStdLockAcquire
 * Callers:
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpStdLogCapturedStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpStdLockAcquire(_RTL_SRWLOCK *a1)
{
  if ( !byte_1801C8928 )
  {
    RtlAcquireSRWLockExclusive(a1);
  }
  return 1;
}
