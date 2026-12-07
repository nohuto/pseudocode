/*
 * XREFs of ExAcquireCacheAwarePushLockExclusive
 * Callers:
 *     CmpLockRegistryExclusive
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

AutoBoost *__fastcall ExAcquireCacheAwarePushLockExclusive(struct _KTHREAD *a1)
{
  AutoBoost *result; // rax
  volatile signed __int32 **p_WaitListHead; // rdi
  AutoBoost *v4; // rbx
  volatile signed __int32 **p_Timer; // rsi
  unsigned __int64 *v6; // rcx

  result = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
  p_WaitListHead = (volatile signed __int32 **)&a1->Header.WaitListHead;
  v4 = result;
  p_Timer = (volatile signed __int32 **)&a1->Timer;
  if ( _interlockedbittestandset64(*(volatile signed __int32 **)&a1->Header.Lock, 0LL) )
  {
    v6 = *(unsigned __int64 **)&a1->Header.Lock;
LABEL_3:
    result = (AutoBoost *)ExfAcquirePushLockExclusiveEx(v6, v4, a1);
  }
  while ( p_WaitListHead < p_Timer )
  {
    result = (AutoBoost *)*p_WaitListHead;
    if ( _interlockedbittestandset64(*p_WaitListHead, 0LL) )
    {
      result = (AutoBoost *)*--p_Timer;
      if ( _interlockedbittestandset64(*p_Timer, 0LL) )
      {
        v6 = (unsigned __int64 *)*p_Timer;
        goto LABEL_3;
      }
    }
    else
    {
      ++p_WaitListHead;
    }
  }
  if ( v4 )
  {
    result = (AutoBoost *)KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v4 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  return result;
}
