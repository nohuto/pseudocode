/*
 * XREFs of ?IsInboxAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB8C
 * Callers:
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 * Callees:
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 */

bool __fastcall CAppTileHelper::IsInboxAppTile(CAppTileHelper *this)
{
  return (unsigned int)CTileHelperBase::GetPropertyStoreUInt32WithDefault(this, &PKEY_AppUserModel_InstalledBy, 0) == 1;
}
