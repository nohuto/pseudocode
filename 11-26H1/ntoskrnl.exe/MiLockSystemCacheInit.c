/*
 * XREFs of MiLockSystemCacheInit
 * Callers:
 *     MiLateInitializeSystemCache
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall MiLockSystemCacheInit(__int64 a1, struct _KTHREAD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  __int64 result; // rax
  __int64 v6; // rbx

  --a2->SpecialApcDisable;
  v4 = (unsigned __int64 *)(a1 + 2760);
  result = KeAbPreAcquire(a1 + 2760, 0LL, 0LL, a4);
  v6 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(v4, (AutoBoost *)result, (struct _KTHREAD *)v4);
  }
  if ( v6 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v6 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v6 + 10) = 1;
    }
  }
  return result;
}
