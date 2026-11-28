/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60
 * Callers:
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x180028DAC (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DCF0 (-_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1801DF298 (-CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z.c)
 *     ?_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3420 (-_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@.c)
 *     ?_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C38D0 (-_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnk.c)
 *     ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC (--$_InternalSetAtIndex@AEBUUninstallEntry@@@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPol.c)
 *     ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480 (-OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagR.c)
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0 (-_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z.c)
 *     ?CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z @ 0x180335C14 (-CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetAccessibleName@CSwitchItemElement@@UEAAJPEAPEAG@Z @ 0x180392DD0 (-GetAccessibleName@CSwitchItemElement@@UEAAJPEAPEAG@Z.c)
 *     ?GetAccessibleName@CVirtualDesktopItemElement@@UEAAJPEAPEAG@Z @ 0x18039C320 (-GetAccessibleName@CVirtualDesktopItemElement@@UEAAJPEAPEAG@Z.c)
 *     ?GetAccessibleName@SwitchItemThumbnailElement@@UEAAJPEAPEAG@Z @ 0x1803A1EF0 (-GetAccessibleName@SwitchItemThumbnailElement@@UEAAJPEAPEAG@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804680A4 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x18059E37C (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[1];
  if ( v2 == -1LL )
  {
    if ( *a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, *a2, v2);
}
