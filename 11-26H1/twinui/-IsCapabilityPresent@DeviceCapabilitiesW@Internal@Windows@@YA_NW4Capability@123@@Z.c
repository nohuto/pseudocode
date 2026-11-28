/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180360A70
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1803608A0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180360B2C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(int a1)
{
  char v1; // dl

  v1 = 0;
  if ( !a1 )
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL);
  if ( a1 == 1 )
    return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
  return v1;
}
