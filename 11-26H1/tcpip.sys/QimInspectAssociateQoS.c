/*
 * XREFs of QimInspectAssociateQoS
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSValidateAndReferenceQoSFlow
 *     QimIsEndpointQoSContextEmpty
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  void *v9; // r9
  __int64 *Pool2; // rax
  __int64 v11; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v13, a2, (__int64)LockHandle.LockQueue.Next);
    if ( (int)result < 0 )
    {
      return result;
    }
    v3 = v13;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  while ( *(_DWORD *)(a1 + 640) )
  {
    ;
  }
  v6 = *(__int64 **)(a1 + 656);
  if ( v6 )
  {
    v7 = *v6;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v3 )
  {
    if ( !v7 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    *v6 = 0LL;
    if ( QimIsEndpointQoSContextEmpty(a1 + 632) )
    {
      *(_QWORD *)(a1 + 656) = 0LL;
      ExFreePoolWithTag(v9, 'eSQE');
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
    {
      return 0LL;
    }
LABEL_11:
    EQoSDereferenceQoSFlow(v7, v8);
    return 0LL;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
  v6 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *(_QWORD *)(a1 + 656) = Pool2;
    goto LABEL_10;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  EQoSDereferenceQoSFlow(v3, v11);
  return 3221225495LL;
}
