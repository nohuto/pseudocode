/*
 * XREFs of ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z
 * Callers:
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=4
char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rax
  void *v6; // r8
  _QWORD *v8; // [rsp+20h] [rbp-28h]

  v8 = operator new(1312LL);
  v4 = *a1;
  *a1 = 0LL;
  v8[161] = v4;
  v5 = *a2;
  *a2 = 0LL;
  v8[162] = v5;
  *v8 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1;
  *((_DWORD *)v8 + 2) = 65538;
  *((_BYTE *)v8 + 1280) = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1((char *)v8, 0LL, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  return 0;
}
