/*
 * XREFs of InetReleasePortReservation
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters
 *     InetSetAllPortReservationGrantingParameters
 *     TcpPortReservationWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 * Callees:
 *     DeleteExclusionByToken
 *     PtClientReleasePortRange
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken((RTL_BITMAP *)Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
  {
    PtClientReleasePortRange(v8);
  }
  return v6;
}
