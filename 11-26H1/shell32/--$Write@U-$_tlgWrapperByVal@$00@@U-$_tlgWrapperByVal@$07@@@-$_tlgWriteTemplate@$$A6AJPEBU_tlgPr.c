/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800065FC
 * Callers:
 *     ??$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z @ 0x1802453E4 (--$PreviewPaneVisible@AEA_N@PreviewPaneTelemetry@@SAXAEA_N@Z.c)
 *     ??$OpenWithMenuFoundStore@AEB_N@OpenWithTelemetry@@SAXAEB_N@Z @ 0x1802FBB34 (--$OpenWithMenuFoundStore@AEB_N@OpenWithTelemetry@@SAXAEB_N@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x180462ABC (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x180487C20 (--$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x180488AC8 (--$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z @ 0x180488B34 (--$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1804C34E0 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$IrisServiceProvider3NullValueFound@_N@DesktopWallpaperTelemetry@@SAX$$QEA_N@Z @ 0x1804F9860 (--$IrisServiceProvider3NullValueFound@_N@DesktopWallpaperTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$SpotlightDisabledByPolicyCheck@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804F98CC (--$SpotlightDisabledByPolicyCheck@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804FE108 (--$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$VideoWallpaperEmptySurface@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804FE44C (--$VideoWallpaperEmptySurface@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x180504A64 (--$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z @ 0x18057FDE4 (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGEL.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[8]; // [rsp+30h] [rbp-58h] BYREF

  v7[6] = a6;
  v7[4] = a5;
  v7[7] = 8LL;
  v7[5] = 1LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
