/*
 * XREFs of ??$make@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ??0ScreenRotationTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 * Callees:
 *     ??$create_and_initialize@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@impl@winrt@@YAPEAUScreenRotationTransition@implementation@Private@Transitions@Udwm@1@XZ
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

__int64 *__fastcall winrt::make<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,>(
        __int64 *a1)
{
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *v2; // rax

  v2 = winrt::impl::create_and_initialize<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,>();
  *a1 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(((unsigned __int64)v2 + 16) & -(__int64)(v2 != 0LL));
  return a1;
}
