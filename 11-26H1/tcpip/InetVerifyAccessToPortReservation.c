/*
 * XREFs of InetVerifyAccessToPortReservation @ 0x1400F3568
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400F2CA0 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     VerifyAccessToPortReservationUnderLock @ 0x1400F373C (VerifyAccessToPortReservationUnderLock.c)
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  LODWORD(a3) = VerifyAccessToPortReservationUnderLock(Resource, a2, a3);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)a3;
}
