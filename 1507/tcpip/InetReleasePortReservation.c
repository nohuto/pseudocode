/*
 * XREFs of InetReleasePortReservation @ 0x1C018DDD8
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C007B510 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0132AA0 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C018DEE0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C018E050 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C0077E98 (DeleteExclusion.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, PVOID a3)
{
  PVOID *p_ExclusiveWaiters; // r9
  char v7; // bl
  PVOID *v8; // rax
  unsigned __int16 *v9; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  v7 = 0;
  if ( Resource[1].ExclusiveWaiters )
  {
    while ( 1 )
    {
      v8 = (PVOID *)*p_ExclusiveWaiters;
      if ( a2 == *((_DWORD *)*p_ExclusiveWaiters + 3) )
        break;
      p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      if ( !*v8 )
        goto LABEL_8;
    }
    if ( !a3 || a3 == v8[5] )
    {
      v9 = (unsigned __int16 *)*p_ExclusiveWaiters;
      *p_ExclusiveWaiters = *v8;
      DeleteExclusion((__int64)Resource, v9);
      v7 = 1;
    }
  }
LABEL_8:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v7;
}
