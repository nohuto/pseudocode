/*
 * XREFs of ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?DiscardSavedContent@CTileView@@UEAAXXZ @ 0x180119A40 (-DiscardSavedContent@CTileView@@UEAAXXZ.c)
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654 (-GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?CanSaveContentForPreviousView@CTileView@@UEAA_NXZ @ 0x1802CD830 (-CanSaveContentForPreviousView@CTileView@@UEAA_NXZ.c)
 *     ?GetContentElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802CDF30 (-GetContentElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?GetVisibleGroupHeaderAndTowerElements@CTileView@@UEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@0@Z @ 0x1802CEC40 (-GetVisibleGroupHeaderAndTowerElements@CTileView@@UEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 *     ?HasSavedContentForCurrentView@CTileView@@UEAA_NXZ @ 0x1802CEF30 (-HasSavedContentForCurrentView@CTileView@@UEAA_NXZ.c)
 *     ?LayerTile@CTileView@@UEAAXI_N@Z @ 0x1802CF3E0 (-LayerTile@CTileView@@UEAAXI_N@Z.c)
 *     ?OnLauncherSettingsChanged@CTileView@@UEAAXXZ @ 0x1802CFD50 (-OnLauncherSettingsChanged@CTileView@@UEAAXXZ.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 *     ?_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ @ 0x1802D3984 (-_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 *     ?CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z @ 0x1802DC378 (-CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z.c)
 *     ?HideCachedContent@CSubView@@QEAAXXZ @ 0x1802DCC2C (-HideCachedContent@CSubView@@QEAAXXZ.c)
 *     ?_IsItemStateStoreVersionDifferent@CSubView@@AEAA_NXZ @ 0x1802DCF10 (-_IsItemStateStoreVersionDifferent@CSubView@@AEAA_NXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CGridContent *__fastcall element_cast<CGridContent>(CGridContent *a1)
{
  __int64 v1; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v3)(CGridContent *); // rbx
  struct DirectUI::IClassInfo *v4; // rbp
  struct DirectUI::IClassInfo *v5; // r14
  __int64 v7; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = *(struct DirectUI::IClassInfo *(__fastcall **)(CGridContent *))(*(_QWORD *)a1 + 280LL);
    if ( v3 == CGridContent::GetClassInfoW )
    {
      v4 = CGridContent::s_pClassInfo;
      v5 = CGridContent::s_pClassInfo;
    }
    else
    {
      v7 = (__int64)v3(a1);
      v4 = CGridContent::s_pClassInfo;
      v5 = (struct DirectUI::IClassInfo *)v7;
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           v4) )
    {
      return a1;
    }
  }
  return (CGridContent *)v1;
}
