/*
 * XREFs of UdpDereferenceOffloadAfInfo @ 0x140133EE8
 * Callers:
 *     UdpOffloadDeleteInterface @ 0x140135E4C (UdpOffloadDeleteInterface.c)
 *     UdpOffloadWorkQueueRoutine @ 0x14016BA70 (UdpOffloadWorkQueueRoutine.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 */

void __fastcall UdpDereferenceOffloadAfInfo(__int64 a1)
{
  InetDereferenceNlInterfaceAf(*(_QWORD *)(a1 + 40), *(void **)(a1 + 32));
  InetDereferenceAf(*(_QWORD **)(a1 + 40));
}
