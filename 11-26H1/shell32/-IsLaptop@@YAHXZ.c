/*
 * XREFs of ?IsLaptop@@YAHXZ @ 0x1803E9410
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022DB18 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802944D0 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409BE0 (-TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 IsLaptop(void)
{
  POWER_PLATFORM_ROLE v0; // eax
  unsigned int v1; // ebx
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = PowerDeterminePlatformRole();
  if ( v0 == PlatformRoleMobile )
    return 1;
  v1 = 0;
  if ( v0 == PlatformRoleDesktop )
  {
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) )
    {
      if ( spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
        return 1;
    }
  }
  return v1;
}
