/*
 * XREFs of ??$find_iid@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_PPEBUAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@1@AEBUguid@1@@Z
 * Callers:
 *     ?find_interface@?$implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$found@UIUserResizeVisualNative@@@?$find_iid_traits@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@impl@winrt@@QEBAPEAXXZ
 *     ??$is_guid_of@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$is_guid_of@UITransitionAnimationVisualNative@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

__int64 __fastcall winrt::impl::find_iid<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v6; // r8
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-10h]

  v8 = a1;
  v9 = a2;
  if ( winrt::is_guid_of<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>(a2) )
  {
    return winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (v4 + 8) & -(__int64)(v4 != 0),
             v2,
             0LL,
             -v4,
             v8,
             v9);
  }
  if ( winrt::is_guid_of<ITransitionAnimationVisualNative>(v3, v2, 0LL) )
  {
    return winrt::impl::find_iid_traits<winrt::Udwm::Transitions::implementation::UserResizeVisual>::found<IUserResizeVisualNative>(&v8);
  }
  return v6;
}
