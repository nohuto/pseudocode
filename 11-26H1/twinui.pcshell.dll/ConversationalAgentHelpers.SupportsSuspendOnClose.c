/*
 * XREFs of ?SupportsSuspendOnClose@ConversationalAgentHelpers@@YA_NAEBUhstring@winrt@@@Z
 * Callers:
 *     ?SupportsSuspendOnClose@CortanaStoreAppExperienceManager@@UEAAJPEBGPEAH@Z
 * Callees:
 *     ??$call@AEAV_lambda_6efd2761bda3320a8aa70aa0ac08757d_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6efd2761bda3320a8aa70aa0ac08757d_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@2@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4AppExtensionOptions@AppExtensions@ApplicationModel@WindowsUdk@3@@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
char __fastcall ConversationalAgentHelpers::SupportsSuspendOnClose(
        ConversationalAgentHelpers *this,
        const struct winrt::hstring *a2)
{
  int v3; // edi
  int NetworkConnectivityLevel; // esi
  __int64 *v5; // rax
  bool v6; // bl
  volatile signed __int32 *v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-38h] BYREF
  unsigned int *v10; // [rsp+30h] [rbp-30h]
  _DWORD *v11; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-10h]
  unsigned int v14; // [rsp+98h] [rbp+38h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v16; // [rsp+A8h] [rbp+48h] BYREF

  v14 = 1;
  if ( aComMicrosoftWi_3[67] )
  {
    abort();
  }
  v12[0] = 1;
  v12[1] = 67;
  v13 = L"com.microsoft.windows.app.conversationalAgent.supportSuspendOnClose";
  v11 = v12;
  v9 = (__int64 *)&v11;
  v10 = &v14;
  v16 = &qword_180930358;
  _InterlockedIncrement64(&qword_180930358);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::FindAll(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v15,
      &v11,
      &v14);
    _InterlockedDecrement64(&qword_180930358);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930358);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_6efd2761bda3320a8aa70aa0ac08757d_ &>(
      (__int64 *)this,
      &v15,
      (__int64)&v9);
  }
  v9 = &v15;
  v3 = 0;
  LODWORD(v10) = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v15);
  while ( v3 != NetworkConnectivityLevel )
  {
    winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>>::operator*(
      (__int64)&v9,
      (winrt *)&v16);
    v5 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
           &v16,
           &v8);
    v6 = winrt::operator==(v5, (__int64 *)this);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    if ( v6 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      return 1;
    }
    LODWORD(v10) = ++v3;
  }
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
  }
  return 0;
}
