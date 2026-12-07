/*
 * XREFs of ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ
 *     _lambda_c1721b85bd0b68d17a4694ad229cfb46_::operator()
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateRefreshTask(void)
{
  signed int v0; // eax
  volatile signed __int32 *v1; // [rsp+20h] [rbp-50h] BYREF
  __int64 v2; // [rsp+28h] [rbp-48h] BYREF
  signed int v3; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-30h]
  __int64 v6[2]; // [rsp+50h] [rbp-20h] BYREF

  Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(&v2);
  winrt::Windows::Foundation::GuidHelper::CreateNewGuid(v6);
  winrt::to_hstring((winrt::hstring *)&v1, (unsigned int *)v6);
  v4 = 0;
  v5 = 0LL;
  v0 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v2 + 56LL))(v2, v1);
  winrt::check_hresult(&v3, v0, &v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v2);
}
