/*
 * XREFs of _anonymous_namespace_::IsGamingHandheldDevice
 * Callers:
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callees:
 *     <none>
 */

bool anonymous_namespace_::IsGamingHandheldDevice()
{
  DWORD pulDeviceForm; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceForm = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceForm);
  return pulDeviceForm == 46;
}
