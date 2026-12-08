/*
 * XREFs of KiDisarmForceParkDutyCyclingIfNecessary
 * Callers:
 *     KeTransitionProcessorParkState
 * Callees:
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiShouldSearchSharedReadyQueue
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiDisarmForceParkDutyCyclingIfNecessary(struct _KPRCB *a1, char a2)
{
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rsi
  struct _KLOCK_ENTRY *v4; // rdx
  bool v5; // zf
  __int64 Next; // rcx
  volatile __int64 *v7; // rcx
  unsigned __int8 Lock; // al
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _KLOCK_QUEUE_HANDLE v10; // [rsp+30h] [rbp-18h] BYREF
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+70h] [rbp+28h] BYREF

  ForceParkDutyCycleData = a1->ForceParkDutyCycleData;
  if ( ForceParkDutyCycleData->CurrentState )
  {
    SharedReadyQueue = a1->SharedReadyQueue;
    if ( a2
      || !a1->ReadySummary
      && (!SharedReadyQueue
       || !KiShouldSearchSharedReadyQueue(a1, a1->SharedReadyQueue)
       || !SharedReadyQueue->ReadySummary) )
    {
      a1->IdleState |= 0x20u;
      if ( SharedReadyQueue )
      {
        v10.LockQueue = 0LL;
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          v10.LockQueue.Lock = &SharedReadyQueue->Lock;
          v10.LockQueue.Next = 0LL;
          v4 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v10);
          if ( v4 )
          {
            KxWaitForLockOwnerShip((__int64)&v10, v4);
          }
        }
        else
        {
          v11.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v11);
            }
            while ( SharedReadyQueue->Lock );
          }
        }
        v5 = (KiVelocityFlags & 0x200000) == 0;
        SharedReadyQueue->ForceParkDutyCyclingArmedMask &= ~a1->GroupSetMember;
        if ( v5 )
        {
          _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
        }
        else
        {
          _m_prefetchw(&v10);
          Next = (__int64)v10.LockQueue.Next;
          if ( v10.LockQueue.Next )
          {
            goto LABEL_11;
          }
          if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)v10.LockQueue.Lock,
                                        0LL,
                                        (signed __int64)&v10) != &v10 )
          {
            Next = KxWaitForLockChainValid(&v10);
LABEL_11:
            v10.LockQueue.Next = 0LL;
            v7 = (volatile __int64 *)(Next + 8);
            Lock = (unsigned __int8)v10.LockQueue.Lock;
            if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v7, (__int64)v10.LockQueue.Lock)) & 4) != 0 )
            {
              KeWakeAddressAll((unsigned __int64)v7);
            }
          }
        }
      }
      ForceParkDutyCycleData->CurrentState = KiForceParkDutyCycleUnarmed;
      ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionDisarm;
      KiInsertQueueDpc((ULONG_PTR)ForceParkDutyCycleData, 0LL, 0LL, 0LL, 0);
    }
  }
}
