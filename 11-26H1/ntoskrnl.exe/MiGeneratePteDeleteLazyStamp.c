/*
 * XREFs of MiGeneratePteDeleteLazyStamp
 * Callers:
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiIssueFlushTbEntire
 *     MiReadPteShadow
 *     MiSetPteTimeStamp
 */

unsigned __int64 MiGeneratePteDeleteLazyStamp()
{
  __int64 PteShadow; // rax
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rcx
  signed __int32 v4[8]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = 0LL;
  PteShadow = 0LL;
  if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v5, 0LL);
  }
  _InterlockedOr(v4, 0);
  v1 = MiSetPteTimeStamp(PteShadow, KiTbFlushTimeStamp);
  v5[0] = v1;
  v2 = v1;
  if ( qword_140E2DB00 && (v1 & 0x10) == 0 )
  {
    v1 &= qword_140E2DB08;
  }
  if ( !(unsigned int)(v1 >> 31) )
  {
    MiIssueFlushTbEntire(2LL, 1LL);
    return 0LL;
  }
  return v2;
}
