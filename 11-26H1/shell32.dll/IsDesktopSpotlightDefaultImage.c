/*
 * XREFs of ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
bool __fastcall IsDesktopSpotlightDefaultImage(unsigned __int16 *a1)
{
  __int64 v2; // rcx
  bool v3; // bl
  __int64 v4; // rax
  char **v5; // rdx
  char **v6; // r9
  unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // rdx
  winrt::hstring *v9; // rax
  unsigned __int16 *v10; // rax
  char **v11; // rdx
  char **v12; // r9
  unsigned __int16 *v13; // r8
  unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // rbx
  char **v16; // r8
  unsigned __int64 v17; // rdx
  char **v18; // rcx
  bool v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  char **v22; // [rsp+40h] [rbp-49h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-41h] BYREF
  char *v24[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-29h]
  unsigned __int64 v26; // [rsp+68h] [rbp-21h]
  char *v27[2]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+80h] [rbp-9h]
  unsigned __int64 v29; // [rsp+88h] [rbp-1h]
  char *v30; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v31[4]; // [rsp+98h] [rbp+Fh] BYREF
  const unsigned __int16 *v32; // [rsp+A8h] [rbp+1Fh]

  v20 = 0;
  IsDesktopSpotlightDefaultFallbackImage(a1, &v20);
  v3 = v20;
  if ( !v20 )
  {
    if ( aComMicrosoftWi_1[48] )
    {
      abort();
    }
    v31[0] = 1;
    v31[1] = 48;
    v32 = L"com.microsoft.windows.extension.desktopspotlight";
    v30 = (char *)v31;
    v22 = &v30;
    v23 = &qword_1807285C8;
    _InterlockedIncrement64(&qword_1807285C8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v21,
        (__int64 *)&v30);
      _InterlockedDecrement64(&qword_1807285C8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1807285C8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v2,
        &v21,
        (__int64 **)&v22);
    }
    v4 = v21;
    if ( v21 )
    {
      std::wstring::wstring(v27, a1);
      if ( v29 <= 7 )
      {
        v6 = v27;
        v5 = v27;
      }
      else
      {
        v5 = (char **)v27[0];
        v6 = (char **)v27[0];
      }
      v7 = (unsigned __int16 *)v5 + v28;
      v8 = (unsigned __int16 *)v27;
      if ( v29 > 7 )
      {
        v8 = (unsigned __int16 *)v27[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v23,
        v8,
        v7,
        v6,
        _o_towlower);
      v9 = (winrt::hstring *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                               &v21,
                               &v22);
      v10 = (unsigned __int16 *)winrt::hstring::c_str(v9);
      std::wstring::wstring(&v30, v10);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
      std::operator+<unsigned short>(v24, &v30, L"\\DesktopSpotlight\\Assets\\Images\\");
      if ( v26 <= 7 )
      {
        v12 = v24;
        v11 = v24;
      }
      else
      {
        v11 = (char **)v24[0];
        v12 = (char **)v24[0];
      }
      v13 = (unsigned __int16 *)v11 + v25;
      v14 = (unsigned __int16 *)v24;
      if ( v26 > 7 )
      {
        v14 = (unsigned __int16 *)v24[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v23,
        v14,
        v13,
        v12,
        _o_towlower);
      v15 = v25;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v27, 0LL);
      v16 = v24;
      if ( v26 > 7 )
      {
        v16 = (char **)v24[0];
      }
      v17 = v28;
      if ( v28 >= v15 )
      {
        v17 = v15;
      }
      v18 = v27;
      if ( v29 > 7 )
      {
        v18 = (char **)v27[0];
      }
      v3 = (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v18, v17, (__int64)v16, v25) == 0;
      std::wstring::_Tidy_deallocate(v24);
      std::wstring::_Tidy_deallocate(&v30);
      std::wstring::_Tidy_deallocate(v27);
      v4 = v21;
    }
    if ( v4 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v21);
    }
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDefaultImage: %d %ws", v3, a1);
  return v3;
}
