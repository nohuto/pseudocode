/*
 * XREFs of IppBatchDpcRecvWorker @ 0x140191BDC
 * Callers:
 *     IppBatchDpcWorker @ 0x140191CC0 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x140191CEC (IppBatchRecvPacket.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 */

void __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppReceivePackets(*(_QWORD *)(v1 + 16), *(_QWORD **)v1, 1, 0);
    IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
}
