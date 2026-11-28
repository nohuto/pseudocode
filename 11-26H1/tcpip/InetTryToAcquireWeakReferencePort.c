/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x140094C70
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned __int8 v7; // bl
  __int64 v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  v3 = (unsigned __int8)v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( *(_WORD *)(v4 + 16) )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v6 = (*(_DWORD *)(32 * v3 + v5) + 32) ^ ((unsigned __int8)(*(_DWORD *)(32 * v3 + v5) + 32) ^ (unsigned __int8)*(_DWORD *)(32 * v3 + v5)) & 0x1F;
    *(_DWORD *)(32 * v3 + v5) = v6;
    if ( v6 >> 5 == 1 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 24);
    if ( !v9 || !(*(_DWORD *)(32 * v3 + v9) >> 5) )
    {
      v7 = 0;
      goto LABEL_7;
    }
    *(_DWORD *)(32 * v3 + v9) = (*(_DWORD *)(32 * v3 + v9) + 32) ^ ((unsigned __int8)(*(_DWORD *)(32 * v3 + v9) + 32) ^ (unsigned __int8)*(_DWORD *)(32 * v3 + v9)) & 0x1F;
  }
  v7 = 1;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
