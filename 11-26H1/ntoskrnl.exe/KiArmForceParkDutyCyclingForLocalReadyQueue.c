/*
 * XREFs of KiArmForceParkDutyCyclingForLocalReadyQueue
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiArmForceParkDutyCyclingForLocalReadyQueue(_QWORD *a1)
{
  ULONG_PTR v1; // rsi
  unsigned __int64 *v3; // rbx
  struct _KLOCK_ENTRY *v4; // rdx
  bool v5; // zf
  __int64 Next; // rcx
  volatile __int64 *v7; // rcx
  unsigned __int8 Lock; // al
  _KLOCK_QUEUE_HANDLE v9; // [rsp+30h] [rbp-18h] BYREF
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+70h] [rbp+28h] BYREF

  v1 = a1[4334];
  if ( !*(_DWORD *)(v1 + 336) )
  {
    v3 = (unsigned __int64 *)a1[4577];
    if ( v3 )
    {
      v9.LockQueue = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        v9.LockQueue.Lock = v3;
        v9.LockQueue.Next = 0LL;
        v4 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v3, (__int64)&v9);
        if ( v4 )
        {
          KxWaitForLockOwnerShip((__int64)&v9, v4);
        }
      }
      else
      {
        v10.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v10);
          }
          while ( *v3 );
        }
      }
      v5 = (KiVelocityFlags & 0x200000) == 0;
      v3[221] |= a1[25];
      if ( v5 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v3, 0LL);
      }
      else
      {
        _m_prefetchw(&v9);
        Next = (__int64)v9.LockQueue.Next;
        if ( v9.LockQueue.Next )
        {
          goto LABEL_10;
        }
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v9.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v9) != &v9 )
        {
          Next = KxWaitForLockChainValid(&v9);
LABEL_10:
          v9.LockQueue.Next = 0LL;
          v7 = (volatile __int64 *)(Next + 8);
          Lock = (unsigned __int8)v9.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v7, (__int64)v9.LockQueue.Lock)) & 4) != 0 )
          {
            KeWakeAddressAll((unsigned __int64)v7);
          }
        }
      }
    }
    *(_DWORD *)(v1 + 336) = 1;
    *(_DWORD *)(v1 + 340) = 1;
    KiInsertQueueDpc(v1, 0LL, 0LL, 0LL, 0);
  }
}
