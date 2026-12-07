/*
 * XREFs of RtlRegisterFeatureConfigurationChangeNotification
 * Callers:
 *     wil_details_RegisterFeatureStagingChangeNotification
 * Callees:
 *     CmFcRegisterFeatureConfigurationChangeNotification
 *     KeGetEffectiveIrql
 */

NTSTATUS RtlRegisterFeatureConfigurationChangeNotification(
        PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK Callback,
        PVOID Context,
        PRTL_FEATURE_CHANGE_STAMP ObservedChangeStamp,
        PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION RegistrationHandle)
{
  if ( KeGetEffectiveIrql() && ((KiBugCheckActive & 3) != 0 || PoPowerDownActionInProgress) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    return CmFcRegisterFeatureConfigurationChangeNotification(
             (__int64)Callback,
             (__int64)Context,
             ObservedChangeStamp,
             (char **)RegistrationHandle);
  }
}
