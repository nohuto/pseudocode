/*
 * XREFs of _anonymous_namespace_::TryGetPackagedAppDisplayName
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFromAppUserModelId@AppInfo@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?GetMicrosoftResourceManager@?$consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics@UISystemResourceManagerStatics@Internal@Core@Resources@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall anonymous_namespace_::TryGetPackagedAppDisplayName(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rax
  _QWORD *result; // rax
  __int64 v5[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  winrt::param::hstring::hstring((__int64)v5, a2);
  try
  {
    winrt::Windows::ApplicationModel::AppInfo::GetFromAppUserModelId((const struct winrt::param::hstring *)&v8, v5);
    v3 = winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::DisplayInfo(
           &v8,
           &v9);
    winrt::impl::consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics<winrt::Windows::ApplicationModel::Resources::Core::Internal::ISystemResourceManagerStatics>::GetMicrosoftResourceManager(
      v3,
      a1);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    result = a1;
  }
  catch ( ... )
  {
    *a1 = 0LL;
    return a1;
  }
  return result;
}
