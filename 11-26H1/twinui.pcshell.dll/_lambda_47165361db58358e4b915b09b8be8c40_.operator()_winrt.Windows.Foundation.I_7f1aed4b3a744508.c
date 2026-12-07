/*
 * XREFs of ??$?RAEBU?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_47165361db58358e4b915b09b8be8c40_@@QEBA?A_PAEBU?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@AEBW4AsyncStatus@234@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_47165361db58358e4b915b09b8be8c40_@@@impl@winrt@@UEAAHPEAXH@Z
 * Callees:
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@PEBGIIAEBU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@$$QEAPEBG$$QEAI2AEBU_GUID@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_47165361db58358e4b915b09b8be8c40_::operator()<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::System::LaunchUriResult> const &,enum winrt::Windows::Foundation::AsyncStatus const &>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  const WCHAR *v4; // rax
  const WCHAR *v5; // rax
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v7; // [rsp+38h] [rbp-8h] BYREF
  int v8; // [rsp+60h] [rbp+20h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF

  if ( *a3 == 1 )
  {
    winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::GetResults(
      a2,
      (winrt *)&v6);
    if ( v6
      && wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
    {
      v8 = CopilotHotkeyManager::m_launchResultToLaunchSuccessTypeMap[(unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(&v6)];
      v9 = *(_DWORD *)(a1 + 40);
      v4 = (const WCHAR *)(a1 + 8);
      if ( *(_QWORD *)(a1 + 32) > 7uLL )
      {
        v4 = *(const WCHAR **)v4;
      }
      v7 = v4;
      CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const *,unsigned int,unsigned int,_GUID const &>(
        (int *)a1,
        &v7,
        &v9,
        &v8,
        (__int128 *)(a1 + 44));
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  }
  else if ( *a3 == 3 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(a1 + 40);
    v5 = (const WCHAR *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 32) > 7uLL )
    {
      v5 = *(const WCHAR **)v5;
    }
    v7 = v5;
    CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const *,unsigned int,unsigned int,_GUID const &>(
      (int *)a1,
      &v7,
      &v9,
      &v8,
      (__int128 *)(a1 + 44));
  }
}
