/*
 * XREFs of PopPowerButtonSuppressionUpdateDisableReason
 * Callers:
 *     PopPowerButtonLidReliabilityUpdated
 *     PopUpdateDeviceFamily
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopPowerButtonSuppressionUpdateDisableReason(char a1, char a2)
{
  int v4; // edx
  int v5; // eax
  int v6; // eax

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerButtonSuppressionLock);
  v4 = dword_140F0E444;
  v5 = 1 << a1;
  if ( a2 )
  {
    v6 = dword_140F0E444 | v5;
  }
  else
  {
    v6 = dword_140F0E444 & ~v5;
  }
  dword_140F0E444 = v6;
  byte_140F0E441 = v6 == 0;
  if ( v4 == v6 )
  {
    return PopReleaseRwLock((signed __int64 *)&PopPowerButtonSuppressionLock);
  }
  else
  {
    return (_QWORD *)PopEvaluatePowerButtonSuppressionState();
  }
}
