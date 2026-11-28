/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180056F6C
 * Callers:
 *     ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608 (-isIndustrySku@-A0x539c20e3@@YA_NXZ.c)
 *     ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344 (-s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ.c)
 *     ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828 (-IsSLSAllowMultipleSessionsSet@@YAHXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80 (-IsClientLoginExperienceAllowed@@YA_NXZ.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(void **a1, void *a2)
{
  void *v4; // rcx
  HLOCAL result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = LocalFree(v4);
    *a1 = 0LL;
  }
  *a1 = a2;
  return result;
}
