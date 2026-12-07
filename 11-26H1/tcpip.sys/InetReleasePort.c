/*
 * XREFs of InetReleasePort
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 * Callees:
 *     InetReleasePortUnderLock
 *     PtClientReleasePortRange
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 *a3, __int64 a4)
{
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((RTL_BITMAP *)Resource, a2, a3, a4, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    PtClientReleasePortRange(a3[1]);
  }
  a3[1] = 0LL;
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && a2 == -27631 )
  {
    UdpOffloadEnableUroForIpsec();
  }
}
