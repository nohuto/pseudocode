/*
 * XREFs of ?IsNotificationConsentAvailable@@YA_NXZ
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateToastNotifier@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool IsNotificationConsentAvailable(void)
{
  signed int v0; // eax
  _BOOL8 v1; // rbx
  __int64 v3; // [rsp+20h] [rbp-68h] BYREF
  signed int v4; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v5; // [rsp+30h] [rbp-58h] BYREF
  __int128 v6; // [rsp+38h] [rbp-50h]
  __int64 v7[4]; // [rsp+48h] [rbp-40h] BYREF
  int v8; // [rsp+68h] [rbp-20h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"Windows.SystemToast.PinConsent");
  winrt::Windows::UI::Notifications::ToastNotificationManager::CreateToastNotifier(
    (const struct winrt::param::hstring *)&v3,
    v7);
  v8 = 0;
  v5 = 0;
  v6 = 0LL;
  v0 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 64LL))(v3, &v8);
  winrt::check_hresult(&v4, v0, &v5);
  v1 = v8 == 0;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v3);
  return v1;
}
