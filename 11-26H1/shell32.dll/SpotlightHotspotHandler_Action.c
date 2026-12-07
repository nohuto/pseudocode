/*
 * XREFs of ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator()
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpotlightHotspotHandler_Action(const unsigned __int16 *a1)
{
  const char *v2; // r9
  __int64 result; // rax
  wil *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Action=%ws", a1);
  try
  {
    GetDesktopSpotlightExtension(&v7);
    v6 = v7;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v6);
    DesktopSpotlightReportAction((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6, a1);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA5,
      (unsigned int)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
      v2);
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
