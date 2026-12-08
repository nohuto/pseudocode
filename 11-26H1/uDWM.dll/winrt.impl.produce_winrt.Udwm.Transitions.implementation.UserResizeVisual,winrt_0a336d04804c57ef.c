/*
 * XREFs of ?get_Rect@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHPEAURect@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_from@URect@Foundation@Windows@winrt@@@impl@winrt@@YA?A_P$$QEAURect@Foundation@Windows@1@@Z
 *     ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA?AU0Foundation@Windows@5@XZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::IUserResizeVisual>::get_Rect(
        __int64 a1)
{
  _OWORD *v1; // rax
  _OWORD *v2; // rax
  _OWORD *v3; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = winrt::Udwm::Transitions::implementation::UserResizeVisual::Rect((a1 - 8) & -(__int64)(a1 != 0), &v5);
  v2 = (_OWORD *)winrt::impl::detach_from<winrt::Windows::Foundation::Rect>(&v6, v1);
  *v3 = *v2;
  return 0LL;
}
