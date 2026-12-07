/*
 * XREFs of ??$find_iid@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_PPEBUTopLevelWindow3DWrapper@implementation@Transitions@Udwm@1@AEBUguid@1@@Z
 * Callers:
 *     ?find_interface@?$implements@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$found@UIUserResizeVisualNative@@@?$find_iid_traits@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@impl@winrt@@QEBAPEAXXZ
 *     ??$is_guid_of@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$is_guid_of@UITransitionAnimationVisualNative@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

__int64 __fastcall winrt::impl::find_iid<winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( winrt::is_guid_of<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>(a2, (__int64)a2, a3, a1, a1, (__int64)a2) )
  {
    return winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (v5 + 8) & -(__int64)(v5 != 0),
             v3,
             0LL,
             -v5);
  }
  if ( winrt::is_guid_of<ITransitionAnimationVisualNative>(v4, v3, 0LL) )
  {
    return winrt::impl::find_iid_traits<winrt::Udwm::Transitions::implementation::UserResizeVisual>::found<IUserResizeVisualNative>(&v9);
  }
  return v6;
}
