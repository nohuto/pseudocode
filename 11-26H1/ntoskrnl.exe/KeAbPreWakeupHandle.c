/*
 * XREFs of KeAbPreWakeupHandle
 * Callers:
 *     ExfTryToWakePushLock
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpWakePushLock
 * Callees:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 */

void __fastcall KeAbPreWakeupHandle(__int64 a1, __int64 a2, struct AutoBoost::_AB_THREAD_ENTRY *a3)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpConvertWaiterToOwner(
      *(AutoBoost **)(a1 - 48LL * (*(_BYTE *)(a1 + 36) & 0x7F) - 16),
      (struct _KTHREAD *)a1,
      a3);
  }
  else
  {
    LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry(
      *(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16),
      (struct _KTHREAD *)a1,
      (struct _KLOCK_ENTRY *)a3);
  }
}
