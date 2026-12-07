/*
 * XREFs of ExAcquireCacheAwarePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

volatile signed __int32 *__fastcall ExAcquireCacheAwarePushLockExclusiveEx(
        struct _KTHREAD *a1,
        char a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 **p_WaitListHead; // rsi
  volatile signed __int32 **p_Timer; // r14
  unsigned __int64 *v9; // rcx

  if ( (a2 & 2) != 0 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)a1, 0LL, 0LL, a4);
  }
  result = *(volatile signed __int32 **)&a1->Header.Lock;
  p_WaitListHead = (volatile signed __int32 **)&a1->Header.WaitListHead;
  p_Timer = (volatile signed __int32 **)&a1->Timer;
  if ( _interlockedbittestandset64(*(volatile signed __int32 **)&a1->Header.Lock, 0LL) )
  {
    v9 = *(unsigned __int64 **)&a1->Header.Lock;
LABEL_5:
    result = (volatile signed __int32 *)ExfAcquirePushLockExclusiveEx(v9, v5, a1);
  }
  while ( p_WaitListHead < p_Timer )
  {
    result = *p_WaitListHead;
    if ( _interlockedbittestandset64(*p_WaitListHead, 0LL) )
    {
      result = *--p_Timer;
      if ( _interlockedbittestandset64(*p_Timer, 0LL) )
      {
        v9 = (unsigned __int64 *)*p_Timer;
        goto LABEL_5;
      }
    }
    else
    {
      ++p_WaitListHead;
    }
  }
  if ( v5 )
  {
    result = (volatile signed __int32 *)KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  return result;
}
