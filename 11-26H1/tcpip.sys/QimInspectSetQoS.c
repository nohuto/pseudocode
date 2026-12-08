/*
 * XREFs of QimInspectSetQoS
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     EQoSCreateQoSFlow
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 *     RtlAcquireWriteLock
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  __int64 v4; // r9
  __int64 result; // rax
  _QWORD *Pool2; // rax
  __int64 *v8; // rdx
  __int64 v9; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 648);
  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 0x200) != 0 )
    {
      v4 = 1LL;
    }
    else if ( (v3 & 0x400) != 0 )
    {
      v4 = 2LL;
    }
  }
  else if ( (v3 & 2) != 0 )
  {
    if ( (v3 & 0x200) != 0 )
    {
      v4 = 3LL;
    }
    else if ( (v3 & 0x400) != 0 )
    {
      v4 = 4LL;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow(&v11, a2, a3, v4, a2, a3);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock(a1 + 632, &LockHandle);
    if ( !*(_QWORD *)(a1 + 656) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
      *(_QWORD *)(a1 + 656) = Pool2;
      if ( !Pool2 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow(v11);
        return 3221225495LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      Pool2[2] = 0LL;
    }
    v8 = *(__int64 **)(a1 + 656);
    v9 = *v8;
    *v8 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
    {
      EQoSDereferenceQoSFlow(v9);
    }
    return 0LL;
  }
  return result;
}
