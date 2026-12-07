/*
 * XREFs of MiLateInitializeSystemCache
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInitializeSystemCache
 *     MiLockSystemCacheInit
 *     MiUnlockSystemCacheInit
 */

__int64 __fastcall MiLateInitializeSystemCache(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v6; // esi
  KIRQL v7; // al
  LONG *v8; // rcx

  CurrentThread = KeGetCurrentThread();
  MiLockSystemCacheInit(a1, (__int64)CurrentThread, a3, a4);
  v6 = 1;
  if ( !*(_BYTE *)(a1 + 22300) )
  {
    if ( MiInitializeSystemCache((ULONG_PTR *)a1) )
    {
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2752));
      *(_BYTE *)(a1 + 22300) = 1;
      v8 = (LONG *)(a1 + 2752);
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
      }
      else
      {
        ExReleaseSpinLockExclusive(v8, v7);
      }
    }
    else
    {
      v6 = 0;
    }
  }
  MiUnlockSystemCacheInit(a1, (__int64)CurrentThread);
  return v6;
}
