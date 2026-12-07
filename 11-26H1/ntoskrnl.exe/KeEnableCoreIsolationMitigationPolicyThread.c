/*
 * XREFs of KeEnableCoreIsolationMitigationPolicyThread
 * Callers:
 *     PspApplyCoreIsolationPolicy
 *     PspInsertThread
 * Callees:
 *     KiAdjustCoreIsolationReasonThread
 *     KiAdjustUserIsolationDomainThread
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeEnableCoreIsolationMitigationPolicyThread(struct _KTHREAD *a1)
{
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAdjustCoreIsolationReasonThread(a1, 1, 1, (__int64 *)&v4);
  KiAdjustUserIsolationDomainThread((__int64)a1, *(_QWORD *)&a1->Process[4].ProcessLock, 0);
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v4, CurrentIrql);
  return 0LL;
}
