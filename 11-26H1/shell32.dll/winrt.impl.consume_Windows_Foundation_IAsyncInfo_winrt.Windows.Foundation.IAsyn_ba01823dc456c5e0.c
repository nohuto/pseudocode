/*
 * XREFs of ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@@Z
 *     ??$wait_get@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@@Z
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  signed int v4; // eax
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0;
  v3 = *a1;
  if ( v3 )
  {
    v10 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))v3)(
           v3,
           &winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>,
           &v10);
    v3 = v10;
  }
  else
  {
    v4 = 0;
    v10 = 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v8, a3);
  }
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v11);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v8, v6);
  }
  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v10);
  return v11;
}
