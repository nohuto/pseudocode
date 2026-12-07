/*
 * XREFs of ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 * Callees:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ??$TaskbarContext@PEBGAEA_N_N@DashboardManagerTelemetry@@SAX$$QEAPEBGAEA_N$$QEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?value@?$optional@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@std@@QEGAAAEAW4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::GetInvokeTypeFromContextAndAnimationProperties(
        __int64 a1,
        volatile signed __int32 **a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3,
        const WCHAR **a4,
        _QWORD *a5)
{
  bool IsDashboardExtensionVersionPresent; // r15
  _WORD *v9; // rax
  const unsigned __int16 *v10; // rdx
  __m128i si128; // xmm6
  __int64 v12; // rax
  wchar_t *v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // edx
  int v17; // edx
  int v18; // edx
  const WCHAR *v19; // rax
  __int64 *StringValue; // rbx
  __int64 *v21; // rax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v22; // rcx
  char v23; // [rsp+20h] [rbp-348h] BYREF
  char v24[3]; // [rsp+21h] [rbp-347h] BYREF
  const WCHAR *v25; // [rsp+24h] [rbp-344h]
  struct IUnknown v26; // [rsp+30h] [rbp-338h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-330h] BYREF
  const WCHAR *v28; // [rsp+40h] [rbp-328h]
  volatile signed __int32 *v29; // [rsp+48h] [rbp-320h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-318h] BYREF
  volatile signed __int32 **v31; // [rsp+60h] [rbp-308h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v32; // [rsp+68h] [rbp-300h]
  __int64 v33[4]; // [rsp+70h] [rbp-2F8h] BYREF
  __int64 v34[4]; // [rsp+90h] [rbp-2D8h] BYREF
  _BYTE v35[256]; // [rsp+B0h] [rbp-2B8h] BYREF
  _BYTE v36[256]; // [rsp+1B0h] [rbp-1B8h] BYREF
  _OWORD v37[2]; // [rsp+2B0h] [rbp-B8h] BYREF
  wchar_t String[8]; // [rsp+2D0h] [rbp-98h] BYREF
  __m128i v39; // [rsp+2E0h] [rbp-88h]
  _OWORD v40[2]; // [rsp+2F0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v31 = a2;
  v32 = a3;
  Src[0] = a4;
  std::wstring::wstring((__int64)v37, (__int64)L"3.0");
  IsDashboardExtensionVersionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionVersionPresent((void **)v37);
  v24[0] = IsDashboardExtensionVersionPresent;
  std::wstring::_Tidy_deallocate((__int64)v37);
  v23 = 1;
  v27 = winrt::hstring::c_str((winrt::hstring *)a2);
  DashboardManagerTelemetry::TaskbarContext<unsigned short const *,bool &,bool>(&v27, v24, &v23);
  LODWORD(v25) = 2;
  BYTE4(v25) = 1;
  *a4 = v25;
  a5[2] = 0LL;
  v9 = a5;
  if ( a5[3] > 7uLL )
  {
    v9 = (_WORD *)*a5;
  }
  *v9 = 0;
  if ( *(_QWORD *)a3 )
  {
    LODWORD(v25) = 3;
LABEL_5:
    BYTE4(v25) = 1;
    *a4 = v25;
LABEL_24:
    winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
    v22 = a3;
    goto LABEL_25;
  }
  if ( winrt::operator==((__int64)a2, (__int64)L"Taskbar") )
  {
    LODWORD(v25) = 0;
    goto LABEL_5;
  }
  v10 = winrt::hstring::c_str((winrt::hstring *)a2);
  std::wstring::wstring((__int64)v37, (__int64)v10);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    (__int64)v36,
    v37);
  std::wstring::_Tidy_deallocate((__int64)v37);
  v37[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v37[1] = si128;
  LOWORD(v37[0]) = 0;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v26);
  while ( 1 )
  {
    v12 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            (__int64)v36,
            (__int64)v37,
            59);
    if ( !(unsigned __int8)std::ios_base::operator bool(v12 + *(int *)(*(_QWORD *)v12 + 4LL)) )
    {
      v21 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(
              &v26,
              &v29);
      winrt::hstring::operator std::basic_string_view<unsigned short>(v21, Src);
      std::wstring::assign((void **)a5, Src[0], (unsigned __int64)Src[1]);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      std::wstring::_Tidy_deallocate((__int64)v37);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v36);
      goto LABEL_24;
    }
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v35,
      v37);
    v40[0] = 0LL;
    v40[1] = si128;
    LOWORD(v40[0]) = 0;
    *(_OWORD *)String = 0LL;
    v39 = si128;
    String[0] = 0;
    std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v35,
      (__int64)v40,
      61);
    std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v35,
      (__int64)String,
      61);
    if ( std::wstring::_Equal((__int64)v40, (__int64)L"DashboardInvokeType") )
    {
      try
      {
        LODWORD(v25) = std::stoi(String, v13, v14);
        BYTE4(v25) = 1;
        *a4 = v25;
      }
      catch ( ... )
      {
        BYTE4(v28) = 0;
        *(_QWORD *)Src[0] = v28;
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xA85,
          (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          v15);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v35);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
        std::wstring::_Tidy_deallocate((__int64)v37);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v36);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v31);
        v22 = v32;
LABEL_25:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v22);
      }
      v16 = *(_DWORD *)std::optional<enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureSystemDialogResult>::value((__int64)a4);
      if ( !v16 || (v17 = v16 - 5) == 0 )
      {
        if ( IsDashboardExtensionVersionPresent )
        {
          goto LABEL_22;
        }
        LODWORD(v27) = 0;
        BYTE4(v27) = 1;
        v19 = v27;
        goto LABEL_20;
      }
      v18 = v17 - 1;
      if ( (!v18 || (unsigned int)(v18 - 1) <= 1) && !IsDashboardExtensionVersionPresent )
      {
        BYTE4(v28) = 0;
        v19 = v28;
LABEL_20:
        *a4 = v19;
      }
    }
    else
    {
      winrt::param::hstring::hstring((__int64)v33, String);
      StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                                 (const struct winrt::param::hstring *)&v29,
                                 v33);
      winrt::param::hstring::hstring((__int64)v34, v40);
      winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
        (__int64 **)&v26,
        v34,
        StringValue);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    }
LABEL_22:
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v40);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v35);
  }
}
