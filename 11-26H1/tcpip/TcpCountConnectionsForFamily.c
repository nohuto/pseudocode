/*
 * XREFs of TcpCountConnectionsForFamily @ 0x140155DA4
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 i; // r8
  __int64 v5; // rdx

  v1 = 0;
  v2 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    for ( i = 0LL; (unsigned int)i < MaximumProcessorCount; v1 += *(_DWORD *)(v5 + v2[16] + 76) )
    {
      v5 = 192 * i;
      i = (unsigned int)(i + 1);
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
