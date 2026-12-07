/*
 * XREFs of PopThermalZoneUpdateCoolingPolicy
 * Callers:
 *     PopThermalCoolingPowerSettingCallback
 * Callees:
 *     IoCancelIrp
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *PopThermalZoneUpdateCoolingPolicy()
{
  PIRP i; // rdi

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = (PIRP)PopThermal; i != (PIRP)&PopThermal; i = *(PIRP *)&i->Type )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&i[2].Flags);
    IoCancelIrp((PIRP)i->IoStatus.Information);
    PopReleaseRwLock((signed __int64 *)&i[2].Flags);
  }
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
