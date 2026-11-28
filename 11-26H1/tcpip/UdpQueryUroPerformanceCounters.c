/*
 * XREFs of UdpQueryUroPerformanceCounters @ 0x14011F78C
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x14011F310 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

void __fastcall UdpQueryUroPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  _QWORD *v6; // rdi
  __int64 v7; // rax
  ULONG v8; // r8d
  _QWORD *i; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v7 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  v8 = 0;
  for ( i = (_QWORD *)v7; v8 < v5; ++v8 )
  {
    if ( v6 )
    {
      v10 = (unsigned __int64)v8 << 7;
      *a1 += *(_QWORD *)(v10 + v6[16] + 72);
      *a2 += *(_QWORD *)(v10 + v6[16] + 64);
    }
    if ( v7 )
    {
      v11 = (unsigned __int64)v8 << 7;
      *a1 += *(_QWORD *)(*(_QWORD *)(v7 + 128) + v11 + 72);
      *a2 += *(_QWORD *)(*(_QWORD *)(v7 + 128) + v11 + 64);
    }
  }
  if ( v6 )
    InetDereferenceAf(v6);
  if ( i )
    InetDereferenceAf(i);
}
