/*
 * XREFs of InetVerifyAccessToPortReservation @ 0x1C007BA64
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C007B510 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0132AA0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     VerifyAccessToExclusion @ 0x1C007BAD8 (VerifyAccessToExclusion.c)
 *     FindExclusion @ 0x1C007BB3C (FindExclusion.c)
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  __int64 Exclusion; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  Exclusion = FindExclusion(Resource, a2);
  if ( Exclusion && (*(_BYTE *)(Exclusion + 16) & 2) != 0 )
    v8 = VerifyAccessToExclusion(v7, Exclusion, a3);
  else
    v8 = -1073741811;
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v8;
}
