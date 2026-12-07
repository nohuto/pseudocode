/*
 * XREFs of PopFxPlatformStateAvailable
 * Callers:
 *     PopPepUpdateIdleStateRefCount
 * Callees:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopFxSetDripsBlockedByDeviceActivity
 *     PopIdleWakeNotifyDevicesActive
 *     PopUpdateNonAttributedCpuTimeReference
 *     PpmIdleCsVetoAccountingDeviceUpdate
 */

void __fastcall PopFxPlatformStateAvailable(unsigned int a1, char a2)
{
  PpmIdleCsVetoAccountingDeviceUpdate(a1, a2);
  if ( a1 == *(_DWORD *)PpmPlatformStates - 1 )
  {
    if ( a2 )
    {
      PopFxSetDripsBlockedByDeviceActivity(0);
      PopIdleWakeNotifyDevicesActive(0);
      PopUpdateNonAttributedCpuTimeReference(0);
      PopDeepSleepClearDisengageReason(6);
    }
    else
    {
      PopFxSetDripsBlockedByDeviceActivity(1);
      PopIdleWakeNotifyDevicesActive(1u);
      PopUpdateNonAttributedCpuTimeReference(1);
      PopDeepSleepSetDisengageReason(6);
    }
  }
}
