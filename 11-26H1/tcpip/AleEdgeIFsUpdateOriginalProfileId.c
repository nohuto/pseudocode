/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  char result; // al
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  v3 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"AleEdgeIFsUpdateOriginalProfileId");
    *(_DWORD *)(a1 + 332) = a2;
    AleReleaseEndpointLock(a1, &LockHandle);
    return 1;
  }
  return result;
}
