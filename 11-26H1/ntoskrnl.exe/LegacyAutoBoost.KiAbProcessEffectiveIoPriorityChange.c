/*
 * XREFs of ?KiAbProcessEffectiveIoPriorityChange@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 * Callers:
 *     PsBoostThreadIoQoS
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbThreadInsertList@LegacyAutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall LegacyAutoBoost::KiAbProcessEffectiveIoPriorityChange(
        struct _SINGLE_LIST_ENTRY *this,
        struct _KTHREAD *a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v7; // rdx

  if ( !(_DWORD)a2 && LOBYTE(this[99].Next) )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(
                         (LegacyAutoBoost *)this,
                         (struct _KTHREAD *)&CurrentPrcb->AbPropagateBoostsList,
                         this + 101,
                         a4) )
    {
      AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v7);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(CurrentIrql);
  }
}
