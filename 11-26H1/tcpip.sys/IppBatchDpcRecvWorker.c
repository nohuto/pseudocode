/*
 * XREFs of IppBatchDpcRecvWorker
 * Callers:
 *     IppBatchDpcWorker
 *     IppBatchRecvPacket
 * Callees:
 *     IppDereferenceSubInterface
 *     IppReceivePackets
 */

void __fastcall IppBatchDpcRecvWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v3 )
  {
    LOBYTE(a3) = 1;
    IppReceivePackets(*(_QWORD *)(v3 + 16), *(_QWORD *)v3, a3, 0LL);
    IppDereferenceSubInterface(*(PVOID *)(v3 + 16));
    *(_OWORD *)v3 = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
  }
}
