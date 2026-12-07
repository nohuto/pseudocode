/*
 * XREFs of ?SpotlightHotspotHandler_Dislike@@YAJXZ
 * Callers:
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator()
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?ActiveWallpaperIndex@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?SetWallpaperVote@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@IAEBW4DesktopWallpaperVote@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 */

// Hidden C++ exception states: #wind=1
__int64 SpotlightHotspotHandler_Dislike(void)
{
  unsigned int active; // eax
  const char *v1; // r9
  __int64 result; // rax
  wil *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Dislike");
  try
  {
    GetDesktopSpotlightExtension(&v6);
    active = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::ActiveWallpaperIndex((__int64 *)&v6);
    v5 = 2;
    winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::SetWallpaperVote(
      (__int64 *)&v6,
      active,
      &v5);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      v1);
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
