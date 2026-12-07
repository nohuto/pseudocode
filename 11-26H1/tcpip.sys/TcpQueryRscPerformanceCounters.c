/*
 * XREFs of TcpQueryRscPerformanceCounters
 * Callers:
 *     TcpipPcwGlobalCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall TcpQueryRscPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  unsigned int v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 i; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v8 = 0LL;
  for ( i = v7; (unsigned int)v8 < v5; v8 = (unsigned int)(v8 + 1) )
  {
    if ( v6 )
    {
      *a1 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v6 + 128) + 32);
      *a2 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v6 + 128) + 24);
    }
    if ( v7 )
    {
      *a1 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v7 + 128) + 32);
      *a2 += *(_QWORD *)(192 * v8 + *(_QWORD *)(v7 + 128) + 24);
    }
  }
  if ( v6 )
  {
    InetDereferenceAf(v6);
  }
  if ( i )
  {
    InetDereferenceAf(i);
  }
}
