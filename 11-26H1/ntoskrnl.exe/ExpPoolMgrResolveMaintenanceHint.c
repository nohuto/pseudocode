/*
 * XREFs of ExpPoolMgrResolveMaintenanceHint
 * Callers:
 *     ExpPoolMgrCompactPools
 *     ExpPoolMgrRebalanceWorker
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExpPoolMgrAcquirePoolListLockShared
 *     ExpPoolMgrReleasePoolListLockShared
 */

_EX_RUNDOWN_REF *__fastcall ExpPoolMgrResolveMaintenanceHint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rsi
  _EX_RUNDOWN_REF *v6; // rbx

  v5 = (int)a2;
  ExpPoolMgrAcquirePoolListLockShared(a1, a2, a3, a4);
  v6 = *(_EX_RUNDOWN_REF **)(a1 + 8 * v5 + 112);
  if ( v6 && !ExAcquireRundownProtection_0(v6 + 3) )
  {
    *(_QWORD *)(a1 + 8 * v5 + 112) = 0LL;
    v6 = 0LL;
  }
  ExpPoolMgrReleasePoolListLockShared(a1);
  return v6;
}
