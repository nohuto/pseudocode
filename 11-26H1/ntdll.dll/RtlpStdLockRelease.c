/*
 * XREFs of RtlpStdLockRelease
 * Callers:
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpStdLogCapturedStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpStdLockRelease(_RTL_SRWLOCK *a1)
{
  if ( !byte_1801C8928 )
  {
    RtlReleaseSRWLockExclusive(a1);
  }
}
