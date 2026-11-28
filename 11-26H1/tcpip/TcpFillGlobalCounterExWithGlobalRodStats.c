/*
 * XREFs of TcpFillGlobalCounterExWithGlobalRodStats @ 0x14015FE4C
 * Callers:
 *     TcpipPcwGlobalExCallback @ 0x14015BC00 (TcpipPcwGlobalExCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 */

void __fastcall TcpFillGlobalCounterExWithGlobalRodStats(_QWORD *a1)
{
  ULONG MaximumProcessorCount; // ebp
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v5 = 0LL;
    do
    {
      if ( v3 )
      {
        a1[15] += *(int *)(192 * v5 + v3[16] + 8);
        a1[16] += *(int *)(192 * v5 + v3[16]);
        a1[17] += *(int *)(192 * v5 + v3[16] + 4);
        a1[19] += *(_QWORD *)(192 * v5 + v3[16] + 56);
        a1[20] += *(_QWORD *)(192 * v5 + v3[16] + 40);
        a1[21] += *(int *)(192 * v5 + v3[16] + 64);
        a1[22] += *(int *)(192 * v5 + v3[16] + 20);
        a1[23] += *(int *)(192 * v5 + v3[16] + 72);
        a1[24] += *(int *)(192 * v5 + v3[16] + 68);
      }
      if ( v4 )
      {
        a1[15] += *(int *)(192 * v5 + v4[16] + 8);
        a1[16] += *(int *)(192 * v5 + v4[16]);
        a1[17] += *(int *)(192 * v5 + v4[16] + 4);
        a1[19] += *(_QWORD *)(192 * v5 + v4[16] + 56);
        a1[20] += *(_QWORD *)(192 * v5 + v4[16] + 40);
        a1[21] += *(int *)(192 * v5 + v4[16] + 64);
        a1[22] += *(int *)(192 * v5 + v4[16] + 20);
        a1[23] += *(int *)(192 * v5 + v4[16] + 72);
        a1[24] += *(int *)(192 * v5 + v4[16] + 68);
      }
      ++v5;
      --MaximumProcessorCount;
    }
    while ( MaximumProcessorCount );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
}
