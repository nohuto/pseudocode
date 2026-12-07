/*
 * XREFs of ?OnClosed@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAAXAEBUIInspectable@Foundation@67@0@Z
 * Callers:
 *     ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ??$SnapFlyoutInstance_BarClosed@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??$SnapFlyoutInstance_FlyoutClosed@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ?CreateInTileStore@?$consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnSearchActivated@?$consume_Windows_UI_Xaml_IApplicationOverrides@UIApplicationOverrides@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSearchActivatedEventArgs@Activation@ApplicationModel@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::OnClosed(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *this,
        const struct IInspectable *a2,
        const struct IInspectable *a3)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_DWORD *)this + 93);
  if ( v4 == 1 )
  {
    SnapFlyoutTelemetry::SnapFlyoutInstance_FlyoutClosed<unsigned int &>((int *)this + 80);
    LOBYTE(v5) = 1;
    winrt::impl::consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate>::CreateInTileStore(
      (__int64 *)this + 37,
      v5);
  }
  else if ( v4 == 2 )
  {
    SnapFlyoutTelemetry::SnapFlyoutInstance_BarClosed<unsigned int &>((int *)this + 80);
  }
  *(_WORD *)((char *)this + 339) = 256;
  v6 = 0LL;
  winrt::impl::consume_Windows_UI_Xaml_IApplicationOverrides<winrt::Windows::UI::Xaml::IApplicationOverrides>::OnSearchActivated(
    (__int64 *)this + 37,
    &v6);
}
