/*
 * XREFs of ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 * Callers:
 *     ?KeAbProcessBaseIoPriorityChangeInternal@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpProcessBaseIoPriorityChangeInternal@AutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbProcessEffectiveIoPriorityChange@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 *     KeSetActualBasePriorityThread
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiUpdateThreadPriority
 *     KiWakePriQueueWaiter
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 * Callees:
 *     KiInsertQueueDpc
 */

void __fastcall AutoBoost::KiAbpQueueAutoBoostDpc(AutoBoost *this, struct _KPRCB *a2)
{
  if ( !*((_QWORD *)this + 4684) )
  {
    KiInsertQueueDpc((ULONG_PTR)this + 37440, (__int64)this, 0LL, 0LL, 0);
    *((_QWORD *)this + 4684) = 1LL;
  }
}
