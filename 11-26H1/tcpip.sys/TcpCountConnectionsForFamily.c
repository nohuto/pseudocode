/*
 * XREFs of TcpCountConnectionsForFamily
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 i; // r8
  __int64 v5; // rdx

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    for ( i = 0LL; (unsigned int)i < MaximumProcessorCount; v1 += *(_DWORD *)(v5 + *(_QWORD *)(v2 + 128) + 76) )
    {
      v5 = 192 * i;
      i = (unsigned int)(i + 1);
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
