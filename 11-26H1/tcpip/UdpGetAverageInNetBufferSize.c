/*
 * XREFs of UdpGetAverageInNetBufferSize @ 0x14016B294
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

unsigned __int64 UdpGetAverageInNetBufferSize()
{
  __int64 v0; // rdi
  ULONG MaximumProcessorCount; // r15d
  __int64 v2; // rbx
  unsigned __int64 v3; // r14
  _QWORD *v4; // rbp
  __int64 v5; // rax
  ULONG v6; // r8d
  _QWORD *i; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 result; // rax

  v0 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v5 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  v6 = 0;
  for ( i = (_QWORD *)v5; v6 < MaximumProcessorCount; ++v6 )
  {
    if ( v4 )
    {
      v8 = v4[16];
      v9 = (unsigned __int64)v6 << 7;
      v0 += *(_QWORD *)(v8 + v9 + 16);
      v2 += *(_QWORD *)(v8 + v9 + 8);
    }
    if ( i )
    {
      v10 = i[16];
      v11 = (unsigned __int64)v6 << 7;
      v0 += *(_QWORD *)(v10 + v11 + 16);
      v2 += *(_QWORD *)(v10 + v11 + 8);
    }
  }
  if ( v4 )
    InetDereferenceAf(v4);
  if ( i )
    InetDereferenceAf(i);
  if ( v2 != qword_14022D218 )
    v3 = (v0 - qword_14022D1D0) / (unsigned __int64)(v2 - qword_14022D218);
  qword_14022D1D0 = v0;
  result = v3;
  qword_14022D218 = v2;
  return result;
}
