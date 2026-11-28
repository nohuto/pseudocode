/*
 * XREFs of TcpQueryRscPerformanceCounters @ 0x14011F87C
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x14011F310 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

void __fastcall TcpQueryRscPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  unsigned int v5; // ebp
  _QWORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  _QWORD *i; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v8 = 0LL;
  for ( i = (_QWORD *)v7; (unsigned int)v8 < v5; v8 = (unsigned int)(v8 + 1) )
  {
    if ( v6 )
    {
      *a1 += *(_QWORD *)(192 * v8 + v6[16] + 32);
      *a2 += *(_QWORD *)(192 * v8 + v6[16] + 24);
    }
    if ( v7 )
    {
      *a1 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v7 + 128) + 32);
      *a2 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v7 + 128) + 24);
    }
  }
  if ( v6 )
    InetDereferenceAf(v6);
  if ( i )
    InetDereferenceAf(i);
}
