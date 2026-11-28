/*
 * XREFs of InetAcquirePort @ 0x1401381BC
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 *     UdpOffloadDisableUroForIpsec @ 0x14016B804 (UdpOffloadDisableUroForIpsec.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        unsigned int a2,
        __int64 a3,
        struct _KPROCESS *a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // edi
  int v16; // r8d
  KIRQL v17; // al

  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v15 = InetAcquireSpecificPortUnderLock((__int64)Resource, a2, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    ExAcquireResourceSharedLite(Resource, 1u);
    v15 = InetAcquireWildcardPortUnderLock((__int64)Resource, a2, a3, a4, a6, a7, a8, a9, a10, a11);
    if ( v15 >= 0 )
      *(_DWORD *)(a9 + 16) |= 4u;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v15 < 0 )
    {
      v16 = (unsigned __int16)*a6;
      if ( (_WORD)v16 )
      {
        LOWORD(v16) = __ROR2__(v16, 8);
        TraceVailGuestPortFailure((_DWORD)a4, Resource[1].SystemResourcesList.Flink, v16, 1, v15, 0);
      }
    }
  }
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && *a6 == 0x9411 )
    UdpOffloadDisableUroForIpsec();
  v17 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  if ( v15 < 0 )
    ++*((_QWORD *)&xmmword_140236800 + 1);
  else
    *(_QWORD *)&xmmword_140236800 = xmmword_140236800 + 1;
  KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v17);
  return (unsigned int)v15;
}
