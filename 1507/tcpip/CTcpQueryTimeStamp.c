/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C0001218
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00010C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSendCallback @ 0x1C0074A38 (CTcpSendCallback.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

LONGLONG CTcpQueryTimeStamp()
{
  LARGE_INTEGER PerformanceCounter; // rax
  int v2; // ebx
  LARGE_INTEGER v3; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C01B923C == 0xFFFF )
  {
    v2 = 0;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    v3 = PerformanceFrequency;
    if ( PerformanceFrequency.QuadPart >= 40000 )
    {
      do
      {
        v3.QuadPart >>= 1;
        ++v2;
      }
      while ( v3.QuadPart >= 40000 );
      PerformanceFrequency = v3;
    }
    dword_1C01B923C = v2;
    CTcpTSFreq = v3.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_c6c54297224837dad8ed61648ff15378_Traceguids,
        (unsigned __int8)byte_1C01CA204,
        v2);
    }
  }
  if ( byte_1C01CA204 )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C01B923C;
}
