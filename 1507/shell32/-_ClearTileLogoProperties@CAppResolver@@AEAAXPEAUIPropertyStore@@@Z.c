/*
 * XREFs of ?_ClearTileLogoProperties@CAppResolver@@AEAAXPEAUIPropertyStore@@@Z @ 0x180598380
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAppResolver::_ClearTileLogoProperties(CAppResolver *this, struct IPropertyStore *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-28h] BYREF

  memset(v3, 0, sizeof(v3));
  ((void (__fastcall *)(struct IPropertyStore *, void *, _BYTE *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_Tile_Square310x310LogoPath,
    v3);
  ((void (__fastcall *)(struct IPropertyStore *, void *, _BYTE *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_Tile_Square70x70LogoPath,
    v3);
  ((void (__fastcall *)(struct IPropertyStore *, __int128 *, _BYTE *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_Tile_Wide310x150LogoPath,
    v3);
  ((void (__fastcall *)(struct IPropertyStore *, void *, _BYTE *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_Tile_Square150x150LogoPath,
    v3);
  ((void (__fastcall *)(struct IPropertyStore *, void *, _BYTE *))a2->lpVtbl->SetValue)(
    a2,
    &PKEY_Tile_SmallLogoPath,
    v3);
}
