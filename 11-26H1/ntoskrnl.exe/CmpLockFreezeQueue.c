/*
 * XREFs of CmpLockFreezeQueue
 * Callers:
 *     CmpLockRegistryFreezeAware
 *     CmThawRegistry
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall CmpLockFreezeQueue(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx

  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpFreezeListLock, 0LL, 0LL, a4);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpFreezeListLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&CmpFreezeListLock, v4, (struct _KTHREAD *)&CmpFreezeListLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
}
