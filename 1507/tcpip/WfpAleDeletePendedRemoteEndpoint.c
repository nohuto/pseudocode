/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint @ 0x1C0148DB8
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0148E24 (WfpAlepDeleteEntryFromTable.c)
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h]

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v2);
  if ( (*(_DWORD *)(a1 + 32) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v3 = a1 + 104;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 560) = a1 + 552;
      *(_QWORD *)(a1 + 552) = a1 + 552;
      WfpAlepDeleteEntryFromTable(a1);
    }
  }
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v2);
}
