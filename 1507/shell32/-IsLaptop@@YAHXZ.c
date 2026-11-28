/*
 * XREFs of ?IsLaptop@@YAHXZ @ 0x18012B0A4
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800C41C0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E6FA0 (-TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E6FC0 (-TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F0B50 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsMobilityCenterRestricted@@YAHXZ @ 0x18049AF40 (-IsMobilityCenterRestricted@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsLaptop(void)
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile
    || v1 == PlatformRoleDesktop && GetPwrCapabilities(&spc) && spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
  {
    return 1;
  }
  return v0;
}
