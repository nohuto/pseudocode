/*
 * XREFs of ExpLockCallbackListExclusive
 * Callers:
 *     ExCreateCallback
 *     ExpDeleteCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpLockCallbackListExclusive(struct _KTHREAD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  __int64 v5; // rbx

  --a1->SpecialApcDisable;
  result = KeAbPreAcquire((__int64)&ExpCallbackListLock, 0LL, 0LL, a4);
  v5 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpCallbackListLock, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(
               &ExpCallbackListLock,
               (AutoBoost *)result,
               (struct _KTHREAD *)&ExpCallbackListLock);
  }
  if ( v5 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v5 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v5 + 10) = 1;
    }
  }
  return result;
}
