/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?GetView@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, volatile signed __int32 *a2)
{
  _QWORD *View; // rax
  const WCHAR *v4; // rax
  bool v5; // bl
  DWORD nFileSystemNameSize; // edx
  LPWSTR lpFileSystemNameBuffer; // r8
  volatile signed __int32 *v9; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v10[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-28h] BYREF

  v10[1] = a2;
  std::wstring::wstring((__int64)v11, 0x104uLL, 0);
  View = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
           (__int64 **)a2,
           v10);
  winrt::operator+((volatile signed __int32 *)&v9, (__int64)View, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v10);
  v4 = winrt::hstring::c_str((winrt::hstring *)&v9);
  v5 = 0;
  if ( GetVolumeInformationW(v4, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize) )
  {
    v5 = std::wstring::find((__int64)v11, (__int64)L"NTFS", 0LL) != -1;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  std::wstring::_Tidy_deallocate((__int64)v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  return v5;
}
