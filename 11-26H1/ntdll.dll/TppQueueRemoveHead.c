/*
 * XREFs of TppQueueRemoveHead
 * Callers:
 *     TppWorkerFindTask
 *     TpReleasePool
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

_RTL_SRWLOCK *__fastcall TppQueueRemoveHead(_RTL_SRWLOCK *a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rsi
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 i; // rax
  _RTL_SRWLOCK *Value; // rbx
  unsigned __int64 v7; // rax
  _RTL_SRWLOCK *result; // rax

  v2 = a1 + 2;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        SchedulerSharedDataSlot[i] = v2;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v2, a2);
  }
  Value = (_RTL_SRWLOCK *)a1->Value;
  if ( *(_RTL_SRWLOCK **)(a1->Value + 8) != a1 || (v7 = Value->Value, *(_RTL_SRWLOCK **)(Value->Value + 8) != Value) )
  {
    __fastfail(3u);
  }
  a1->Value = v7;
  *(_QWORD *)(v7 + 8) = a1;
  RtlReleaseSRWLockExclusive(v2);
  result = 0LL;
  if ( Value != a1 )
  {
    return Value;
  }
  return result;
}
