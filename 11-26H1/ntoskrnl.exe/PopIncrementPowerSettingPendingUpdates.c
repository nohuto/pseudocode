/*
 * XREFs of PopIncrementPowerSettingPendingUpdates
 * Callers:
 *     PopDispatchPowerSettingCallbacks
 *     PopSetPowerSettingValue
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepSetDisengageReason
 */

void __fastcall PopIncrementPowerSettingPendingUpdates(char a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerSettingUpdateLock);
  _InterlockedIncrement(&PopPendingPowerSettingUpdates);
  if ( a1 )
  {
    ++PopPendingPowerSettingUpdatesQueued;
  }
  if ( PopPendingPowerSettingUpdates == 1 )
  {
    PopPendingPowerSettingUpdateTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopDeepSleepSetDisengageReason(3);
  }
  KxReleaseSpinLock(&PopPendingPowerSettingUpdateLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = v2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v2);
}
