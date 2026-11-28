/*
 * XREFs of QimInspectSetQoS @ 0x1401335A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1401336DC (EQoSCreateQoSFlow.c)
 *     EQoSDeleteQoSFlow @ 0x140184C04 (EQoSDeleteQoSFlow.c)
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  int v4; // r9d
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 *v8; // rdx
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 648);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 0x200) != 0 )
    {
      v4 = 1;
    }
    else if ( (v3 & 0x400) != 0 )
    {
      v4 = 2;
    }
  }
  else if ( (v3 & 2) != 0 )
  {
    if ( (v3 & 0x200) != 0 )
    {
      v4 = 3;
    }
    else if ( (v3 & 0x400) != 0 )
    {
      v4 = 4;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow((unsigned int)&v11, a2, a3, v4, a2, a3);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock(a1 + 632, &LockHandle);
    if ( !*(_QWORD *)(a1 + 656) )
    {
      Pool2 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
      *(_QWORD *)(a1 + 656) = Pool2;
      if ( !Pool2 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow(v11);
        return 3221225495LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      *(_QWORD *)(Pool2 + 16) = 0LL;
    }
    v8 = *(__int64 **)(a1 + 656);
    v9 = *v8;
    *v8 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
      EQoSDereferenceQoSFlow(v9);
    return 0LL;
  }
  return result;
}
