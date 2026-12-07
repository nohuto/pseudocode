/*
 * XREFs of PopThermalUpdateTimerPolicy
 * Callers:
 *     PopThermalPollingPowerSettingCallback
 * Callees:
 *     IoCancelIrp
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopThermalUpdateTimerPolicy(char a1)
{
  PIRP i; // rbx
  _QWORD *result; // rax

  if ( PopThermalPollingMode && PopThermalPollingWakesAllowed != a1 )
  {
    PopThermalPollingWakesAllowed = a1;
    PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
    for ( i = (PIRP)PopThermal; i != (PIRP)&PopThermal; i = *(PIRP *)&i->Type )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&i[2].Flags);
      if ( i[1].AssociatedIrp.MasterIrp || (i->PendingReturned & 1) != 0 && LODWORD(i->CancelRoutine) )
      {
        IoCancelIrp((PIRP)i->IoStatus.Information);
      }
      PopReleaseRwLock((signed __int64 *)&i[2].Flags);
    }
    return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
  }
  return result;
}
