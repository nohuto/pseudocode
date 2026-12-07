/*
 * XREFs of TcpFillGlobalCounterExWithGlobalRodStats
 * Callers:
 *     TcpipPcwGlobalExCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall TcpFillGlobalCounterExWithGlobalRodStats(_QWORD *a1)
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v5 = 0LL;
    do
    {
      if ( v3 )
      {
        a1[15] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 8);
        a1[16] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128));
        a1[17] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 4);
        a1[19] += *(_QWORD *)(192 * v5 + *(_QWORD *)(v3 + 128) + 56);
        a1[20] += *(_QWORD *)(192 * v5 + *(_QWORD *)(v3 + 128) + 40);
        a1[21] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 64);
        a1[22] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 20);
        a1[23] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 72);
        a1[24] += *(int *)(192 * v5 + *(_QWORD *)(v3 + 128) + 68);
      }
      if ( v4 )
      {
        a1[15] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 8);
        a1[16] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128));
        a1[17] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 4);
        a1[19] += *(_QWORD *)(192 * v5 + *(_QWORD *)(v4 + 128) + 56);
        a1[20] += *(_QWORD *)(192 * v5 + *(_QWORD *)(v4 + 128) + 40);
        a1[21] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 64);
        a1[22] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 20);
        a1[23] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 72);
        a1[24] += *(int *)(192 * v5 + *(_QWORD *)(v4 + 128) + 68);
      }
      ++v5;
      --MaximumProcessorCount;
    }
    while ( MaximumProcessorCount );
  }
  if ( v3 )
  {
    InetDereferenceAf(v3);
  }
  if ( v4 )
  {
    InetDereferenceAf(v4);
  }
}
