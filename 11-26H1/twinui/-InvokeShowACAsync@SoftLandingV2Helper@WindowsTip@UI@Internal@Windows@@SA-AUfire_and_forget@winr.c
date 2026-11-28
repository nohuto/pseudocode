/*
 * XREFs of ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z @ 0x18032C768
 * Callers:
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180338A9C (-ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rax
  void *v6; // r8
  void (__fastcall **v8)(char *, __int64, void *); // [rsp+20h] [rbp-28h]

  v8 = (void (__fastcall **)(char *, __int64, void *))operator new(0x520uLL);
  v4 = *a1;
  *a1 = 0LL;
  v8[161] = (void (__fastcall *)(char *, __int64, void *))v4;
  v5 = *a2;
  *a2 = 0LL;
  v8[162] = (void (__fastcall *)(char *, __int64, void *))v5;
  *v8 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1;
  *((_DWORD *)v8 + 2) = 65538;
  *((_BYTE *)v8 + 1280) = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1((char *)v8, 0LL, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
  return 0;
}
