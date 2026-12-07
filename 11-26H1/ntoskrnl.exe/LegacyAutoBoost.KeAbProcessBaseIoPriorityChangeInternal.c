/*
 * XREFs of ?KeAbProcessBaseIoPriorityChangeInternal@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 * Callers:
 *     IoApplyPriorityInfoThread
 *     IoUpdateThreadIoRateThrottle
 *     KeAbProcessBaseIoPriorityChange
 *     PsSetIoPriorityThread
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbThreadInsertList@LegacyAutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall LegacyAutoBoost::KeAbProcessBaseIoPriorityChangeInternal(
        LegacyAutoBoost *this,
        struct _KTHREAD *a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  int v4; // ebp
  unsigned __int8 CurrentIrql; // di
  __int64 v7; // rdx
  AutoBoost *CurrentPrcb; // rsi
  struct _SINGLE_LIST_ENTRY *v9; // r8
  struct _KTHREAD *v10; // rdx

  v4 = (int)a2;
  CurrentIrql = KeGetCurrentIrql();
  v7 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = (AutoBoost *)KeGetCurrentPrcb();
  if ( !*((_BYTE *)this + 793) || v4 )
  {
    if ( !*((_BYTE *)this + 792) || !v4 )
    {
      goto LABEL_7;
    }
    v9 = (struct _SINGLE_LIST_ENTRY *)((char *)this + 808);
    v10 = (struct _KTHREAD *)((char *)CurrentPrcb + 37432);
  }
  else
  {
    v9 = (struct _SINGLE_LIST_ENTRY *)((char *)this + 816);
    v10 = (struct _KTHREAD *)((char *)CurrentPrcb + 37424);
  }
  if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(this, v10, v9, a4) )
  {
    AutoBoost::KiAbpQueueAutoBoostDpc(CurrentPrcb, (struct _KPRCB *)v7);
  }
LABEL_7:
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
}
