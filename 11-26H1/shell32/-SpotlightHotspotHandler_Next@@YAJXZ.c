/*
 * XREFs of ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FCD64
 * Callers:
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x1803967A0 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 *     ?Invoke@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804F1040 (-Invoke@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F3F20 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801FF608 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?ActiveWallpaperIndex@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180231248 (-ActiveWallpaperIndex@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA7D4 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804FCE28 (-SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SpotlightHotspotHandler_Next(void)
{
  unsigned int active; // ebx
  unsigned int v1; // ebx
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  wil *v5; // rcx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp+10h] BYREF

  try
  {
    GetDesktopSpotlightExtension(&v10);
    active = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::ActiveWallpaperIndex((__int64 *)&v10);
    v1 = active < (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount((__int64 *)&v10)
                - 1
       ? active + 1
       : 0;
    DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Next image %d", v1);
    v6 = 0;
    v7 = 0LL;
    v2 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), _QWORD))(*v10)[8])(v10, v1);
    winrt::check_hresult((int *)&v9, v2, (__int64)&v6);
    DesktopWallpaperTelemetry::SpotlightSwitchedToNextCreative();
    v9 = v10;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v9);
    DesktopSpotlightReportAction((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9, L"Next");
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x95,
      (int)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      v3);
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
