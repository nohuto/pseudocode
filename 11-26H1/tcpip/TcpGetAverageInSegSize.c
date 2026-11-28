/*
 * XREFs of TcpGetAverageInSegSize @ 0x1401604FC
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

unsigned __int64 TcpGetAverageInSegSize()
{
  __int64 v0; // rbp
  ULONG MaximumProcessorCount; // r15d
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *i; // rbx
  unsigned __int64 result; // rax

  v0 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v6 = 0LL;
  for ( i = (_QWORD *)v5; (unsigned int)v6 < MaximumProcessorCount; v6 = (unsigned int)(v6 + 1) )
  {
    if ( v4 )
    {
      v0 += *(_QWORD *)(v4[16] + 192 * v6 + 48);
      v2 += *(_QWORD *)(v4[16] + 192 * v6 + 40);
    }
    if ( v5 )
    {
      v0 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + 192 * v6 + 48);
      v2 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + 192 * v6 + 40);
    }
  }
  if ( v4 )
    InetDereferenceAf(v4);
  if ( i )
    InetDereferenceAf(i);
  if ( v2 != qword_14022D1D8 )
    v3 = (v0 - qword_14022D210) / (unsigned __int64)(v2 - qword_14022D1D8);
  qword_14022D210 = v0;
  result = v3;
  qword_14022D1D8 = v2;
  return result;
}
