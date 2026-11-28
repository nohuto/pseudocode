/*
 * XREFs of TcpCountRejectedConnections @ 0x1C0118B88
 * Callers:
 *     TcpTlProviderIoControl @ 0x1C0078100 (TcpTlProviderIoControl.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  signed int MaximumProcessorCount; // eax
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v4 = MaximumProcessorCount;
    if ( MaximumProcessorCount > 0 )
    {
      v5 = (_QWORD *)(*(_QWORD *)(v2 + 128) + 80LL);
      do
      {
        v1 += *v5;
        v5 += 16;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
