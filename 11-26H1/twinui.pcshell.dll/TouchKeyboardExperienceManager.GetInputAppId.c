/*
 * XREFs of ?GetInputAppId@TouchKeyboardExperienceManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 * Callees:
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$InputAppIdInitialized@PEBGAEAY07$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY07$$CBG@Z
 *     ??$InputAppIdInitialized@PEBGAEAY08$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY08$$CBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
void **__fastcall TouchKeyboardExperienceManager::GetInputAppId(void **a1)
{
  __int64 *v2; // rcx
  int v3; // eax
  __int64 v5; // rdx
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *v10; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h]
  __int64 *v13; // [rsp+50h] [rbp-B0h] BYREF
  void *v14[2]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v15; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v17; // [rsp+80h] [rbp-80h]
  void **v18; // [rsp+88h] [rbp-78h]
  _BYTE Src[528]; // [rsp+90h] [rbp-70h] BYREF

  v18 = a1;
  std::wstring::wstring((__int64)a1);
  v12 = 1;
  memset_0(Src, 0, 0x208uLL);
  pcbData = 520;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input", L"InputAppId", 2u, 0LL, Src, &pcbData)
    || pcbData <= 2 )
  {
    if ( aComMicrosoftWi_9[35] )
    {
      abort();
    }
    v16[0] = 1;
    v16[1] = 35;
    v17 = L"com.microsoft.windows.app.textinput";
    v15 = v16;
    v13 = (__int64 *)&v15;
    v14[0] = &qword_180930358;
    _InterlockedIncrement64(&qword_180930358);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v10,
        (__int64 *)&v15);
      v3 = 13;
      _InterlockedDecrement64(&qword_180930358);
    }
    else
    {
      _InterlockedDecrement64(&qword_180930358);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v2,
        &v10,
        &v13);
      v3 = 5;
    }
    v12 = v3 | 2;
    if ( v10 )
    {
      v7 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             &v10,
             &v13);
      winrt::hstring::operator std::basic_string_view<unsigned short>(v7, v14);
      std::wstring::assign(a1, v14[0], (unsigned __int64)v14[1]);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
      v9 = (__int64 *)a1;
      if ( (unsigned __int64)a1[3] > 7 )
      {
        v9 = (__int64 *)*a1;
      }
      v13 = v9;
      TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[8]>(
        (const WCHAR **)&v13,
        v8);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
    }
  }
  else
  {
    std::wstring::operator=(a1, Src);
    v6 = (__int64 *)a1;
    if ( (unsigned __int64)a1[3] > 7 )
    {
      v6 = (__int64 *)*a1;
    }
    v10 = v6;
    TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[9]>(
      (const WCHAR **)&v10,
      v5);
  }
  return a1;
}
