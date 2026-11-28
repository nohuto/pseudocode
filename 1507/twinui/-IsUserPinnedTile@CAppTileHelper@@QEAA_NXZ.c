/*
 * XREFs of ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ @ 0x18051CDD4 (-RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 *     ?_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z @ 0x1805916E4 (-_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z.c)
 * Callees:
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 */

bool __fastcall CAppTileHelper::IsUserPinnedTile(CAppTileHelper *this)
{
  return (unsigned int)CTileHelperBase::GetPropertyStoreUInt32WithDefault(this, &PKEY_AppUserModel_InstalledBy, 0) == 2;
}
