/*
 * XREFs of FsRtlpOplockPerfPrepareToSendData
 * Callers:
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     ExAllocatePool2
 *     FsRtlpOplockPerfCleanupData
 *     KiQueryUnbiasedInterruptTime
 */

char __fastcall FsRtlpOplockPerfPrepareToSendData(__int64 a1)
{
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v2; // rbx
  char *Pool2; // rax
  char result; // al

  LOBYTE(a1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  v2 = UnbiasedInterruptTime;
  if ( byte_140E66041 && UnbiasedInterruptTime - qword_140E66068 >= qword_140E66060 )
  {
    byte_140E66040 = 1;
    g_OplockPerfSummaryContext = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF');
    if ( g_OplockPerfSummaryContext )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF');
      qword_140E66048 = (__int64)Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)&xmmword_140E66050 = Pool2;
        *((_QWORD *)&xmmword_140E66050 + 1) = Pool2 + 128;
        result = 1;
        qword_140E66068 = v2;
        return result;
      }
    }
    FsRtlpOplockPerfCleanupData();
  }
  else
  {
    byte_140E66040 = 0;
  }
  return 0;
}
