/*
 * XREFs of SepIsDeviceOwnerProtectionDowngradeAllowed
 * Callers:
 *     SeSecurityModelQueryInformation
 * Callees:
 *     <none>
 */

bool SepIsDeviceOwnerProtectionDowngradeAllowed()
{
  return SeDeviceOwnerProtectionDowngradeAllowed != 0;
}
