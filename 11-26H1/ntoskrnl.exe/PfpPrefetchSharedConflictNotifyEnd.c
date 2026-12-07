/*
 * XREFs of PfpPrefetchSharedConflictNotifyEnd
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     PfpPrefetchSharedDeref
 */

void __fastcall PfpPrefetchSharedConflictNotifyEnd(
        volatile signed __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *v6; // rbx

  if ( a2 )
  {
    v6 = (struct _KTHREAD *)a1;
    if ( !a1 )
    {
      v6 = (struct _KTHREAD *)&PfGlobals;
    }
    KeAbPreAcquire((__int64)v6, a2, 0LL, a4);
    KeAbPostReleaseEx(v6, a2);
  }
  if ( a1 )
  {
    PfpPrefetchSharedDeref(a1);
  }
}
