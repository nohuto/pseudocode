/*
 * XREFs of PopPowerButtonLidReliabilityUpdated
 * Callers:
 *     PopLidSwitchReliabilityUpdateCallback
 * Callees:
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     SSHSupportIsPlatformAoAc
 */

char __fastcall PopPowerButtonLidReliabilityUpdated(char a1)
{
  char result; // al

  result = SSHSupportIsPlatformAoAc();
  if ( result )
  {
    if ( (unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline() )
    {
      return (unsigned __int8)PopPowerButtonSuppressionUpdateDisableReason(5, a1 == 0);
    }
    else
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerButtonSuppressionLock);
      if ( a1 )
      {
        dword_140F0E444 &= ~0x20u;
        byte_140F0E441 = PopPowerButtonSuppression;
      }
      else
      {
        dword_140F0E444 |= 0x20u;
        byte_140F0E441 = 0;
      }
      return PopEvaluatePowerButtonSuppressionState();
    }
  }
  return result;
}
