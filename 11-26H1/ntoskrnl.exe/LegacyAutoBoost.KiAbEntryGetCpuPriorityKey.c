/*
 * XREFs of ?KiAbEntryGetCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 * Callers:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 * Callees:
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 */

char __fastcall LegacyAutoBoost::KiAbEntryGetCpuPriorityKey(struct _KLOCK_ENTRY *this, struct _KLOCK_ENTRY *a2)
{
  volatile char result; // al

  if ( (this->CrossThreadFlags & 1) == 0 )
  {
    return this->CpuPriorityKey;
  }
  if ( !this->WaitingByte )
  {
    return LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)this, this);
  }
  result = *(_BYTE *)(this[-(this->StaticByte & 0x3F) - 1].EntryLock + 195);
  if ( result > 30 )
  {
    return 30;
  }
  return result;
}
