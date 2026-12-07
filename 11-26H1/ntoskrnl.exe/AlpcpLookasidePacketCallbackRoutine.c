/*
 * XREFs of AlpcpLookasidePacketCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpQueueIoCompletion
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

void __fastcall AlpcpLookasidePacketCallbackRoutine(_BYTE *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v3; // esi
  __int64 v6; // r15
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v8; // rdx
  int v9; // eax
  int v10; // eax
  volatile signed __int64 *v11; // rcx
  volatile __int64 *v12; // rcx
  unsigned __int8 v13; // al
  unsigned __int64 v14; // rbx
  unsigned int i; // ebx
  __int64 v16; // r9
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19; // rbx
  __int64 v20; // rdx
  signed __int32 v21[8]; // [rsp+0h] [rbp-98h] BYREF
  int v22; // [rsp+20h] [rbp-78h]
  volatile signed __int64 *v23; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int64 *v24; // [rsp+38h] [rbp-60h]
  __int64 v25; // [rsp+40h] [rbp-58h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2[2];
  v25 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v6 = 0LL;
    v24 = (volatile signed __int64 *)v2;
    v23 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v25) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v2, (__int64)&v23);
      if ( v8 )
      {
        KxWaitForLockOwnerShip((__int64)&v23, v8);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v23, (volatile __int64 *)v2);
    }
    v9 = *(_DWORD *)(v2 + 16);
    if ( v9 )
    {
      *(_DWORD *)(v2 + 16) = v9 - 1;
    }
    else
    {
      v10 = *(_DWORD *)(v2 + 20);
      if ( v10 )
      {
        v6 = -1LL;
        *(_DWORD *)(v2 + 20) = v10 - 1;
      }
      else
      {
        --*(_DWORD *)(v2 + 12);
        a1 = 0LL;
        *a2 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)(v2 + 32) = a2;
        if ( !*(_DWORD *)(v2 + 12) && *(_DWORD *)(v2 + 24) )
        {
          v3 = 1;
        }
      }
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&v23);
      v11 = v23;
      if ( !v23 )
      {
        if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v24, 0LL, (signed __int64)&v23) == &v23 )
        {
          goto LABEL_20;
        }
        v11 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v23);
      }
      v23 = 0LL;
      v12 = v11 + 1;
      v13 = (unsigned __int8)v24;
      if ( ((v13 ^ (unsigned __int8)_InterlockedExchange64(v12, (__int64)v24)) & 4) != 0 )
      {
        _InterlockedOr(v21, 0);
        KiWakeAddressAll((unsigned __int64)v12);
      }
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented(&v23, retaddr);
    }
LABEL_20:
    v14 = (unsigned __int8)v25;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
    }
    __writecr8(v14);
    if ( !a1 )
    {
      break;
    }
    v16 = *(_QWORD *)(v2 + 40);
    _m_prefetchw((const void *)(v16 - 48));
    v17 = *(_QWORD *)(v16 - 48);
    while ( v17 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 - 48), v17 + 1, v17);
      if ( v18 == v17 )
      {
        ObpTraceObjectReferenceIfActive(v16 - 48, 1LL, 1953261124LL);
        v19 = *(void **)(v2 + 40);
        v20 = *(_QWORD *)(v2 + 48);
        LOBYTE(v22) = 0;
        AlpcpQueueIoCompletion((__int64)v19, v20, v6, a1, v22, 0);
        ObfDereferenceObjectWithTag(v19, 'tlfD');
        goto LABEL_23;
      }
    }
  }
LABEL_23:
  if ( v3 )
  {
    for ( i = 0; i < *(_DWORD *)(v2 + 8); ++i )
    {
      IoFreeMiniCompletionPacket(*(PIO_MINI_COMPLETION_PACKET_USER *)(v2 + 24LL * i + 64));
    }
    ExFreePoolWithTag((PVOID)v2, 0);
  }
}
