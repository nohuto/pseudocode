/*
 * XREFs of TpWaitForWait
 * Callers:
 *     RtlDeregisterWaitEx
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelWait
 *     TppRaiseInvalidParameter
 *     TppWorkWait
 */

void TpWaitForWait(PTP_WAIT Wait, LOGICAL CancelPendingCallbacks)
{
  volatile int Flags; // eax
  unsigned int v3; // edi
  _TP_POOL *Pool; // rdi
  char v7; // di
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  Flags = Wait->Timer.Work.CleanupGroupMember.Flags;
  v3 = 0;
  v8 = 0;
  if ( (Flags & 0x10000) != 0
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Wait->Timer.Work.CleanupGroupMember.VFuncs != &TppWaitpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    if ( CancelPendingCallbacks )
    {
      Pool = Wait->Timer.Work.CleanupGroupMember.Pool;
      RtlAcquireSRWLockExclusive(&Wait->Timer.Lock);
      ++Wait->Timer.BlockInsert;
      TppCancelWait((__int64)Wait, &Pool->TimerQueue.Lock, 2, &v8);
      if ( Wait->Timer.Work.CleanupGroupMember.CallbackBarrier.Ptr.0 )
      {
        v7 = 1;
      }
      else
      {
        v7 = 0;
        --Wait->Timer.BlockInsert;
      }
      RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
      TppWorkWait((__int64)Wait, CancelPendingCallbacks);
      if ( v7 )
      {
        RtlAcquireSRWLockExclusive(&Wait->Timer.Lock);
        --Wait->Timer.BlockInsert;
        RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
      }
      v3 = v8;
    }
    else
    {
      TppWorkWait((__int64)Wait, 0);
    }
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, v3) == -v3 )
      {
        Wait->Timer.Work.CleanupGroupMember.VFuncs->Free(&Wait->Timer.Work.CleanupGroupMember);
      }
    }
  }
}
