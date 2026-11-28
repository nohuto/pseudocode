/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x1C0148D70
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C006DED0 (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x1C0142C00 (AleRequestConnectionAbort.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v2);
  if ( (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
    WfpExpireEntryLru(a1 + 464);
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v2);
}
