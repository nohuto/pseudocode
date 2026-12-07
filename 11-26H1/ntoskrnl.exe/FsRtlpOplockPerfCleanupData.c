/*
 * XREFs of FsRtlpOplockPerfCleanupData
 * Callers:
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     ExFreePoolWithTag
 */

void FsRtlpOplockPerfCleanupData()
{
  void *v0; // rcx
  void *v1; // rcx

  byte_140E66040 = 0;
  v0 = (void *)_InterlockedExchange64(&g_OplockPerfSummaryContext, 0LL);
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
  g_OplockPerfSummaryContext = 0LL;
  xmmword_140E66050 = 0LL;
  v1 = (void *)_InterlockedExchange64(&qword_140E66048, 0LL);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  qword_140E66048 = 0LL;
}
