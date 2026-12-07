/*
 * XREFs of ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?unsubscribe_from_services@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsPhysicalDeviceAccessPolicyOnCADScreenEnabled@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled@CloudPCHelpers@@YA_NXZ
 */

char __fastcall CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(CloudPCHelpers *this)
{
  CloudPCHelpers *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( CloudPCHelpers::IsPhysicalDeviceAccessPolicyOnCADScreenEnabled(this)
    || CloudPCHelpers::IsPhysicalDeviceAccessPolicyOnErrorScreensEnabled(v1) )
  {
    return 1;
  }
  return v2;
}
