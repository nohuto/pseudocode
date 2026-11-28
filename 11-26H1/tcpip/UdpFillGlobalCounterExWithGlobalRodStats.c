/*
 * XREFs of UdpFillGlobalCounterExWithGlobalRodStats @ 0x14016B168
 * Callers:
 *     TcpipPcwGlobalExCallback @ 0x14015BC00 (TcpipPcwGlobalExCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

void __fastcall UdpFillGlobalCounterExWithGlobalRodStats(__int64 a1)
{
  ULONG MaximumProcessorCount; // ebp
  _QWORD *v3; // rdi
  __int64 v4; // rax
  ULONG v5; // edx
  _QWORD *i; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  v5 = 0;
  for ( i = (_QWORD *)v4; v5 < MaximumProcessorCount; ++v5 )
  {
    if ( v3 )
      *(_QWORD *)(a1 + 224) += *(_QWORD *)(((unsigned __int64)v5 << 7) + v3[16] + 56);
    if ( v4 )
      *(_QWORD *)(a1 + 224) += *(_QWORD *)(((unsigned __int64)v5 << 7) + *(_QWORD *)(v4 + 128) + 56);
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( i )
    InetDereferenceAf(i);
}
