/*
 * XREFs of CmpTryToLockKcbExclusive
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpCreateRegistryRoot
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall CmpTryToLockKcbExclusive(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  char result; // al

  v5 = (AutoBoost *)KeAbPreAcquire(a1 + 48, 0LL, 1LL, a4);
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    if ( v5 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)(a1 + 48), (unsigned __int64)v5);
    }
    return 0;
  }
  else
  {
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v5, v6);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    result = 1;
    *(_QWORD *)(a1 + 56) = KeGetCurrentThread();
  }
  return result;
}
