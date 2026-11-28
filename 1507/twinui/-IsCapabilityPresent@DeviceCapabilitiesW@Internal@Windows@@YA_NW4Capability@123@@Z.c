/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800C9B70 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 * Callees:
 *     RtlQueryResourcePolicy @ 0x1800279BC (RtlQueryResourcePolicy.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F1098 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsAoAcDevice@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x18052E3D4 (-IsAoAcDevice@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(
        Windows::Internal::DeviceCapabilitiesW *a1,
        __int64 a2)
{
  char v2; // bl
  char SystemMetrics; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (int)a1 <= 1 )
      return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(a1);
    if ( (_DWORD)a1 == 2 )
      return GetSystemMetrics(80) == 1;
    if ( (_DWORD)a1 != 3 )
    {
      switch ( (_DWORD)a1 )
      {
        case 4:
          SystemMetrics = GetSystemMetrics(94);
          break;
        case 5:
          SystemMetrics = (unsigned __int8)GetSystemMetrics(94) >> 1;
          break;
        case 6:
          return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
        case 7:
          return Windows::Internal::DeviceCapabilitiesW::IsAoAcDevice(a1);
        default:
          return v2;
      }
      return SystemMetrics & 1;
    }
    if ( (int)RtlQueryResourcePolicy((__int64)a1, a2, (__int64)&v7) >= 0 )
      return v7 <= 10;
  }
  return v2;
}
