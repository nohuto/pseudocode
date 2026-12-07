/*
 * XREFs of UdpFillGlobalCounterExWithGlobalRodStats
 * Callers:
 *     TcpipPcwGlobalExCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall UdpFillGlobalCounterExWithGlobalRodStats(__int64 a1)
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v3; // rdi
  __int64 v4; // rax
  ULONG v5; // edx
  __int64 i; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  v5 = 0;
  for ( i = v4; v5 < MaximumProcessorCount; ++v5 )
  {
    if ( v3 )
    {
      *(_QWORD *)(a1 + 224) += *(_QWORD *)(((unsigned __int64)v5 << 7) + *(_QWORD *)(v3 + 128) + 56);
    }
    if ( v4 )
    {
      *(_QWORD *)(a1 + 224) += *(_QWORD *)(((unsigned __int64)v5 << 7) + *(_QWORD *)(v4 + 128) + 56);
    }
  }
  if ( v3 )
  {
    InetDereferenceAf(v3);
  }
  if ( i )
  {
    InetDereferenceAf(i);
  }
}
