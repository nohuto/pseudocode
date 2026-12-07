/*
 * XREFs of KeAbThreadAreAllEntriesFree
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     ?KiAbpThreadAreAllEntriesFree@AutoBoost@@YAKPEAU_KTHREAD@@@Z
 *     ?KiAbThreadAreAllEntriesFree@LegacyAutoBoost@@YAKPEAU_KTHREAD@@@Z
 */

__int64 __fastcall KeAbThreadAreAllEntriesFree(AutoBoost *a1, struct _KTHREAD *a2)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    return AutoBoost::KiAbpThreadAreAllEntriesFree(a1, a2);
  }
  else
  {
    return LegacyAutoBoost::KiAbThreadAreAllEntriesFree(a1, a2);
  }
}
