/*
 * XREFs of ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C (-RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 *     ?_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z @ 0x1805916E4 (-_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

bool __fastcall CAppTileHelper::IsContentTile(CAppTileHelper *this)
{
  unsigned __int16 *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3);
  v4 = -1LL;
  v5 = -1LL;
  LOBYTE(this) = (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(
                        this,
                        &PKEY_AppUserModel_ParentID,
                        (LARGE_INTEGER *)&v3) >= 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3);
  return (char)this;
}
