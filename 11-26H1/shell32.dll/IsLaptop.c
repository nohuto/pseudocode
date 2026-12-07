/*
 * XREFs of ?IsLaptop@@YAHXZ
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 IsLaptop(void)
{
  POWER_PLATFORM_ROLE v0; // eax
  unsigned int v1; // ebx
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = PowerDeterminePlatformRole();
  if ( v0 == PlatformRoleMobile )
  {
    return 1;
  }
  v1 = 0;
  if ( v0 == PlatformRoleDesktop )
  {
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) )
    {
      if ( spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
      {
        return 1;
      }
    }
  }
  return v1;
}
