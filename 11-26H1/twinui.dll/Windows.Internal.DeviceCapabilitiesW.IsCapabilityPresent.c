/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(int a1, float a2)
{
  char v2; // dl

  v2 = 0;
  if ( !a1 )
  {
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL, a2);
  }
  if ( a1 == 1 )
  {
    return PowerDeterminePlatformRoleEx(2u) == PlatformRoleSlate;
  }
  return v2;
}
