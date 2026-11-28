/*
 * XREFs of InetCleanupSs @ 0x140068070
 * Callers:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1400680C0 (InetCleanupSessionInformationAf.c)
 */

void __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *a1 )
    InetCleanupSessionInformationAf(a2);
  v3 = a1[3];
  if ( v3 )
  {
    if ( a1[2] )
      InetCleanupSessionInformationAf(v3);
    InetDereferenceAf((_QWORD *)a1[3]);
  }
}
