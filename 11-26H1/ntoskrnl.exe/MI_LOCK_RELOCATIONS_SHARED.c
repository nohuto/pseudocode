/*
 * XREFs of MI_LOCK_RELOCATIONS_SHARED
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall MI_LOCK_RELOCATIONS_SHARED(struct _KTHREAD *a1, __int64 a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  volatile signed __int64 *v3; // rdi
  AutoBoost *v4; // rbx
  __int64 result; // rax

  --a1->SpecialApcDisable;
  v3 = (volatile signed __int64 *)(a2 + 24);
  v4 = (AutoBoost *)KeAbPreAcquire(a2 + 24, 0LL, 0LL, v2);
  result = _InterlockedCompareExchange64(v3, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((unsigned __int64 *)v3, 0, v4, (struct _KLOCK_ENTRIES *)v3);
  }
  if ( v4 )
  {
    result = KiAbpGlobalState;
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
