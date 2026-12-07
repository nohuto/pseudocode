/*
 * XREFs of PopPolicyTimeChange
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireTimeRefreshLockShared
 *     ExReleaseTimeRefreshLockShared
 *     PopEventCalloutDispatch
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPolicyTimeChange(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  ExAcquireTimeRefreshLockShared(a1, a2, a3, a4);
  ZwUpdateWnfStateData(&WNF_PO_SYSTEM_TIME_CHANGED, &PopTimeChangeInfo, 0x10u, 0LL, 0LL, 0, 0);
  ExReleaseTimeRefreshLockShared();
  PopEventCalloutDispatch(3, 0LL);
  return 0LL;
}
