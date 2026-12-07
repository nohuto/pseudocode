/*
 * XREFs of TcpCountRejectedConnections
 * Callers:
 *     TcpTlProviderIoControlCalloutRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 i; // r8
  __int64 v5; // rdx

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    for ( i = 0LL; (unsigned int)i < MaximumProcessorCount; v1 += *(_QWORD *)(v5 + *(_QWORD *)(v2 + 128) + 128) )
    {
      v5 = 192 * i;
      i = (unsigned int)(i + 1);
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
