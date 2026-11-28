/*
 * XREFs of IppBatchDpcSendWorker @ 0x140191C20
 * Callers:
 *     IppBatchSendPacket @ 0x14013A3EC (IppBatchSendPacket.c)
 *     IppBatchDpcWorker @ 0x140191CC0 (IppBatchDpcWorker.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 */

void __fastcall IppBatchDpcSendWorker(__int64 a1)
{
  __int64 i; // rbx
  unsigned int *v3; // rsi
  unsigned int *v4; // rdi
  unsigned int *v5; // r15
  unsigned int v6; // ebp
  int v7; // eax

  for ( i = 0LL; i != 2; ++i )
  {
    v3 = *(unsigned int **)(a1 + 8 * i + 80);
    if ( *v3 )
    {
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0;
      do
      {
        v7 = IppPacketizeDatagrams((__int64)&v3[84 * v6 + 2], 1);
        if ( v7 >= 0 && v7 != 259 )
        {
          if ( v5 )
            *(_QWORD *)v5 = &v3[84 * v6 + 2];
          else
            v4 = &v3[84 * v6 + 2];
          v5 = &v3[84 * v6 + 2];
        }
        ++v6;
      }
      while ( v6 < *v3 );
      if ( v4 )
        IppFragmentPackets(*(_QWORD *)(*((_QWORD *)v4 + 25) + 40LL), v4);
      *v3 = 0;
    }
  }
}
