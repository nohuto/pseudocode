/*
 * XREFs of ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsImmersiveBrowserTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CAF4 (-IsImmersiveBrowserTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C (-RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        bool *a3)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v4 = *a2;
  pvar.vt = 0;
  *a3 = 0;
  v8 = v4;
  v9 = *((_DWORD *)a2 + 4);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v3 + 40LL))(v3, &v8, &pvar);
  if ( v6 >= 0 )
  {
    if ( !pvar.vt )
      v6 = -2147023728;
    if ( v6 >= 0 )
    {
      if ( pvar.vt == 11 )
        *a3 = pvar.iVal == -1;
      else
        v6 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
