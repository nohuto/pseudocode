/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801DCB60
 * Callers:
 *     ??$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z @ 0x1801D2914 (--$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x180237B0C (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x180238688 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x180336B3C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x180463258 (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ.c)
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E078 (-SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E0C8 (-SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E118 (-SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18048E168 (-SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18048E1B8 (-SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1804D56A4 (-NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ.c)
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ @ 0x1804D6188 (-RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ.c)
 *     ?SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804FCE28 (-SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1805029C8 (-WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ @ 0x18050753C (-InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ @ 0x180509030 (-SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?SpotlightIconPlacedBackTopRightForAllUsers@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180598908 (-SpotlightIconPlacedBackTopRightForAllUsers@DesktopIconLayoutTelemetry@@SAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF

  v6[4] = a5;
  v6[5] = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
