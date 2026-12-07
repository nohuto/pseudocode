/*
 * XREFs of InetAcquirePort
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpResolveConnectRequestToPorts
 * Callees:
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     TraceVailGuestPortFailure
 *     UdpOffloadDisableUroForIpsec
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        _KPROCESS *a4,
        _KTHREAD *a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // edi
  KIRQL v16; // al

  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v15 = InetAcquireSpecificPortUnderLock((__int64)Resource, a2, a4, a5, a6, a7, a8, (__int64 *)a9, a10);
  }
  else
  {
    ExAcquireResourceSharedLite(Resource, 1u);
    v15 = InetAcquireWildcardPortUnderLock((__int64)Resource, a2, a3, a4, a6, a7, a8, (__int64 *)a9, a10, a11);
    if ( v15 >= 0 )
    {
      *(_DWORD *)(a9 + 16) |= 4u;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest && v15 < 0 && *a6 )
  {
    TraceVailGuestPortFailure((__int64)a4, (int)Resource[1].SystemResourcesList.Flink, __ROR2__(*a6, 8), 1, v15, 0);
  }
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && *a6 == 0x9411 )
  {
    UdpOffloadDisableUroForIpsec();
  }
  v16 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  if ( v15 < 0 )
  {
    ++unk_140236808;
  }
  else
  {
    ++unk_140236800;
  }
  KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v16);
  return (unsigned int)v15;
}
