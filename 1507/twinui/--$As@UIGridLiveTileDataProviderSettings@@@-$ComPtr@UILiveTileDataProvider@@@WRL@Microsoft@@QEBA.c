/*
 * XREFs of ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668
 * Callers:
 *     ?SetForceImageDownloads@CTileModel@@UEAAXH@Z @ 0x180113820 (-SetForceImageDownloads@CTileModel@@UEAAXH@Z.c)
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?IsTileNotificationCapable@CLauncherVerbProvider@@UEAAJPEBGPEA_N@Z @ 0x1802A9660 (-IsTileNotificationCapable@CLauncherVerbProvider@@UEAAJPEBGPEA_N@Z.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 *     ?SetNotificationsEnabledForApp@CTileModel@@UEAAJPEBG_N@Z @ 0x1802B5F50 (-SetNotificationsEnabledForApp@CTileModel@@UEAAJPEBG_N@Z.c)
 *     ?SetZoomProperties@CTileModel@@UEAAJW4TILE_ZOOM_LEVEL@@_N@Z @ 0x1802B61E0 (-SetZoomProperties@CTileModel@@UEAAJW4TILE_ZOOM_LEVEL@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_27ff67ff_2b35_4888_b029_7ce07d5a1d9c,
           a2);
}
