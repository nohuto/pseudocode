/*
 * XREFs of ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x180326F08
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180098CFC (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _lambda_c1721b85bd0b68d17a4694ad229cfb46_::operator() @ 0x1801FF95C (_lambda_c1721b85bd0b68d17a4694ad229cfb46_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180326E68 (-CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ.c)
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z @ 0x1803309D4 (-to_hstring@winrt@@YA-AUhstring@1@AEBUguid@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateRefreshTask(void)
{
  int v0; // eax
  volatile signed __int32 *v1; // [rsp+20h] [rbp-50h] BYREF
  __int64 v2; // [rsp+28h] [rbp-48h] BYREF
  int v3; // [rsp+30h] [rbp-40h] BYREF
  int v4; // [rsp+38h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-30h]
  __int64 v6[2]; // [rsp+50h] [rbp-20h] BYREF

  Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(&v2);
  winrt::Windows::Foundation::GuidHelper::CreateNewGuid(v6);
  winrt::to_hstring(&v1, v6);
  v4 = 0;
  v5 = 0LL;
  v0 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v2 + 56LL))(v2, v1);
  winrt::check_hresult(&v3, v0, (__int64)&v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v2);
}
