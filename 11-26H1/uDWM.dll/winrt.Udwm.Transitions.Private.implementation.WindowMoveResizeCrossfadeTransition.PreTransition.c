/*
 * XREFs of ?PreTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@456@AEBUTransitionState@456@@Z
 * Callers:
 *     ?PreTransition@?$produce@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHHPEAX@Z
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?CaptureVisuals@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4ShellTransitionType@456@@Z
 *     ?CompleteState@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?WindowMoveResizeCrossfadeCaptureVisualsComplete@UDwmTrace@@SAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PreTransition(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CompleteState((winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *)a1);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 48) = a2;
  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::CaptureVisuals(a1, a2);
  UDwmTrace::WindowMoveResizeCrossfadeCaptureVisualsComplete(v7, v6);
}
