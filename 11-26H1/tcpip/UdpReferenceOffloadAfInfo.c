/*
 * XREFs of UdpReferenceOffloadAfInfo @ 0x14012EA80
 * Callers:
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 *     UdpOffloadScheduleUroStateChange @ 0x140141650 (UdpOffloadScheduleUroStateChange.c)
 * Callees:
 *     InetReferenceNlInterfaceAf @ 0x140003A0C (InetReferenceNlInterfaceAf.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall UdpReferenceOffloadAfInfo(__int64 a1)
{
  __int64 v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL), 1);
  return InetReferenceNlInterfaceAf(*(_QWORD *)(v1 + 40), *(_QWORD *)(v1 + 32));
}
