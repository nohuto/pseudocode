/*
 * XREFs of ?IsImmersiveBrowserTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CAF4
 * Callers:
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

char __fastcall CAppTileHelper::IsImmersiveBrowserTile(CAppTileHelper *this)
{
  char v1; // bl
  int v3; // eax
  bool v4; // cl
  PROPERTYKEY v6; // [rsp+20h] [rbp-28h] BYREF
  bool v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v7 = 0;
  if ( *(int *)this >= 0 )
  {
    v6 = PKEY_AppUserModel_IsDualMode;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
           (__int64 *)this + 2,
           (__int128 *)&v6,
           &v7);
    v4 = v7;
    if ( v3 < 0 )
      v4 = 0;
    if ( v4 && CAppTileHelper::IsImmersiveTile(this) )
      return 1;
  }
  return v1;
}
