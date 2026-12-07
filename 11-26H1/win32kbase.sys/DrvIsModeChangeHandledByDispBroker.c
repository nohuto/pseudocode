/*
 * XREFs of ?DrvIsModeChangeHandledByDispBroker@@YA_NXZ
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     DispBrokerGetCurrentMode
 *     Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck
 */

bool DrvIsModeChangeHandledByDispBroker(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck();
  return (unsigned int)DispBrokerGetCurrentMode(v1, v0, v2) == 3;
}
