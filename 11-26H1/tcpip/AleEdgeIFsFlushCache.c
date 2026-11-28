/*
 * XREFs of AleEdgeIFsFlushCache @ 0x140144778
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     AleEdgeIFsCleanup @ 0x1400A8350 (AleEdgeIFsCleanup.c)
 */

void __fastcall AleEdgeIFsFlushCache(__int64 a1, int a2)
{
  bool v2; // zf
  _QWORD *v5; // rdi
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v6, 0, sizeof(v6));
  if ( !v2 )
  {
    v5 = 0LL;
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v6, (__int64)"AleEdgeIFsFlushCache");
    if ( a2 != *(_DWORD *)(a1 + 336) )
    {
      *(_DWORD *)(a1 + 336) = a2;
      *(_QWORD *)(a1 + 304) = 0LL;
      *(_BYTE *)(a1 + 320) = 0;
      *(_BYTE *)(a1 + 321) = 0;
      *(_DWORD *)(a1 + 324) = 0;
      v5 = *(_QWORD **)(a1 + 312);
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    AleReleaseEndpointLock(a1, &v6);
    AleEdgeIFsCleanup(v5);
  }
}
