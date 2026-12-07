/*
 * XREFs of TpWaitForTimer
 * Callers:
 *     RtlDeleteTimer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppETWCallbackCancel
 *     TppRaiseInvalidParameter
 */

void TpWaitForTimer(PTP_TIMER Timer, LOGICAL CancelPendingCallbacks)
{
  volatile int Flags; // eax
  char v5; // si
  char v6; // r14
  _TP_POOL *Pool; // rdx
  unsigned __int32 Exchange; // eax
  int v9; // edi
  _DWORD *SharedData; // rcx
  _BYTE *v11; // rcx
  unsigned __int32 v12; // ecx

  if ( !Timer
    || Timer->WaitTimer
    || (Flags = Timer->Work.CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Timer->Work.CleanupGroupMember.VFuncs != &TppTimerpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    v5 = 0;
    v6 = 0;
    if ( CancelPendingCallbacks )
    {
      RtlAcquireSRWLockExclusive(&Timer->Lock);
      Pool = Timer->Work.CleanupGroupMember.Pool;
      ++Timer->BlockInsert;
      v5 = TppCancelTimer((__int64)Timer, &Pool->TimerQueue.Lock, 1);
      if ( Timer->Work.CleanupGroupMember.CallbackBarrier.Ptr.0 )
      {
        v6 = 1;
      }
      else
      {
        --Timer->BlockInsert;
      }
      RtlReleaseSRWLockExclusive(&Timer->Lock);
    }
    _m_prefetchw((const void *)&Timer->Work.WorkState);
    Exchange = Timer->Work.WorkState.Exchange;
    if ( CancelPendingCallbacks )
    {
      while ( Exchange >= 2 )
      {
        v9 = Exchange >> 1;
        v12 = Exchange;
        Exchange = _InterlockedCompareExchange(&Timer->Work.WorkState.Exchange, Exchange & 1, Exchange);
        if ( Exchange == v12 )
        {
          goto LABEL_14;
        }
      }
    }
    v9 = 0;
LABEL_14:
    TppBarrierAdjust((volatile signed __int64 *)&Timer->Work.CleanupGroupMember.CallbackBarrier, -v9, 1);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v11 && v9 )
    {
      TppETWCallbackCancel(
        (__int64)Timer->Work.CleanupGroupMember.Pool,
        (__int64)&Timer->Work.Task,
        (__int64)Timer->Work.CleanupGroupMember.Callback,
        (__int64)Timer->Work.CleanupGroupMember.Context,
        (__int64)Timer->Work.CleanupGroupMember.SubProcessTag,
        v9);
    }
    if ( v6 )
    {
      RtlAcquireSRWLockExclusive(&Timer->Lock);
      --Timer->BlockInsert;
      RtlReleaseSRWLockExclusive(&Timer->Lock);
    }
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(&Timer->Work.CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
      {
        Timer->Work.CleanupGroupMember.VFuncs->Free(&Timer->Work.CleanupGroupMember);
      }
    }
  }
}
