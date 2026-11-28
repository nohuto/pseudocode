/*
 * XREFs of ??1TokenGroup@mslib@@QEAA@XZ @ 0x180056F44
 * Callers:
 *     ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608 (-isIndustrySku@-A0x539c20e3@@YA_NXZ.c)
 *     ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344 (-s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ.c)
 *     ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828 (-IsSLSAllowMultipleSessionsSet@@YAHXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x1805034B0 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?isAdministrator@?A0x539c20e3@@YA_NPEAX@Z @ 0x18050376C (-isAdministrator@-A0x539c20e3@@YA_NPEAX@Z.c)
 *     ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80 (-IsClientLoginExperienceAllowed@@YA_NXZ.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall mslib::TokenGroup::~TokenGroup(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LocalFree(v2);
    *this = 0LL;
  }
}
