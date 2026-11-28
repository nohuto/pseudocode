/*
 * XREFs of ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80
 * Callers:
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 *     ?_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DB59C (-_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TickleTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F1AB8 (-_TickleTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ @ 0x180344130 (-CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344260 (-CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAK@Z @ 0x18034ABD0 (-_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4D.c)
 *     ?_TileDataCompatibleForUpdate@CTileUIFactory@@AEAA_NPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@@Z @ 0x18034ADD8 (-_TileDataCompatibleForUpdate@CTileUIFactory@@AEAA_NPEAUITileRenderingDataBase@@PEAVElement@Dire.c)
 *     ?_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@@Z @ 0x18034AF50 (-_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direct.c)
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     ?UpdateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034B700 (-UpdateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direc.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?DoMethod@CGridTileElementInvokeProxy@@UEAAJHPEAD@Z @ 0x1803573B0 (-DoMethod@CGridTileElementInvokeProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CGridTileElementScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803574B0 (-DoMethod@CGridTileElementScrollItemProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z @ 0x180357570 (-DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z.c)
 *     ?IsPatternSupported@CGridTileElementInvokeProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x1803577E0 (-IsPatternSupported@CGridTileElementInvokeProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CGridTileElementSelectionItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180357850 (-IsPatternSupported@CGridTileElementSelectionItemProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IBaseTileElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
