/*
 * XREFs of InetReleasePort @ 0x1400C02C8
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1400C00B0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x14012E4F0 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     InetReleasePortUnderLock @ 0x1400C18B0 (InetReleasePortUnderLock.c)
 *     UdpOffloadEnableUroForIpsec @ 0x14016B85C (UdpOffloadEnableUroForIpsec.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, unsigned __int16 a2, __int64 a3, int a4)
{
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((_DWORD)Resource, a2, a3, a4, (__int64)&v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && a2 == 0x9411 )
    UdpOffloadEnableUroForIpsec();
}
