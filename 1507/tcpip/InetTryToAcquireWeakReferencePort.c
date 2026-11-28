/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x1C0072598
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0120410 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  char v6; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  v3 = (unsigned __int8)v2;
  v4 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v2 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v5 = *(_QWORD *)(v4 + 24);
  if ( *(_WORD *)(v4 + 16) )
  {
    *(_DWORD *)(v5 + 24 * v3) = *(_DWORD *)(v5 + 24 * v3) & 0x1F ^ ((*(_DWORD *)(v5 + 24 * v3) & 0xFFFFFFE0) + 32);
  }
  else
  {
    if ( !v5 || (*(_DWORD *)(v5 + 24 * v3) & 0xFFFFFFE0) == 0 )
    {
      v6 = 0;
      goto LABEL_6;
    }
    *(_DWORD *)(v5 + 24 * v3) = *(_DWORD *)(v5 + 24 * v3) & 0x1F ^ ((*(_DWORD *)(v5 + 24 * v3) & 0xFFFFFFE0) + 32);
  }
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)(v4 + 20), 1u);
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
