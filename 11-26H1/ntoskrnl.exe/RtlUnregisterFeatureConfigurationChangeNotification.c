/*
 * XREFs of RtlUnregisterFeatureConfigurationChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 */

NTSTATUS RtlUnregisterFeatureConfigurationChangeNotification(
        RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION RegistrationHandle)
{
  __int64 v1; // r8
  struct _KLOCK_ENTRIES *v2; // r9
  NTSTATUS result; // eax

  CmFcManagerUnregisterFeatureConfigurationChangeNotification(
    (__int64)RegistrationHandle,
    (_EX_RUNDOWN_REF *)RegistrationHandle,
    v1,
    v2);
  return result;
}
