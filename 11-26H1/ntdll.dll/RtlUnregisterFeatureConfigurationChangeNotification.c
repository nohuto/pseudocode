/*
 * XREFs of RtlUnregisterFeatureConfigurationChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcFreeChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 */

NTSTATUS RtlUnregisterFeatureConfigurationChangeNotification(
        RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION RegistrationHandle)
{
  NTSTATUS result; // eax

  if ( !byte_1801C8928 )
  {
    RtlpFcRemoveChangeRegistration((__int64)RegistrationHandle, RegistrationHandle);
    return RtlpFcFreeChangeRegistration(RegistrationHandle);
  }
  return result;
}
