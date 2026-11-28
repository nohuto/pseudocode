/*
 * XREFs of InetReleasePortReservation @ 0x1401538E8
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400F2CA0 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x14015E100 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x14015E5E0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     DeleteExclusionByToken @ 0x14013AD88 (DeleteExclusionByToken.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken((_RTL_BITMAP *)Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
    PtClientReleasePortRange(v8);
  return v6;
}
