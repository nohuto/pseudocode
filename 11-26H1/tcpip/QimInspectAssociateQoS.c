/*
 * XREFs of QimInspectAssociateQoS @ 0x140124F9C
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x140125100 (EQoSValidateAndReferenceQoSFlow.c)
 *     QimIsEndpointQoSContextEmpty @ 0x14015146C (QimIsEndpointQoSContextEmpty.c)
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 *v6; // r9
  __int64 v7; // rbx
  void *v8; // r9
  __int64 Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v11);
    if ( (int)result < 0 )
      return result;
    v3 = v11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  while ( *(_DWORD *)(a1 + 640) )
    ;
  v6 = *(__int64 **)(a1 + 656);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  if ( !v3 )
  {
    if ( !v7 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    *v6 = 0LL;
    if ( (unsigned __int8)QimIsEndpointQoSContextEmpty(a1 + 632) )
    {
      *(_QWORD *)(a1 + 656) = 0LL;
      ExFreePoolWithTag(v8, 0x65535145u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_11;
  }
  if ( v6 )
  {
LABEL_10:
    *v6 = v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v7 )
      return 0LL;
LABEL_11:
    EQoSDereferenceQoSFlow(v7);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
  v6 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = 0LL;
    *(_QWORD *)(Pool2 + 16) = 0LL;
    *(_QWORD *)(a1 + 656) = Pool2;
    goto LABEL_10;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  EQoSDereferenceQoSFlow(v3);
  return 3221225495LL;
}
