/*
 * XREFs of PopEvaluatePowerButtonSuppressionState
 * Callers:
 *     PopPowerButtonLidReliabilityUpdated
 *     PopPowerButtonSuppressionInit
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     PopWnfInSupCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopRecordSuppressionStates
 *     PopReleaseRwLock
 *     PopTracePowerButtonSuppressionActionUpdate
 */

__int64 PopEvaluatePowerButtonSuppressionState()
{
  char v0; // di
  unsigned int v1; // ebp
  unsigned __int8 v2; // bl

  v0 = dword_140F0E458;
  v1 = 0;
  v2 = dword_140F0E458;
  if ( !byte_140F0E441 && (_BYTE)dword_140F0E458 == 1 )
  {
    v2 = 2;
  }
  if ( dword_140F0E448 != v2 )
  {
    dword_140F0E448 = v2;
    PopReleaseRwLock((signed __int64 *)&PopPowerButtonSuppressionLock);
    v1 = -1073741822;
    if ( (_QWORD)xmmword_140E67C00 )
    {
      v1 = guard_dispatch_icall_no_overrides(v2);
    }
    _InterlockedIncrement(&PopPowerButtonSuppressionActionCount);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerButtonSuppressionLock);
  }
  PopTracePowerButtonSuppressionActionUpdate(
    byte_140F0E441,
    dword_140F0E444,
    dword_140F0E448,
    dword_140F0E458,
    PopPowerButtonSuppressionActionCount);
  PopReleaseRwLock((signed __int64 *)&PopPowerButtonSuppressionLock);
  PopRecordSuppressionStates(v0, v2);
  return v1;
}
