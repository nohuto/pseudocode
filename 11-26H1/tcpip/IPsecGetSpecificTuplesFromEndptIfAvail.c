/*
 * XREFs of IPsecGetSpecificTuplesFromEndptIfAvail @ 0x140280C7C
 * Callers:
 *     IPSecGetFilterFromNLTLInfo @ 0x140280B5C (IPSecGetFilterFromNLTLInfo.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x140280C44 (IPsecGetIndexingFilterFromOutboundContext.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 */

void __fastcall IPsecGetSpecificTuplesFromEndptIfAvail(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a3 = 0;
  LockHandle.LockQueue = 0LL;
  if ( a1 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"IPsecGetSpecificTuplesFromEndptIfAvail");
    v6 = *(_DWORD *)(a1 + 204);
    if ( !v6 )
      v6 = *(unsigned __int16 *)(a1 + 208);
    if ( v6 )
    {
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 204);
      *(_WORD *)(a2 + 56) = *(_WORD *)(a1 + 208);
      *a3 = 1;
    }
    AleReleaseEndpointLock(a1, &LockHandle);
  }
}
