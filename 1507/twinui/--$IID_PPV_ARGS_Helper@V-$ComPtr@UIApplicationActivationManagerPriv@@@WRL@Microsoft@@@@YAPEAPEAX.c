/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C
 * Callers:
 *     ?StartAsync@GameControllerVirtualKeyManager@@AEAAXXZ @ 0x1800BCB10 (-StartAsync@GameControllerVirtualKeyManager@@AEAAXXZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495830 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagR.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@@Z @ 0x1804B2A14 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x1805157D4 (-GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
