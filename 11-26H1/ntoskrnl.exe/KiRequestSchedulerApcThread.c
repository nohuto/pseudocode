/*
 * XREFs of KiRequestSchedulerApcThread
 * Callers:
 *     KiSlistRollbackDpc
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiInsertQueueApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 */

__int64 __fastcall KiRequestSchedulerApcThread(struct _KTHREAD *a1)
{
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 result; // rax
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, &v4);
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (a1->MiscFlags & 0x4000) != 0 && !a1->SchedulerApc.Inserted )
  {
    a1->SchedulerApc.Inserted = 1;
    KiInsertQueueApc((__int64)&a1->648);
    KiSignalThreadForApc(CurrentPrcb, (__int64)&a1->648, v4, 0);
  }
  a1->ThreadLock = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  result = v4;
  __writecr8(v4);
  return result;
}
