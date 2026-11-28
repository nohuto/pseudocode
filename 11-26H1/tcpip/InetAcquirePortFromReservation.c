/*
 * XREFs of InetAcquirePortFromReservation @ 0x1400F35E4
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     VerifyAccessToPortReservationUnderLock @ 0x1400F373C (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1400F3770 (FindExclusion.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  unsigned __int16 v14; // si
  int v15; // ebx
  __int64 Exclusion; // rax
  __int16 v18; // [rsp+20h] [rbp-88h]
  __int16 v19; // [rsp+28h] [rbp-80h]

  v14 = __ROR2__(*a6, 8);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v15 = VerifyAccessToPortReservationUnderLock(Resource, a2, a4);
  if ( v15 >= 0 )
  {
    Exclusion = FindExclusion(Resource[1].SharedWaiters, a2);
    v19 = *(_WORD *)(Exclusion + 10);
    v18 = *(_WORD *)(Exclusion + 8);
    v15 = SelectPortFromRange((_DWORD)Resource, a3, a4, a5, v18, v19, Exclusion + 20, (__int64)a6, a7, a8, a9, a10);
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest && v15 < 0 && v14 )
    TraceVailGuestPortFailure(a4, Resource[1].SystemResourcesList.Flink, v14, 1, v15, 0);
  return (unsigned int)v15;
}
