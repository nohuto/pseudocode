/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x1C0148CE0
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0148EB4 (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(__int64 a1, __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v7);
  v4 = *(_DWORD *)(a2 + 32);
  if ( (v4 & 0x20000) == 0 && (v4 & 0x800) == 0 )
  {
    v5 = *(_QWORD **)(a1 + 520);
    v6 = a2 + 552;
    *(_QWORD *)(a2 + 552) = a1 + 512;
    *(_QWORD *)(a2 + 560) = v5;
    if ( *v5 != a1 + 512 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(a1 + 520) = v6;
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x20000u);
    WfpAlepInsertEntryIntoLruList(a2, *(unsigned int *)(a2 + 572));
  }
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v7);
}
